/*
 * XREFs of HvlSetupPhysicalFaultNotificationQueue
 * Callers:
 *     KiEpfInitialize
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpAllocateOverlayPages
 *     HvlpReleaseHypercallPage
 *     memset_0
 *     MmFreeContiguousMemory
 *     MmGetPhysicalAddress
 */

__int64 __fastcall HvlSetupPhysicalFaultNotificationQueue(_QWORD *a1, _DWORD *a2)
{
  PVOID OverlayPages; // rax
  unsigned int v5; // r14d
  void *v6; // r15
  PHYSICAL_ADDRESS PhysicalAddress; // rbx
  _QWORD *v8; // rdi
  _QWORD *v9; // rsi
  __int64 v10; // r8
  __int64 v11; // rdx
  __int16 v12; // ax
  int v13; // edi
  __int128 v15; // [rsp+20h] [rbp-40h] BYREF
  __int64 v16; // [rsp+30h] [rbp-30h]
  __int64 v17; // [rsp+38h] [rbp-28h]
  __int128 v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+50h] [rbp-10h]
  __int64 v20; // [rsp+58h] [rbp-8h]

  v18 = 0LL;
  v19 = 0LL;
  LODWORD(v20) = 0;
  v15 = 0LL;
  v16 = 0LL;
  LODWORD(v17) = 0;
  OverlayPages = HvlpAllocateOverlayPages();
  v5 = 0;
  v6 = OverlayPages;
  if ( OverlayPages )
  {
    memset_0(OverlayPages, 0, 0x1000uLL);
    PhysicalAddress = MmGetPhysicalAddress(v6);
    v8 = HvlpAcquireHypercallPage((__int64)&v18, 1, 0LL, 24LL, v15, v16);
    v9 = HvlpAcquireHypercallPage((__int64)&v15, 2, 0LL, 8LL);
    *v8 = 1LL;
    v10 = v17;
    v11 = v20;
    v8[2] = 1LL;
    v8[1] = PhysicalAddress.QuadPart / 4096;
    v12 = HvcallInitiateHypercall(32772LL, v11, v10);
    v13 = *(_DWORD *)v9;
    LOWORD(PhysicalAddress.LowPart) = v12;
    HvlpReleaseHypercallPage((unsigned int *)&v15);
    HvlpReleaseHypercallPage((unsigned int *)&v18);
    if ( LOWORD(PhysicalAddress.LowPart) )
    {
      v5 = -1073741823;
      MmFreeContiguousMemory(v6);
    }
    else
    {
      *a2 = v13 << 12;
      *a1 = v6;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v5;
}
