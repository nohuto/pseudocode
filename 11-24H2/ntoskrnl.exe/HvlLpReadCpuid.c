/*
 * XREFs of HvlLpReadCpuid
 * Callers:
 *     <none>
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlLpReadCpuid(int a1, int a2, _DWORD *a3, _DWORD *a4, _DWORD *a5, _DWORD *a6)
{
  _DWORD *v10; // rbx
  _QWORD *v11; // rax
  __int64 v12; // r8
  _DWORD *v13; // rdi
  __int64 v14; // rdx
  __int16 v15; // ax
  __int128 v17; // [rsp+20h] [rbp-40h] BYREF
  __int64 v18; // [rsp+38h] [rbp-28h]
  __int128 v19; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+50h] [rbp-10h]
  __int64 v21; // [rsp+58h] [rbp-8h]

  v20 = 0LL;
  LODWORD(v21) = 0;
  LODWORD(v18) = 0;
  v19 = 0LL;
  v10 = HvlpAcquireHypercallPage((__int64)&v19, 1, 0LL, 16LL, 0LL, 0LL, 0LL);
  v11 = HvlpAcquireHypercallPage((__int64)&v17, 2, 0LL, 16LL);
  v12 = v18;
  v13 = v11;
  v14 = v21;
  v10[3] = 0;
  *v10 = a1;
  v10[1] = 0x10000;
  v10[2] = a2;
  v15 = HvcallInitiateHypercall(0x100000088LL, v14, v12);
  *a3 = *v13;
  *a4 = v13[1];
  LODWORD(v10) = v15 != 0 ? 0xC0000001 : 0;
  *a5 = v13[2];
  *a6 = v13[3];
  HvlpReleaseHypercallPage((unsigned int *)&v17);
  HvlpReleaseHypercallPage((unsigned int *)&v19);
  return (unsigned int)v10;
}
