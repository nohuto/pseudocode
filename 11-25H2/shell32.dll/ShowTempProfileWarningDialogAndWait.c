/*
 * XREFs of ?ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z
 * Callers:
 *     ?ShowProfsvcReminders@CPostBootReminder@@AEAAJXZ
 * Callees:
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAW4ActivationType@CMessageDialogHelper@@@Z
 *     ??0?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1TempProfileWarningActivity@PostBootReminderTelemetry@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z
 *     ?StartActivity@TempProfileWarningActivity@PostBootReminderTelemetry@@QEAAXXZ
 *     ?Stop@TempProfileWarningActivity@PostBootReminderTelemetry@@QEAAX_N@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ShowTempProfileWarningDialogAndWait(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  int v3; // eax
  __int64 v4; // rdx
  int v5; // eax
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rdx
  enum tagCOWAIT_FLAGS v11; // edx
  unsigned __int8 v12; // zf
  unsigned __int16 *v14[3]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 *v15[3]; // [rsp+38h] [rbp-C8h] BYREF
  int v16; // [rsp+50h] [rbp-B0h] BYREF
  void *v17[3]; // [rsp+58h] [rbp-A8h] BYREF
  void *v18[3]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v19; // [rsp+88h] [rbp-78h] BYREF
  CMessageDialogHelper *v20[2]; // [rsp+90h] [rbp-70h] BYREF
  volatile signed __int32 *v21[42]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v19 = a1;
  wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PostBootReminderLogger,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v21);
  v21[0] = (volatile signed __int32 *)&PostBootReminderTelemetry::TempProfileWarningActivity::`vftable';
  PostBootReminderTelemetry::TempProfileWarningActivity::StartActivity((PostBootReminderTelemetry::TempProfileWarningActivity *)v21);
  v20[0] = 0LL;
  v16 = 0;
  v1 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
         (__int64 *)v20,
         &v19,
         &v16);
  v2 = v1;
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      497LL,
      (__int64)"shell\\shell32\\reminder.cpp",
      (const char *)(unsigned int)v1);
    goto LABEL_31;
  }
  memset(v14, 0, sizeof(v14));
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (__int64)v14,
         g_hinst,
         0xC940u);
  v2 = v3;
  if ( v3 < 0 )
  {
    v4 = 500LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"shell\\shell32\\reminder.cpp",
      (const char *)(unsigned int)v3);
LABEL_6:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v14);
    goto LABEL_31;
  }
  v3 = CMessageDialogHelper::SetTitle(v20[0], v14[0]);
  v2 = v3;
  if ( v3 < 0 )
  {
    v4 = 501LL;
    goto LABEL_5;
  }
  memset(v15, 0, sizeof(v15));
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (__int64)v15,
         g_hinst,
         0xC941u);
  v2 = v5;
  if ( v5 < 0 )
  {
    v6 = 504LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\shell32\\reminder.cpp",
      (const char *)(unsigned int)v5);
LABEL_12:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v15);
    goto LABEL_6;
  }
  v5 = CMessageDialogHelper::SetContent(v20[0], v15[0]);
  v2 = v5;
  if ( v5 < 0 )
  {
    v6 = 505LL;
    goto LABEL_11;
  }
  memset(v17, 0, sizeof(v17));
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (__int64)v17,
         g_hinst,
         0xC943u);
  v2 = v7;
  if ( v7 < 0 )
  {
    v8 = 508LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\shell32\\reminder.cpp",
      (const char *)(unsigned int)v7);
LABEL_18:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v17);
    goto LABEL_12;
  }
  v7 = CMessageDialogHelper::AddButton((__int64)v20[0], 51523, (const unsigned __int16 *)v17[0], 0);
  v2 = v7;
  if ( v7 < 0 )
  {
    v8 = 509LL;
    goto LABEL_17;
  }
  memset(v18, 0, sizeof(v18));
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (__int64)v18,
         g_hinst,
         0xC942u);
  v2 = v9;
  if ( v9 < 0 )
  {
    v10 = 512LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\shell32\\reminder.cpp",
      (const char *)(unsigned int)v9);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v18);
    goto LABEL_18;
  }
  v9 = CMessageDialogHelper::AddButton((__int64)v20[0], 51522, (const unsigned __int16 *)v18[0], 2);
  v2 = v9;
  if ( v9 < 0 )
  {
    v10 = 513LL;
    goto LABEL_23;
  }
  v9 = CMessageDialogHelper::ShowMessageDialogAndWait(v20[0], v11);
  v2 = v9;
  if ( v9 < 0 )
  {
    v10 = 515LL;
    goto LABEL_23;
  }
  v12 = *((_DWORD *)v20[0] + 20) == 51523;
  if ( *((_DWORD *)v20[0] + 20) == 51523 )
  {
    WTSLogoffSession(0LL, 0xFFFFFFFF, 0);
    v12 = *((_DWORD *)v20[0] + 20) == 51523;
  }
  PostBootReminderTelemetry::TempProfileWarningActivity::Stop(
    (PostBootReminderTelemetry::TempProfileWarningActivity *)v21,
    v12);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v18);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v17);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v15);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v14);
  v2 = 0;
LABEL_31:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v20);
  PostBootReminderTelemetry::TempProfileWarningActivity::~TempProfileWarningActivity(v21);
  return v2;
}
