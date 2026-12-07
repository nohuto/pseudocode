/*
 * XREFs of VmpFillSlat
 * Callers:
 *     VmpProcessUpdateSlat
 * Callees:
 *     _tlgKeywordOn
 *     HvlMapGpaPages
 *     HvlMapSparseGpaPages
 *     VmpLogLargeSlatFill
 *     VmpLogSparseSlatFill
 */

__int64 __fastcall VmpFillSlat(__int64 a1, unsigned int a2, unsigned __int64 a3, __int64 *a4, __int64 *a5)
{
  unsigned int v9; // edi
  __int64 *v11; // r15
  __int64 v12; // r8
  __int64 *v13; // rdx
  __int64 *i; // rcx
  __int64 v15; // rcx

  if ( a3 != 512 )
  {
    goto LABEL_2;
  }
  if ( (*a4 & 0x1FF) != 0 )
  {
    goto LABEL_2;
  }
  v11 = a4 + 1;
  v12 = a4[1];
  if ( (v12 & 0x1FF) != 0 )
  {
    goto LABEL_2;
  }
  v13 = a4 + 1024;
  if ( a4[1022] != *a4 + 511 || a4[1023] != v12 + 511 )
  {
    goto LABEL_2;
  }
  for ( i = a4 + 2; i < v13; i += 2 )
  {
    if ( *i != *(i - 2) + 1 )
    {
      goto LABEL_2;
    }
    if ( i[1] != *(i - 1) + 1 )
    {
      break;
    }
  }
  if ( i == v13 )
  {
    *(_WORD *)(a1 + 136) |= 1u;
    v9 = HvlMapGpaPages(*(_QWORD *)(a1 + 104), *a4, a2 | 0x80000000, 1uLL, (__int64)v11, a5);
    if ( *(_QWORD *)&VmpTraceLoggingProvider
      && **(_DWORD **)&VmpTraceLoggingProvider
      && tlgKeywordOn(*(__int64 *)&VmpTraceLoggingProvider, 1LL) )
    {
      VmpLogLargeSlatFill(v15, *a4, *v11, a2, *(_QWORD *)(a1 + 104), v9);
    }
    *a5 <<= 9;
  }
  else
  {
LABEL_2:
    v9 = HvlMapSparseGpaPages(*(_QWORD *)(a1 + 104), a2, a3, (__int64)a4, a5);
    if ( *(_QWORD *)&VmpTraceLoggingProvider
      && **(_DWORD **)&VmpTraceLoggingProvider
      && (*(_BYTE *)(*(_QWORD *)&VmpTraceLoggingProvider + 16LL) & 1) != 0
      && (*(_QWORD *)(*(_QWORD *)&VmpTraceLoggingProvider + 24LL) & 1LL) == *(_QWORD *)(*(_QWORD *)&VmpTraceLoggingProvider
                                                                                      + 24LL) )
    {
      VmpLogSparseSlatFill(
        *(_QWORD *)(*(_QWORD *)&VmpTraceLoggingProvider + 24LL),
        (__int64)a4,
        a3,
        a2,
        *(_QWORD *)(a1 + 104),
        v9);
    }
  }
  return v9;
}
