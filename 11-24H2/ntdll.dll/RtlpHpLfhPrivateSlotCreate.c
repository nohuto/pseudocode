/*
 * XREFs of RtlpHpLfhPrivateSlotCreate
 * Callers:
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpEnvTlsSetValue
 *     RtlpHpLfhContextMetadataAllocate
 *     RtlpHpLfhContextMetadataFree
 *     RtlpHpLfhContextSlotAllocate
 *     RtlReleaseSRWLockExclusive
 */

unsigned __int64 *__fastcall RtlpHpLfhPrivateSlotCreate(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  _OWORD *v3; // rdi
  unsigned __int64 *v6; // rbp
  unsigned __int64 v7; // r14
  _OWORD *v8; // rsi
  _WORD *v9; // rcx
  __int64 v10; // rsi
  _OWORD *v12; // rax
  __int64 v13; // rcx
  __int128 v14; // xmm1

  v3 = 0LL;
  v6 = (unsigned __int64 *)RtlpHpLfhContextSlotAllocate((_RTL_SRWLOCK *)a1, a3);
  if ( !v6 )
  {
    return 0LL;
  }
  LOWORD(v7) = a2;
  v8 = (_OWORD *)(a1 + ((unsigned __int16)a2 << 6));
  if ( (unsigned __int64)v8 < a1 + ((unsigned __int64)*(unsigned __int8 *)(a1 + 64) << 8) + 1472 )
  {
    v12 = (_OWORD *)RtlpHpLfhContextMetadataAllocate((_RTL_SRWLOCK *)a1, 0);
    v3 = v12;
    if ( !v12 )
    {
      v10 = 0LL;
      RtlpHpLfhContextMetadataFree((_RTL_SRWLOCK *)a1, v6, 2);
      return (unsigned __int64 *)v10;
    }
    v13 = 2LL;
    do
    {
      *v12 = *v8;
      v12[1] = v8[1];
      v12[2] = v8[2];
      v12[3] = v8[3];
      v12[4] = v8[4];
      v12[5] = v8[5];
      v12[6] = v8[6];
      v12 += 8;
      v14 = v8[7];
      v8 += 8;
      *(v12 - 1) = v14;
      --v13;
    }
    while ( v13 );
    v8 = v3;
  }
  *((_WORD *)v8 + ((unsigned __int64)*a3 >> 1)) = ((unsigned __int64)v6 - a1) >> 6;
  if ( v3 )
  {
    v7 = ((unsigned __int64)v3 - a1) >> 6;
    LOWORD(a2) = v7;
    RtlpHpEnvTlsSetValue(*(unsigned int *)(a1 + 76), a2);
  }
  *((_WORD *)v6 + 3) = WORD1(a2);
  *((_WORD *)v6 + 2) = v7;
  *((_DWORD *)v6 + 5) = NtCurrentTeb()->ClientId.UniqueThread;
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)a3 + 10);
  if ( *((_WORD *)a3 + 45) )
  {
    v9 = (_WORD *)(a1 + (*((unsigned __int16 *)a3 + 45) << 6) + 16LL);
  }
  else
  {
    v9 = a3 + 88;
  }
  *v9 = ((unsigned __int64)v6 - a1) >> 6;
  *((_WORD *)v6 + 8) = 0;
  *((_WORD *)v6 + 9) = *((_WORD *)a3 + 45);
  *((_WORD *)a3 + 45) = *v9;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a3 + 10);
  return v6;
}
