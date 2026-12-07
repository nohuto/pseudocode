/*
 * XREFs of HvlpSlowFlushAddressSpaceTbEx
 * Callers:
 *     KeFlushCurrentTbOnly
 *     KeFlushTb
 *     KiFlushAddressSpaceTb
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpAffinityToHvProcessorSet
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlpSlowFlushAddressSpaceTbEx(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v6; // r9
  unsigned int v7; // r8d
  _QWORD *v8; // rbx
  __int64 v9; // rax
  int v10; // eax
  __int128 v12; // [rsp+28h] [rbp-F0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-E0h]
  __int64 v14; // [rsp+40h] [rbp-D8h]
  _BYTE v15[192]; // [rsp+48h] [rbp-D0h] BYREF

  v13 = 0LL;
  LODWORD(v14) = 0;
  v12 = 0LL;
  v6 = HvlpAcquireHypercallPage((__int64)&v12, 1, (__int64)v15, 96LL);
  *v6 = a1;
  v7 = a3 == 0 ? 4 : 0;
  v8 = v6 + 2;
  v9 = v7 | 2;
  if ( a1 )
  {
    v9 = v7;
  }
  v6[1] = v9;
  v10 = HvlpAffinityToHvProcessorSet(a2, v6 + 2, (v12 & 2) != 0 ? 64 : 4064);
  if ( v10 == -1 )
  {
    v10 = HvlpAffinityToHvProcessorSet(0LL, v8, 0);
  }
  HvcallInitiateHypercall(((v10 + 7) << 14) & 0x3FE0000 | 0x13u, v14, 0LL);
  return HvlpReleaseHypercallPage((unsigned int *)&v12);
}
