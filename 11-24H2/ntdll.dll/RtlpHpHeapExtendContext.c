/*
 * XREFs of RtlpHpHeapExtendContext
 * Callers:
 *     RtlpHpSegLfhExtendContext
 * Callees:
 *     RtlAcquireReleaseSRWLockExclusive
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpAllocVA
 *     RtlpHpMetadataCommit
 *     RtlReleaseSRWLockExclusive
 */

unsigned __int64 __fastcall RtlpHpHeapExtendContext(__int64 a1, __int64 a2)
{
  _RTL_SRWLOCK *v2; // rsi
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rcx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rdx
  __m128i v11; // xmm0
  unsigned __int64 v12; // rdi
  bool v13; // zf
  int v14; // eax
  __m128i v15; // [rsp+30h] [rbp-38h] BYREF
  __m128i v16[2]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v17; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int64 v18; // [rsp+78h] [rbp+10h] BYREF

  v17 = 0LL;
  v2 = (_RTL_SRWLOCK *)(a1 + 232);
  RtlAcquireReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 232));
  while ( 1 )
  {
    while ( 1 )
    {
      v5 = *(_QWORD *)(a1 + 240);
      v6 = v5 + a2;
      if ( v5 + a2 < v5 )
      {
        return 0LL;
      }
      if ( v6 > *(_QWORD *)(a1 + 248) )
      {
        break;
      }
      if ( v5 == _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 240), v6, v5) )
      {
        return v5;
      }
    }
    RtlAcquireSRWLockExclusive(v2);
    v8 = *(_QWORD *)(a1 + 240);
    v9 = v8 + a2;
    if ( v8 + a2 < v8 || v9 > *(_QWORD *)(a1 + 256) )
    {
      break;
    }
    v10 = *(_QWORD *)(a1 + 248);
    if ( v9 > v10 )
    {
      v11 = *(__m128i *)a1;
      v17 = *(_QWORD *)(a1 + 248);
      v12 = (v9 - v10 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      v13 = (*(_BYTE *)(a1 + 30) & 1) == 0;
      v18 = v12;
      if ( v13 )
      {
        v16[0] = v11;
        v14 = RtlpHpAllocVA(&v17, (__int64 *)&v18, 0LL, 4096, 4, v16);
        v12 = v18;
      }
      else
      {
        v15 = v11;
        v14 = RtlpHpMetadataCommit(a1, v10, v12, &v15, 1);
      }
      if ( v14 < 0 )
      {
        break;
      }
      *(_QWORD *)(a1 + 248) += v12;
      _InterlockedAdd64((volatile signed __int64 *)(a1 + 136), v12 >> 12);
    }
    RtlReleaseSRWLockExclusive(v2);
  }
  v5 = 0LL;
  RtlReleaseSRWLockExclusive(v2);
  return v5;
}
