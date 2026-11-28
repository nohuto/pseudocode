/*
 * XREFs of ??1CThreadRefTaker@@UEAA@XZ @ 0x1801234BC
 * Callers:
 *     ??1CActionExecutionBroker@@UEAA@XZ @ 0x180123444 (--1CActionExecutionBroker@@UEAA@XZ.c)
 *     ??_GCThreadRefTaker@@UEAAPEAXI@Z @ 0x180123840 (--_GCThreadRefTaker@@UEAAPEAXI@Z.c)
 *     ??1CMainWindowHandler@@UEAA@XZ @ 0x1801251F0 (--1CMainWindowHandler@@UEAA@XZ.c)
 *     ??1CHostedFlow@@UEAA@XZ @ 0x1801268F0 (--1CHostedFlow@@UEAA@XZ.c)
 *     ??1CHostedFlyoutHandler@@UEAA@XZ @ 0x180126950 (--1CHostedFlyoutHandler@@UEAA@XZ.c)
 *     ??1CProtocolActivatedEventArgs@@EEAA@XZ @ 0x18012888C (--1CProtocolActivatedEventArgs@@EEAA@XZ.c)
 *     ??1CSTARequiringThreadRefTaker@@UEAA@XZ @ 0x1801360A0 (--1CSTARequiringThreadRefTaker@@UEAA@XZ.c)
 *     ??_ECActivationErrorPopupHost@@UEAAPEAXI@Z @ 0x1801366D0 (--_ECActivationErrorPopupHost@@UEAAPEAXI@Z.c)
 *     ??1CLaunchActivatedEventArgs@@EEAA@XZ @ 0x180150654 (--1CLaunchActivatedEventArgs@@EEAA@XZ.c)
 *     ??1CAppointmentsProviderAddAppointmentActivatedEventArgs@@UEAA@XZ @ 0x18015CA9C (--1CAppointmentsProviderAddAppointmentActivatedEventArgs@@UEAA@XZ.c)
 *     ??1CAppointmentsProviderShowTimeFrameActivatedEventArgs@@UEAA@XZ @ 0x18015CAD0 (--1CAppointmentsProviderShowTimeFrameActivatedEventArgs@@UEAA@XZ.c)
 *     ??1CDeviceActivatedEventArgs@@EEAA@XZ @ 0x1801683F4 (--1CDeviceActivatedEventArgs@@EEAA@XZ.c)
 *     ??1CContactMessageActivatedEventArgs@@UEAA@XZ @ 0x1801B39BC (--1CContactMessageActivatedEventArgs@@UEAA@XZ.c)
 *     ??1CContactMapActivatedEventArgs@@UEAA@XZ @ 0x1801B3A24 (--1CContactMapActivatedEventArgs@@UEAA@XZ.c)
 *     ??1ProxyModalWindow@Internal@ShellExperienceHelpers@@UEAA@XZ @ 0x1801F9948 (--1ProxyModalWindow@Internal@ShellExperienceHelpers@@UEAA@XZ.c)
 *     ??1?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@MEAA@XZ @ 0x1802898F0 (--1-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$ITypedEventHandle.c)
 *     ??1CFileUpdateResult@@UEAA@XZ @ 0x180298CF4 (--1CFileUpdateResult@@UEAA@XZ.c)
 *     ??1?$AsyncOperationStub@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@VCUpdateFilesAsyncVectorViewResult@@@?$AsyncOperation@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@23@VCUpdateFilesAsyncVectorViewResult@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@EEAA@XZ @ 0x1802B406C (--1-$AsyncOperationStub@U-$IAsyncOperation@PEAU-$IVectorView@PEAVUpdateFilesResult@Pickers@Stora.c)
 *     ??1CFilePicker@@UEAA@XZ @ 0x1802B4384 (--1CFilePicker@@UEAA@XZ.c)
 *     ??1CUpdateFilesResult@@UEAA@XZ @ 0x1802B44B8 (--1CUpdateFilesResult@@UEAA@XZ.c)
 *     ??1CUpdateFilesResultArray@@UEAA@XZ @ 0x1802B44F8 (--1CUpdateFilesResultArray@@UEAA@XZ.c)
 *     ??1CSplashScreenEvents@@EEAA@XZ @ 0x180345A14 (--1CSplashScreenEvents@@EEAA@XZ.c)
 *     ??1CSplashScreenUIController@@UEAA@XZ @ 0x180346C3C (--1CSplashScreenUIController@@UEAA@XZ.c)
 *     ??1CSplashScreenTimer@@EEAA@XZ @ 0x180348200 (--1CSplashScreenTimer@@EEAA@XZ.c)
 *     ??1CStorageLibraryUI@@UEAA@XZ @ 0x180352E28 (--1CStorageLibraryUI@@UEAA@XZ.c)
 *     ??1CProximityShareOperation@@UEAA@XZ @ 0x1803B2164 (--1CProximityShareOperation@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CThreadRefTaker::~CThreadRefTaker(CThreadRefTaker *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)this + 1) = 0LL;
  }
}
