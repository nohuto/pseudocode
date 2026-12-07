/*
 * XREFs of ??R_lambda_18de8cc4bee1270ed06cf4436492d081_@@QEAAJAEAVCNoResult@Internal@Windows@@@Z
 * Callers:
 *     ?Run@?$COperationLambdaVar@$0A@V_lambda_18de8cc4bee1270ed06cf4436492d081_@@VCNoResult@Internal@Windows@@$$V@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAVCNoResult@23@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@?$ComPtr@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$MakeAndInitialize@VCAppointmentsProviderShowTimeFrameActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@AEAUDateTime@Foundation@5@AEAUTimeSpan@75@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@AEAUDateTime@Foundation@6@AEAUTimeSpan@86@@Z
 *     ??$MakeAndInitialize@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHWND__@@PEAUHSTRING__@@W4ViewSizePreference@ViewManagement@UI@4@@Details@WRL@Microsoft@@YAJPEAPEAVCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@AEAPEAUHWND__@@$$QEAPEAUHSTRING__@@$$QEAW4ViewSizePreference@ViewManagement@UI@6@@Z
 *     ?_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEAUIActionActivationInfo@Actions@45@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     McTemplateU0zq_EventWriteTransfer
 */

__int64 __fastcall _lambda_18de8cc4bee1270ed06cf4436492d081_::operator()(__int64 *a1)
{
  struct Windows::ApplicationModel::Actions::IActionActivationInfo *v1; // rax
  __int64 v3; // rcx
  int v4; // ebx
  struct Windows::ApplicationModel::Actions::IActionActivationInfo *Reserved1; // [rsp+20h] [rbp-40h] BYREF
  struct Windows::ApplicationModel::Activation::IActivatedEventArgs *v7; // [rsp+28h] [rbp-38h] BYREF
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER v9; // [rsp+38h] [rbp-28h] BYREF

  v1 = (struct Windows::ApplicationModel::Actions::IActionActivationInfo *)a1[2];
  v8 = 0LL;
  Reserved1 = v1;
  LODWORD(v7) = 2;
  Reserved1 = (struct Windows::ApplicationModel::Actions::IActionActivationInfo *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                                                                    &v9,
                                                                                    (const WCHAR **)&Reserved1)[1].Reserved.Reserved1;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CMainWindowActivationInfo,Windows::ApplicationModel::Actions::CMainWindowActivationInfo,HWND__ * &,HSTRING__ *,enum Windows::UI::ViewManagement::ViewSizePreference>(
         &v8,
         a1 + 6,
         (HSTRING *)&Reserved1,
         (int *)&v7);
  if ( v4 < 0 )
  {
    goto LABEL_7;
  }
  v7 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CAppointmentsProviderShowTimeFrameActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Windows::Foundation::DateTime &,Windows::Foundation::TimeSpan &>(
         &v7,
         a1,
         a1 + 1);
  if ( v4 >= 0 )
  {
    Reserved1 = 0LL;
    v4 = Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::CMainWindowActivationInfo>::As<Windows::ApplicationModel::Actions::IActionActivationInfo>(
           &v8,
           (__int64 *)&Reserved1);
    if ( v4 >= 0 )
    {
      v4 = CBrokeredAppointmentsManager::_ExecuteAppointmentAction(
             (struct IUnknown *)v7,
             L"Windows.AppointmentsProvider.ShowTimeFrame",
             (struct IUnknown *)Reserved1);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&Reserved1);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
  if ( v4 < 0 )
  {
LABEL_7:
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
    {
      McTemplateU0zq_EventWriteTransfer(
        v3,
        &AppointmentActions_ExecuteActionFailure,
        L"Windows.AppointmentsProvider.ShowTimeFrame",
        v4);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  return 0LL;
}
