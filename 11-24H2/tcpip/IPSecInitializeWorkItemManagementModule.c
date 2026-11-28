/*
 * XREFs of IPSecInitializeWorkItemManagementModule @ 0x14026D598
 * Callers:
 *     IPSecInitAllModules @ 0x1402653C0 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     WfpCreateLookasideListSimple @ 0x140174378 (WfpCreateLookasideListSimple.c)
 */

__int64 __fastcall IPSecInitializeWorkItemManagementModule(_DWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx

  WfpCreateLookasideListSimple(&gIPSecWorkItemModule, 0x20uLL, 0x69777049u);
  KeInitializeSpinLock(&qword_14022D1C0);
  v2 = 0LL;
  qword_14022D1E0 = IoAllocateWorkItem(gIPSec);
  if ( qword_14022D1E0 )
  {
    dword_14022D1D8 = 0;
    dword_14022D1DC = 0;
    qword_14022D1D0 = (__int64)&qword_14022D1C8;
    qword_14022D1C8 = (__int64)&qword_14022D1C8;
    *a1 = 1;
  }
  else
  {
    v2 = WfpReportSysErrorAsNtStatus(v3, (int)"IoAllocateWorkItem", -1073741801);
    if ( v2 )
    {
      if ( qword_14022D1E0 )
      {
        IoFreeWorkItem(qword_14022D1E0);
        qword_14022D1E0 = 0LL;
      }
      WfpReportErrorIPSec(v2, "IPSecInitializeWorkItemManagementModule", 115LL);
    }
  }
  return v2;
}
