/*
 * XREFs of MiInitializeZeroingDomains
 * Callers:
 *     MiAbsorbPossibleEngineChanges
 * Callees:
 *     KeFindFirstSetRightGroupAffinity
 *     memmove
 *     MiGetEngineType
 *     MiGetNodeBaseDomain
 *     MiGetProcessorDomain
 */

__int64 __fastcall MiInitializeZeroingDomains(__int64 a1, int a2)
{
  __int64 result; // rax
  __int64 v3; // r14
  unsigned int i; // edi
  __int64 v7; // rbp
  __int16 v8; // r15
  __int64 v9; // r8
  unsigned int FirstSetRightGroupAffinity; // r11d
  __int64 v11; // r9
  bool v12; // zf
  int ProcessorDomain; // eax
  _DWORD *v14; // rdx
  __int64 v15; // r9
  int v16; // r8d
  __int64 v17; // r10
  __int64 v18; // r10
  __int64 v19; // r8
  __int64 v20; // rdi
  __int64 v21; // rsi
  __int128 v22; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v3 = *(unsigned int *)(a1 + 12);
  for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
  {
    result = *(_QWORD *)(a1 + 32);
    v22 = *(_OWORD *)(result + 16LL * i);
    v7 = v22;
    if ( (_QWORD)v22 )
    {
      v8 = WORD4(v22);
      do
      {
        FirstSetRightGroupAffinity = KeFindFirstSetRightGroupAffinity((__int64)&v22);
        v11 = *((_QWORD *)&KiProcessorBlock + FirstSetRightGroupAffinity);
        v7 &= ~*(_QWORD *)(v11 + 200);
        v12 = *(_BYTE *)(a1 + 2) == 0;
        *(_QWORD *)&v22 = v7;
        if ( !v12 )
        {
          MiGetNodeBaseDomain(*(_DWORD *)(v11 + 34644), v11 + 34644, v9, v11, v22);
        }
        ProcessorDomain = MiGetProcessorDomain(FirstSetRightGroupAffinity);
        v18 = 48LL * (unsigned int)(v16 + ProcessorDomain) + v17;
        v19 = *(_QWORD *)v18;
        if ( a2 )
        {
          result = MiGetEngineType(v15, (__int64)v14, v19);
          if ( (_DWORD)result != a2 )
          {
            continue;
          }
        }
        *(_DWORD *)(a1 + 64) = *v14;
        result = *(_QWORD *)(v15 + 200);
        *(_QWORD *)(v19 + 16LL * i) |= result;
        *(_WORD *)(v19 + 16LL * i + 8) = v8;
        *(_DWORD *)(v18 + 40) = 1;
      }
      while ( v7 );
    }
  }
  v20 = *(_QWORD *)(a1 + 40);
  if ( (_DWORD)v3 )
  {
    v21 = v3;
    do
    {
      result = (__int64)memmove(*(void **)(v20 + 8), *(const void **)v20, 16LL * *(unsigned int *)(a1 + 4));
      v20 += 48LL;
      --v21;
    }
    while ( v21 );
  }
  return result;
}
