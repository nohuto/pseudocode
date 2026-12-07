/*
 * XREFs of ?ReportWindowsVisibilityChange@CReportWindowVisibilityChange@@QEAAXPEAUHWND__@@W4ZBID@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationInternal@@_J@Z
 * Callers:
 *     ?_HandleImmersiveOwnedWindowVisibilityChange@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@PEAUHWND__@@@Z
 *     ?HandleCrashRecovery@CTaskWindow@@UEAAX_N@Z
 *     ?s_SetWindowCloak@CTaskWindow@@CAJPEBUWINDOW_ACTION_DATA@1@@Z
 *     ?SendVisibilityChanged@CTaskWindow@@UEAAX_J@Z
 *     ?SetVisibility@CTaskWindow@@UEAAXW4ViewVisibilityState@@@Z
 * Callees:
 *     ?_ReportOwnedWindowsVisibilityChange@CReportWindowVisibilityChange@@AEAAXPEAUHWND__@@W4ZBID@@_J@Z
 *     ?IsReportingEnabled@CReportWindowVisibilityChange@@QEBA_NPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationInternal@@@Z
 *     ?NotifyWindow@CApplicationManagerUtility@@YAJPEAUHWND__@@I_K_JW4DELIVERY_METHOD@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_qll
 */

void __fastcall CReportWindowVisibilityChange::ReportWindowsVisibilityChange(
        __int64 a1,
        HWND a2,
        int a3,
        struct IUnknown *a4,
        struct IImmersiveApplicationInternal *a5,
        __int64 a6)
{
  unsigned __int8 IsReportingEnabled; // al
  __int64 v10; // r8
  int v11; // edi
  int v12; // r15d
  __int64 v13; // rbx
  __int64 v14; // [rsp+20h] [rbp-28h]

  IsReportingEnabled = CReportWindowVisibilityChange::IsReportingEnabled(
                         (CReportWindowVisibilityChange *)a1,
                         a4,
                         (struct IUnknown *)a5);
  v11 = 0;
  v12 = IsReportingEnabled;
  if ( a3 == 13 || IsReportingEnabled )
  {
    v13 = a6;
    if ( (a6 & 2) != 0 && *(_BYTE *)(a1 + 72) )
    {
      v13 = a6 | 4;
    }
    (*(void (__fastcall **)(PVOID, HWND, _QWORD, _QWORD, __int64))(*(_QWORD *)CApplicationManagerUtility::g_pIAMGlobals[18].Ptr
                                                                 + 24LL))(
      CApplicationManagerUtility::g_pIAMGlobals[18].Ptr,
      a2,
      0LL,
      *(unsigned int *)(a1 + 76),
      v13);
    if ( a3 == 13 )
    {
      CApplicationManagerUtility::NotifyWindow(a2, 0, 0LL, 0LL, 0);
    }
    CReportWindowVisibilityChange::_ReportOwnedWindowsVisibilityChange(a1, (LPARAM)a2, a3, v13);
  }
  if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
    && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
  {
    LOBYTE(v11) = a3 == 13;
    LODWORD(v14) = v11;
    WPP_SF_qll(*(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL), 0xAu, v10, a2, v14, v12);
  }
}
