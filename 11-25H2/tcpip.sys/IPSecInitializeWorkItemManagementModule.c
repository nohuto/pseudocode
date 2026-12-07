/*
 * XREFs of IPSecInitializeWorkItemManagementModule
 * Callers:
 *     IPSecInitAllModules
 * Callees:
 *     WfpCreateLookasideListSimple
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecInitializeWorkItemManagementModule(_DWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx

  WfpCreateLookasideListSimple(&gIPSecWorkItemModule, 0x20uLL, 'iwpI');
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
    v2 = WfpReportSysErrorAsNtStatus(v3, "IoAllocateWorkItem", -1073741801);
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
