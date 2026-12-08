/*
 * XREFs of HvlpSetupSchedulerAssist
 * Callers:
 *     HvlEnlightenProcessor
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 *     MmGetPhysicalAddress
 */

__int64 __fastcall HvlpSetupSchedulerAssist(struct _KPRCB *a1)
{
  _DWORD *SchedulerAssist; // rdi
  __int64 result; // rax
  PHYSICAL_ADDRESS *v3; // rbx
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  __int64 v5; // rdx
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  SchedulerAssist = a1->SchedulerAssist;
  result = 0LL;
  v7 = 0LL;
  LODWORD(v8) = 0;
  v6 = 0LL;
  if ( SchedulerAssist )
  {
    *SchedulerAssist = 2056;
    SchedulerAssist[1] = 0;
    v3 = (PHYSICAL_ADDRESS *)HvlpAcquireHypercallPage((__int64)&v6, 1, 0LL, 16LL);
    v3->LowPart = 5;
    v3->HighPart = 1;
    PhysicalAddress = MmGetPhysicalAddress(SchedulerAssist);
    v5 = v8;
    v3[1] = PhysicalAddress;
    HvcallInitiateHypercall(32773LL, v5, 0LL);
    return HvlpReleaseHypercallPage((unsigned int *)&v6);
  }
  return result;
}
