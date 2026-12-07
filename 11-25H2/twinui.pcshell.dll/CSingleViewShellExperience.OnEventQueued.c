/*
 * XREFs of ?OnEventQueued@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??$OnEventQueued_EventName@PEBGPEBGPEBG@OnEventQueued@SingleViewExperienceTelemetry@@SAX$$QEAPEBG00@Z
 *     ??1?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnEventQueued@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?OnEventQueued@CToastCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?reset@?$shared_object@V?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@OnEventQueued@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z
 *     ?Stop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CSingleViewShellExperience::OnEventQueued(
        HSTRING *this,
        struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *a2)
{
  const unsigned __int16 *StringRawBuffer; // rdi
  const unsigned __int16 *v5; // rbx
  __int64 (__fastcall *v6)(struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, HSTRING *); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 (__fastcall *v9)(struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, struct Windows::Foundation::Collections::IPropertySet **); // rbx
  int v10; // eax
  CToastCenterExperienceManager *v11; // rcx
  __int64 (__fastcall *v12)(CToastCenterExperienceManager *, HSTRING *, HSTRING, struct Windows::Foundation::Collections::IPropertySet *); // rax
  int v13; // eax
  DWORD v14; // edx
  struct Windows::Foundation::Collections::IPropertySet *v15; // rcx
  struct Windows::Foundation::Collections::IPropertySet *v17; // rcx
  struct Windows::Foundation::Collections::IPropertySet *v18; // rcx
  struct Windows::Foundation::Collections::IPropertySet *v19; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+38h] [rbp-C8h] BYREF
  PCWSTR v21; // [rsp+40h] [rbp-C0h] BYREF
  PCWSTR v22; // [rsp+48h] [rbp-B8h] BYREF
  PCWSTR v23; // [rsp+50h] [rbp-B0h] BYREF
  void **v24; // [rsp+60h] [rbp-A0h] BYREF
  int v25; // [rsp+68h] [rbp-98h] BYREF
  char v26; // [rsp+6Ch] [rbp-94h]
  int v27; // [rsp+90h] [rbp-70h] BYREF
  const char *v28; // [rsp+98h] [rbp-68h]
  __int64 v29; // [rsp+A0h] [rbp-60h]
  char v30; // [rsp+A8h] [rbp-58h]
  int v31; // [rsp+B0h] [rbp-50h]
  _BYTE v32[152]; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v33; // [rsp+150h] [rbp+50h]
  int v34; // [rsp+160h] [rbp+60h]
  __int64 v35; // [rsp+168h] [rbp+68h]
  int *v36; // [rsp+170h] [rbp+70h]
  volatile signed __int32 *v37; // [rsp+178h] [rbp+78h] BYREF
  _QWORD v38[3]; // [rsp+180h] [rbp+80h] BYREF
  int v39; // [rsp+198h] [rbp+98h]
  int *v40; // [rsp+1A0h] [rbp+A0h]
  char v41; // [rsp+1A8h] [rbp+A8h]
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  StringRawBuffer = WindowsGetStringRawBuffer(this[2], 0LL);
  v5 = WindowsGetStringRawBuffer(this[1], 0LL);
  v25 = 0;
  v26 = 0;
  v30 = 0;
  v27 = 0;
  v28 = "OnEventQueued";
  v29 = 0LL;
  v31 = 0;
  v33 = 0LL;
  memset_0(v32, 0, sizeof(v32));
  v34 = 1;
  v35 = 0LL;
  v36 = &v25;
  v37 = 0LL;
  v38[0] = 0LL;
  v38[1] = &v24;
  v38[2] = 0LL;
  v39 = 0;
  v40 = &v27;
  v41 = 0;
  v24 = &SingleViewExperienceTelemetry::OnEventQueued::`vftable';
  SingleViewExperienceTelemetry::OnEventQueued::StartActivity(
    (SingleViewExperienceTelemetry::OnEventQueued *)&v24,
    v5,
    StringRawBuffer);
  string = 0LL;
  v6 = *(__int64 (__fastcall **)(struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, HSTRING *))(*(_QWORD *)a2 + 64LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v7 = v6(a2, &string);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      662LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v7);
  }
  else
  {
    v21 = WindowsGetStringRawBuffer(string, 0LL);
    v22 = WindowsGetStringRawBuffer(this[2], 0LL);
    v23 = WindowsGetStringRawBuffer(this[1], 0LL);
    SingleViewExperienceTelemetry::OnEventQueued::OnEventQueued_EventName<unsigned short const *,unsigned short const *,unsigned short const *>(
      &v23,
      &v22,
      &v21);
    v19 = 0LL;
    v9 = *(__int64 (__fastcall **)(struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, struct Windows::Foundation::Collections::IPropertySet **))(*(_QWORD *)a2 + 72LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    v10 = v9(a2, &v19);
    v8 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        667LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v10);
      v18 = v19;
      if ( v19 )
      {
        v19 = 0LL;
        (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v18 + 16LL))(v18);
      }
    }
    else
    {
      v11 = (CToastCenterExperienceManager *)this[11];
      v12 = *(__int64 (__fastcall **)(CToastCenterExperienceManager *, HSTRING *, HSTRING, struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v11 + 88LL);
      if ( (char *)v12 == (char *)CToastCenterExperienceManager::OnEventQueued )
      {
        v13 = CToastCenterExperienceManager::OnEventQueued(v11, (struct CSingleViewShellExperience *)this, string, v19);
      }
      else if ( (char *)v12 == (char *)CActionCenterExperienceManager::OnEventQueued )
      {
        v13 = CActionCenterExperienceManager::OnEventQueued(
                v11,
                (__int64 (__fastcall ****)(__int64, int *, __int64))this,
                string,
                v19);
      }
      else
      {
        v13 = v12(v11, this, string, v19);
      }
      v8 = v13;
      if ( v13 >= 0 )
      {
        wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (SingleViewExperienceTelemetry::OnViewVisibilityRevokedChangedBase *)&v24,
          v14);
        v17 = v19;
        if ( v19 )
        {
          v19 = 0LL;
          (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v17 + 16LL))(v17);
        }
        v8 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          668LL,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)(unsigned int)v13);
        v15 = v19;
        if ( v19 )
        {
          v19 = 0LL;
          (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v15 + 16LL))(v15);
        }
      }
    }
  }
  WindowsDeleteString(string);
  string = 0LL;
  v24 = &SingleViewExperienceTelemetry::OnEventQueued::`vftable';
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v24);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v38);
  wil::details::shared_object<wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v37);
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)&v25);
  return v8;
}
