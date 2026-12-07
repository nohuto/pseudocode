/*
 * XREFs of HvlLpWritebackInvalidate
 * Callers:
 *     <none>
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlLpWritebackInvalidate(int a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rdx
  unsigned int v4; // ebx
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  v7 = 0LL;
  LODWORD(v8) = 0;
  v6 = 0LL;
  v2 = HvlpAcquireHypercallPage((__int64)&v6, 1, 0LL, 32LL);
  v2[1] = 0LL;
  v2[2] = 0LL;
  v2[3] = 0LL;
  v3 = v8;
  *(_DWORD *)v2 = a1;
  *((_DWORD *)v2 + 1) = 65538;
  v4 = (unsigned __int16)HvcallInitiateHypercall(0x100000089LL, v3, 0LL) != 0 ? 0xC0000001 : 0;
  HvlpReleaseHypercallPage((unsigned int *)&v6);
  return v4;
}
