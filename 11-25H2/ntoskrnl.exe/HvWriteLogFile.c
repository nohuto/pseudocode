/*
 * XREFs of HvWriteLogFile
 * Callers:
 *     CmpFlushHive
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpDoFileSetSizeEx
 *     CmpFileFlushAndPurge
 *     CmpTraceHiveFlushWroteLogFile
 *     HvpLogTypeToLogArrayIndex
 */

__int64 __fastcall HvWriteLogFile(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v6; // r10
  __int64 v7; // r12
  unsigned int v8; // ebp
  __int64 v9; // rsi
  signed __int64 *v10; // rdx
  signed __int64 v11; // r8
  __int64 i; // rdi
  __int64 result; // rax
  unsigned int v14; // eax
  _DWORD *v15; // r14
  __int64 v16; // [rsp+20h] [rbp-28h]

  if ( (*(_DWORD *)(a1 + 160) & 0x8001) != 0 )
  {
    return 0LL;
  }
  v6 = *(unsigned int *)(a1 + 168);
  if ( !(_DWORD)v6 || !*(_QWORD *)(a1 + 8 * v6 + 1544) )
  {
    return 3221225485LL;
  }
  v7 = *(_QWORD *)(a1 + 1712);
  v8 = *(_DWORD *)(a1 + 1720);
  v9 = *(unsigned int *)(a1 + 1724);
  if ( (_DWORD)v6 == 1 || (_DWORD)v6 == 4 )
  {
    v10 = (signed __int64 *)(a1 + 1808);
  }
  else if ( (_DWORD)v6 == 5 )
  {
    v10 = (signed __int64 *)(a1 + 1816);
  }
  else
  {
    v10 = 0LL;
  }
  v11 = v9 + *(unsigned int *)(a1 + 180);
  if ( v11 > *v10 )
  {
    CmpDoFileSetSizeEx(a1, v6, v11, 1);
  }
  for ( i = 0LL; (unsigned int)i < v8; i = (unsigned int)(i + 1) )
  {
    LODWORD(v16) = 0;
    v15 = (_DWORD *)(v7 + 24 * i);
    *v15 = *(_DWORD *)(a1 + 180);
    result = guard_dispatch_icall_no_overrides(a1, *(unsigned int *)(a1 + 168), v15, 1LL, v16);
    if ( (int)result < 0 )
    {
      return result;
    }
    *(_DWORD *)(a1 + 180) += v15[4];
  }
  result = CmpFileFlushAndPurge(a1, *(_DWORD *)(a1 + 168));
  if ( (int)result >= 0 )
  {
    ++*(_DWORD *)(a1 + 172);
    LOBYTE(v14) = HvpLogTypeToLogArrayIndex(*(_DWORD *)(a1 + 168));
    *(_BYTE *)(v14 + a1 + 192) = 1;
    CmpTraceHiveFlushWroteLogFile(v14, v9);
    *a4 = v9;
    return 0LL;
  }
  return result;
}
