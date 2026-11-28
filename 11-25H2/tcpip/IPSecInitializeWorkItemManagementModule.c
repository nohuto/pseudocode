/*
 * XREFs of IPSecInitializeWorkItemManagementModule @ 0x14026D598
 * Callers:
 *     IPSecInitAllModules @ 0x1402653C0 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     WfpCreateLookasideListSimple @ 0x140174168 (WfpCreateLookasideListSimple.c)
 */

__int64 __fastcall IPSecInitializeWorkItemManagementModule(_DWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx

  WfpCreateLookasideListSimple(&gIPSecWorkItemModule, 0x20uLL, 0x69777049u);
  KeInitializeSpinLock(&qword_14022D180);
  v2 = 0LL;
  qword_14022D1A0 = IoAllocateWorkItem(gIPSec);
  if ( qword_14022D1A0 )
  {
    dword_14022D198 = 0;
    dword_14022D19C = 0;
    qword_14022D190 = (__int64)&qword_14022D188;
    qword_14022D188 = (__int64)&qword_14022D188;
    *a1 = 1;
  }
  else
  {
    v2 = WfpReportSysErrorAsNtStatus(v3, (int)"IoAllocateWorkItem", -1073741801);
    if ( v2 )
    {
      if ( qword_14022D1A0 )
      {
        IoFreeWorkItem(qword_14022D1A0);
        qword_14022D1A0 = 0LL;
      }
      WfpReportErrorIPSec(v2, "IPSecInitializeWorkItemManagementModule", 115LL);
    }
  }
  return v2;
}
