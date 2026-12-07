/*
 * XREFs of HvlpWithdrawPages
 * Callers:
 *     HvlpAddRemovePhysicalMemory
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 *     memset_0
 *     MiFreePagesFromMdl
 */

__int64 HvlpWithdrawPages()
{
  _QWORD *v0; // rbx
  __int64 v1; // rdi
  unsigned __int64 *v2; // r13
  __int64 v3; // rsi
  __int64 v4; // r8
  __int64 v5; // rdx
  unsigned __int64 v6; // r14
  unsigned int v7; // r15d
  unsigned int v8; // eax
  __int16 v9; // cx
  unsigned __int64 *v10; // r12
  __int16 v11; // di
  __int64 v12; // rbx
  _QWORD *v13; // rcx
  __int64 v14; // r8
  __int64 v16; // [rsp+30h] [rbp-D8h]
  __int64 v17; // [rsp+38h] [rbp-D0h]
  unsigned __int64 *v18; // [rsp+40h] [rbp-C8h]
  __int64 v19; // [rsp+48h] [rbp-C0h]
  __m256i v20; // [rsp+50h] [rbp-B8h] BYREF
  __m256i v21; // [rsp+70h] [rbp-98h] BYREF
  __int64 v22; // [rsp+90h] [rbp-78h]
  ULONG_PTR BugCheckParameter2; // [rsp+98h] [rbp-70h] BYREF
  __int16 v24; // [rsp+A0h] [rbp-68h]
  __int16 v25; // [rsp+A2h] [rbp-66h]
  __int64 v26; // [rsp+B8h] [rbp-50h]
  int v27; // [rsp+C0h] [rbp-48h]
  int v28; // [rsp+C4h] [rbp-44h]
  _BYTE v29[512]; // [rsp+C8h] [rbp-40h] BYREF

  LODWORD(v22) = 0;
  memset(&v21.m256i_u64[1], 0, 24);
  v21.m256i_i32[0] = 0;
  memset(&v20.m256i_u64[1], 0, 24);
  memset_0(&BugCheckParameter2, 0, 0x230uLL);
  v0 = HvlpAcquireHypercallPage((__int64)&v21.m256i_i64[1], 1, 0LL, 0LL);
  v18 = HvlpAcquireHypercallPage((__int64)&v20.m256i_i64[1], 2, 0LL, 0LL);
  v0[1] = 0LL;
  v1 = v21.m256i_i64[0];
  v2 = v18;
  v3 = v22;
  v4 = v21.m256i_i64[0];
  v5 = v22;
  *v0 = -1LL;
  v19 = v4;
  v20.m256i_i64[0] = v5;
  if ( !(unsigned __int16)HvcallInitiateHypercall(74LL, v5, v4) )
  {
    v6 = *v18;
    v0[1] = 0LL;
    LODWORD(v16) = 73;
    *v0 = -1LL;
    v7 = 0;
    do
    {
      if ( !v6 )
      {
        break;
      }
      v8 = v7;
      v9 = 512;
      if ( v6 < 0x200 )
      {
        v9 = v6;
      }
      v7 = v7 & 0xFFFFF000 | v9 & 0xFFF;
      HIDWORD(v16) = v8 & 0xFFFFF000 | v9 & 0xFFF;
      v17 = HvcallInitiateHypercall(v16, v3, v1);
      v10 = v2;
      v6 -= WORD2(v17) & 0xFFF;
      if ( (v17 & 0xFFF00000000LL) != 0 )
      {
        v11 = WORD2(v17);
        do
        {
          BugCheckParameter2 = 0LL;
          v12 = v11 & 0xFFF;
          v25 = 0;
          v26 = 0LL;
          v28 = 0;
          if ( (unsigned int)v12 > 0x40 )
          {
            v12 = 64LL;
          }
          v27 = (_DWORD)v12 << 12;
          v24 = 8 * (v12 + 6);
          if ( (_DWORD)v12 )
          {
            v13 = v29;
            v14 = (unsigned int)v12;
            do
            {
              *v13 = *(_QWORD *)((char *)v13 + (char *)v10 - v29);
              ++v13;
              --v14;
            }
            while ( v14 );
          }
          MiFreePagesFromMdl((ULONG_PTR)&BugCheckParameter2, 0, 0, 0LL);
          v10 += v12;
          v11 = v11 & 0xF000 | (v11 - v12) & 0xFFF;
        }
        while ( (v11 & 0xFFF) != 0 );
        v7 = HIDWORD(v16);
        v2 = v18;
        v1 = v19;
        v3 = v20.m256i_i64[0];
      }
    }
    while ( !(_WORD)v17 );
  }
  HvlpReleaseHypercallPage(&v20.m256i_u32[2]);
  return HvlpReleaseHypercallPage(&v21.m256i_u32[2]);
}
