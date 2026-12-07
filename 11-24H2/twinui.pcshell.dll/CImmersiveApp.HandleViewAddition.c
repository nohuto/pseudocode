/*
 * XREFs of ?HandleViewAddition@CImmersiveApp@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4WindowAdditionReason@@PEAUITaskWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ClearForegroundBoostHintedProcess@CImmersiveApp@@AEAAXXZ
 *     ?_ProcessNewView@CImmersiveApp@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@_NW4WindowAdditionReason@@PEAUITaskWindow@@PEA_N@Z
 *     ?_ScheduleApplicationNotification@CImmersiveApp@@AEAAXW4IMM_APP_CHANGED@@PEAUHWND__@@@Z
 *     ?_SetApplicationForegroundPriority@CImmersiveApp@@AEAAXW4APP_FOREGROUND_PRIORITY@1@@Z
 */

__int64 __fastcall CImmersiveApp::HandleViewAddition(
        __int64 a1,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        int a3,
        struct ITaskWindow *a4)
{
  void **v4; // rbx
  int v6; // edi
  bool v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0;
  v4 = (void **)(a1 - 112);
  v6 = CImmersiveApp::_ProcessNewView(a1 - 112, a2, 0, a3, a4, &v8);
  if ( v6 >= 0 && v8 )
  {
    CImmersiveApp::_ClearForegroundBoostHintedProcess(v4);
    if ( (*(_BYTE *)(a1 + 456) & 2) != 0 )
    {
      CImmersiveApp::_SetApplicationForegroundPriority((__int64)v4, 0);
    }
    CImmersiveApp::_ScheduleApplicationNotification((CImmersiveApp *)v4, 11, 0LL);
  }
  return (unsigned int)v6;
}
