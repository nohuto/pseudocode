/*
 * XREFs of ?ReportOwnedWindowsVisibilityChange@CReportWindowVisibilityChange@@QEAAXPEAUHWND__@@W4ZBID@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationInternal@@_J@Z
 * Callers:
 *     ?s_UpdateNavigationLevel@CTaskWindow@@CAXPEAUIImmersiveApplicationInternal@@PEAUTASK_WINDOW@1@@Z
 *     ?SendVisibilityChanged@CTaskWindow@@UEAAX_J@Z
 * Callees:
 *     ?_ReportOwnedWindowsVisibilityChange@CReportWindowVisibilityChange@@AEAAXPEAUHWND__@@W4ZBID@@_J@Z
 *     ?IsReportingEnabled@CReportWindowVisibilityChange@@QEBA_NPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationInternal@@@Z
 *     WPP_SF_qll
 */

void __fastcall CReportWindowVisibilityChange::ReportOwnedWindowsVisibilityChange(
        CReportWindowVisibilityChange *a1,
        LPARAM a2,
        int a3,
        struct IUnknown *a4,
        struct IImmersiveApplicationInternal *a5,
        __int64 a6)
{
  unsigned __int8 IsReportingEnabled; // al
  __int64 v10; // r8
  int v11; // ebx
  int v12; // esi
  int v13; // [rsp+20h] [rbp-18h]
  int v14; // [rsp+28h] [rbp-10h]

  IsReportingEnabled = CReportWindowVisibilityChange::IsReportingEnabled(a1, a4, (struct IUnknown *)a5);
  v11 = 0;
  v12 = IsReportingEnabled;
  if ( a3 == 13 || IsReportingEnabled )
  {
    CReportWindowVisibilityChange::_ReportOwnedWindowsVisibilityChange((__int64)a1, a2, a3, a6);
  }
  if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
    && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
  {
    v14 = v12;
    LOBYTE(v11) = a3 == 13;
    v13 = v11;
    WPP_SF_qll(*(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL), 0xBu, v10, a2, v13, v14);
  }
}
