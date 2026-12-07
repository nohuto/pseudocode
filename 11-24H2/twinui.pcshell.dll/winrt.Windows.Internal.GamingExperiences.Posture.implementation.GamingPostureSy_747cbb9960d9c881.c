/*
 * XREFs of ??0GamingPostureSystemDialog@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@QEAA@AEBUhstring@6@AEBUguid@6@AEBU?$com_ptr@UIServiceProvider@@@6@@Z
 * Callers:
 *     ?CreateSystemDialog@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@QEAA?AUGamingPostureSystemDialog@34567@AEBUhstring@7@AEBUguid@7@@Z
 * Callees:
 *     ??$?4U?$default_delete@VSystemDialogActivity@GamingPostureUXTelemetryProvider@@@std@@$0A@@?$unique_ptr@VSystemDialogActivity@GamingPostureUXTelemetryProvider@@U?$default_delete@VSystemDialogActivity@GamingPostureUXTelemetryProvider@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$make_unique@VSystemDialogActivity@GamingPostureUXTelemetryProvider@@V12@$0A@@std@@YA?AV?$unique_ptr@VSystemDialogActivity@GamingPostureUXTelemetryProvider@@U?$default_delete@VSystemDialogActivity@GamingPostureUXTelemetryProvider@@@std@@@0@$$QEAVSystemDialogActivity@GamingPostureUXTelemetryProvider@@@Z
 *     ??0?$ActivityBase@VGamingPostureUXTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??1?$unique_ptr@VSystemDialogActivity@GamingPostureUXTelemetryProvider@@U?$default_delete@VSystemDialogActivity@GamingPostureUXTelemetryProvider@@@std@@@std@@QEAA@XZ
 *     ??1SystemDialogActivity@GamingPostureUXTelemetryProvider@@QEAA@XZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?StartActivity@SystemDialogActivity@GamingPostureUXTelemetryProvider@@QEAAXPEBGU_GUID@@_N@Z
 *     ?TransferToMember@SystemDialogActivity@GamingPostureUXTelemetryProvider@@QEAA?AV12@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureSystemDialog::GamingPostureSystemDialog(
        __int64 a1,
        const struct winrt::hstring *a2,
        struct _GUID *a3,
        _QWORD *a4)
{
  const unsigned __int16 *v8; // rbx
  struct wil::details::IFailureCallback *v9; // rax
  volatile signed __int32 ***v10; // rax
  volatile signed __int32 **v12[2]; // [rsp+20h] [rbp-E0h] BYREF
  struct _GUID v13; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v14[42]; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v15[42]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+218h]

  v12[1] = (volatile signed __int32 **)a1;
  *(_QWORD *)(a1 + 16) = &winrt::impl::produce<winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureSystemDialog,winrt::Windows::Internal::GamingExperiences::Posture::IGamingPostureSystemDialog>::`vftable';
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)(a1 + 8) = 1LL;
  *(_QWORD *)a1 = &winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureSystemDialog::`vftable';
  winrt::hstring::hstring((winrt::hstring *)(a1 + 24), a2);
  *(struct _GUID *)(a1 + 32) = *a3;
  *(_WORD *)(a1 + 48) = 0;
  *(_BYTE *)(a1 + 50) = 0;
  *(_QWORD *)(a1 + 56) = *a4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 56));
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  if ( !*(_QWORD *)a2 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      32LL,
      (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingposturesystemdialog.cpp",
      (const char *)0x80070057LL,
      (int)v12[0]);
  }
  if ( !*a4 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      33LL,
      (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingposturesystemdialog.cpp",
      (const char *)0x80070057LL,
      (int)v12[0]);
  }
  v8 = winrt::hstring::c_str(a2);
  wil::ActivityBase<GamingPostureUXTelemetryProvider,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GamingPostureUXTelemetryProvider,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v14);
  v14[0] = (volatile signed __int32 *)&GamingPostureUXTelemetryProvider::SystemDialogActivity::`vftable';
  v13 = *a3;
  GamingPostureUXTelemetryProvider::SystemDialogActivity::StartActivity(
    (GamingPostureUXTelemetryProvider::SystemDialogActivity *)v14,
    v8,
    &v13,
    0);
  v9 = GamingPostureUXTelemetryProvider::SystemDialogActivity::TransferToMember(
         (__int64)v14,
         (struct wil::details::IFailureCallback *)v15);
  v10 = (volatile signed __int32 ***)std::make_unique<GamingPostureUXTelemetryProvider::SystemDialogActivity,GamingPostureUXTelemetryProvider::SystemDialogActivity,0>(
                                       (struct wil::details::IFailureCallback **)v12,
                                       (__int64)v9);
  std::unique_ptr<GamingPostureUXTelemetryProvider::SystemDialogActivity>::operator=<std::default_delete<GamingPostureUXTelemetryProvider::SystemDialogActivity>,0>(
    (volatile signed __int32 ***)(a1 + 72),
    v10);
  std::unique_ptr<GamingPostureUXTelemetryProvider::SystemDialogActivity>::~unique_ptr<GamingPostureUXTelemetryProvider::SystemDialogActivity>(v12);
  GamingPostureUXTelemetryProvider::SystemDialogActivity::~SystemDialogActivity(v15);
  GamingPostureUXTelemetryProvider::SystemDialogActivity::~SystemDialogActivity(v14);
  return a1;
}
