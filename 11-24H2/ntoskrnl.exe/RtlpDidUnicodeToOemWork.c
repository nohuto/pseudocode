/*
 * XREFs of RtlpDidUnicodeToOemWork
 * Callers:
 *     RtlUnicodeStringToCountedOemString
 *     RtlUpcaseUnicodeStringToCountedOemString
 *     RtlUpcaseUnicodeStringToOemString
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     RtlpIsUtf8Process
 */

char __fastcall RtlpDidUnicodeToOemWork(__int64 a1, __int64 a2)
{
  unsigned __int16 *v2; // rbx
  char v4; // r14
  _QWORD *CurrentServerSiloGlobals; // rax
  unsigned int v6; // ecx
  __int64 v7; // rdi
  __int16 v8; // r10
  __int16 v9; // r15
  __int64 v10; // rax
  unsigned int v11; // r9d
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 i; // rax
  __int64 v16; // rsi
  signed __int32 v17[8]; // [rsp+0h] [rbp-38h] BYREF

  v2 = (unsigned __int16 *)a1;
  LOBYTE(a1) = 1;
  if ( RtlpIsUtf8Process(a1) )
  {
    return 1;
  }
  _InterlockedOr(v17, 0);
  v4 = 1;
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  v6 = *v2;
  v7 = CurrentServerSiloGlobals[148];
  v8 = *((_WORD *)CurrentServerSiloGlobals + 550);
  v9 = *((_WORD *)CurrentServerSiloGlobals + 552);
  if ( *((_WORD *)CurrentServerSiloGlobals + 554) )
  {
    v10 = 0LL;
    v11 = 0;
    while ( (unsigned int)v10 < v6 )
    {
      v12 = *((_QWORD *)v2 + 1);
      v13 = *(unsigned __int8 *)(v10 + v12);
      if ( *(_WORD *)(v7 + 2 * v13) && (v16 = (unsigned int)(v10 + 1), (unsigned int)v16 < v6) )
      {
        LODWORD(v10) = v10 + 1;
        if ( ((char)v13 << 8) + *(unsigned __int8 *)(v16 + v12) == v8
          && *(_WORD *)(*(_QWORD *)(a2 + 8) + 2LL * v11) != v9 )
        {
          return 0;
        }
      }
      else if ( (char)v13 == (unsigned __int8)v8 && *(_WORD *)(*(_QWORD *)(a2 + 8) + 2LL * v11) != v9 )
      {
        return 0;
      }
      v10 = (unsigned int)(v10 + 1);
      ++v11;
    }
  }
  else
  {
    for ( i = 0LL; (unsigned int)i < v6; i = (unsigned int)(i + 1) )
    {
      if ( *(char *)(i + *((_QWORD *)v2 + 1)) == (unsigned __int8)v8 && *(_WORD *)(*(_QWORD *)(a2 + 8) + 2 * i) != v9 )
      {
        return 0;
      }
    }
  }
  return v4;
}
