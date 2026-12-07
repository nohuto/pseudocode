/*
 * XREFs of HvlpLpCpuid
 * Callers:
 *     HvlpDiscoverTopologyAmd
 *     HvlpDiscoverTopologyIntel
 * Callees:
 *     HvcallInitiateHypercall
 *     HvcallInitInputControl
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlpLpCpuid(int a1, unsigned int a2, int a3, _DWORD *a4)
{
  __int64 result; // rax
  _DWORD *v13; // rbx
  _QWORD *v14; // rax
  __int64 v15; // r8
  _DWORD *v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // [rsp+20h] [rbp-50h] BYREF
  __int128 v20; // [rsp+28h] [rbp-48h] BYREF
  __int64 v21; // [rsp+38h] [rbp-38h]
  __int64 v22; // [rsp+40h] [rbp-30h]
  __int128 v23; // [rsp+48h] [rbp-28h] BYREF
  __int64 v24; // [rsp+58h] [rbp-18h]
  __int64 v25; // [rsp+60h] [rbp-10h]

  v19 = 0LL;
  v24 = 0LL;
  LODWORD(v25) = 0;
  v21 = 0LL;
  LODWORD(v22) = 0;
  v23 = 0LL;
  v20 = 0LL;
  if ( a1 == -1 )
  {
    _RAX = a2;
    __asm { cpuid }
    *a4 = result;
    a4[1] = _RBX;
    a4[2] = _RCX;
    a4[3] = _RDX;
  }
  else
  {
    HvcallInitInputControl(136, &v19);
    HIDWORD(v19) = HIDWORD(v19) & 0xF000F000 | 1;
    v13 = HvlpAcquireHypercallPage((__int64)&v23, 1, 0LL, 16LL);
    v14 = HvlpAcquireHypercallPage((__int64)&v20, 2, 0LL, 16LL);
    v15 = v22;
    v16 = v14;
    v17 = v25;
    v18 = v19;
    *v13 = a1;
    v13[1] = 0x10000;
    v13[2] = a2;
    v13[3] = a3;
    HvcallInitiateHypercall(v18, v17, v15);
    *a4 = *v16;
    a4[1] = v16[1];
    a4[2] = v16[2];
    a4[3] = v16[3];
    HvlpReleaseHypercallPage((unsigned int *)&v20);
    return HvlpReleaseHypercallPage((unsigned int *)&v23);
  }
  return result;
}
