/*
 * XREFs of ?OnEventQueued@CToastCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?OnEventQueued@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z
 *     ??$Size@AEAMAEAM@EM_EventQueuedActivity@ToastCenterTelemetry@@QEAAXAEAM0@Z
 *     ??0?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VToastCenterLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ??_9CPinnedList@@$BJA@AA
 *     ??_9CPinnedList@@$BJI@AA
 *     ??_9IDCompThumbnail@@$BIA@AA
 *     ??_9IPropertyValue@Foundation@Windows@@$BMA@AA
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AccessibleName@EM_EventQueuedActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?Active@EM_EventQueuedActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?BottomOffset@EM_EventQueuedActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?Destroy@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z
 *     ?Hide@CToastCenterExperienceManager@@AEAAJXZ
 *     ?IgnoredEvent@EM_EventQueuedActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?InitializationComplete@EM_EventQueuedActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsConstrainedToWorkArea@EM_EventQueuedActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?LaunchCompleted@CSingleViewShellExperience@@QEAAXXZ
 *     ?PositionView@CToastCenterExperienceManager@@AEAAJXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?RepositioningView@EM_EventQueuedActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?reset@?$shared_object@V?$ActivityData@VToastCenterLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ReturnFocus@CToastCenterExperienceManager@@AEAAJXZ
 *     ?ReturnFocus@EM_EventQueuedActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?Show@CToastCenterExperienceManager@@AEAAJ_N@Z
 *     ?StartActivity@EM_EventQueuedActivity@ToastCenterTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Visible@EM_EventQueuedActivity@ToastCenterTelemetry@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=42
__int64 __fastcall CToastCenterExperienceManager::OnEventQueued(
        CToastCenterExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        HSTRING a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  HSTRING v6; // r15
  const unsigned __int16 *StringRawBuffer; // rdi
  __int64 v8; // rbx
  unsigned __int64 v9; // r12
  __int64 v10; // rdx
  const WCHAR *v11; // rcx
  char v12; // si
  int v13; // eax
  __int64 v14; // rdx
  const wchar_t *v15; // rcx
  unsigned __int64 v16; // rdx
  HRESULT v17; // eax
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rbx
  int (__fastcall *v21)(__int64, HSTRING, __int64 *); // rdi
  __int64 v22; // rcx
  __int64 v23; // rcx
  struct Windows::Foundation::IPropertyValue *v24; // rcx
  char v25; // al
  unsigned __int64 v26; // rdx
  HRESULT v27; // eax
  HSTRING v28; // rbx
  struct Windows::Foundation::IPropertyValue *v29; // rcx
  char v30; // al
  HRESULT v31; // eax
  HSTRING v32; // rbx
  int v33; // eax
  struct Windows::Foundation::IPropertyValue *v34; // rcx
  char v35; // al
  unsigned __int64 v36; // rdx
  HRESULT v37; // eax
  HSTRING v38; // rsi
  int v39; // eax
  __int64 v40; // rcx
  __int64 v41; // rcx
  char v42; // al
  unsigned __int64 v43; // rdx
  HRESULT v44; // eax
  HSTRING v45; // rbx
  struct Windows::Foundation::IPropertyValue *v46; // rcx
  char v47; // al
  unsigned __int64 v48; // rdx
  HRESULT v49; // eax
  HSTRING v50; // rsi
  int v51; // eax
  __int64 v52; // rcx
  struct Windows::Foundation::IPropertyValue *v53; // rcx
  unsigned __int64 v54; // rbx
  struct Windows::Foundation::IPropertyValue *v55; // rcx
  int v56; // eax
  __int64 v57; // rcx
  __int64 v58; // rcx
  int v59; // eax
  struct Windows::Foundation::IPropertyValue *v60; // rcx
  unsigned int v61; // eax
  UINT32 v62; // edx
  HRESULT v63; // eax
  __int64 v64; // r8
  int v65; // eax
  bool v66; // sf
  char v67; // al
  int v68; // eax
  struct Windows::Foundation::IPropertyValue *v69; // rcx
  __int64 v70; // rcx
  int v71; // eax
  struct Windows::Foundation::IPropertyValue *v72; // rcx
  HRESULT v73; // eax
  HSTRING v74; // r15
  int v75; // eax
  __int64 v76; // rcx
  struct Windows::Foundation::IPropertyValue *v77; // rcx
  char v78; // al
  int v79; // eax
  __int64 (__fastcall ****v81)(__int64, int *, __int64); // rcx
  int v82; // eax
  wil::details::in1diag3 *v83; // rcx
  __int64 v84; // rdx
  __int64 v85; // rbx
  int (__fastcall *v86)(__int64, HSTRING, struct Windows::Foundation::IPropertyValue **); // rdi
  struct Windows::Foundation::IPropertyValue *v87; // rcx
  int v88; // eax
  struct Windows::Foundation::IPropertyValue *v89; // rcx
  __int64 v90; // rcx
  int v91; // eax
  __int64 v92; // rcx
  __int64 v93; // rbx
  int (__fastcall *v94)(__int64, HSTRING, struct Windows::Foundation::IPropertyValue **); // rdi
  struct Windows::Foundation::IPropertyValue *v95; // rcx
  __int64 v96; // rbx
  int (__fastcall *v97)(__int64, HSTRING, struct Windows::Foundation::IPropertyValue **); // rdi
  struct Windows::Foundation::IPropertyValue *v98; // rcx
  int v99; // eax
  struct Windows::Foundation::IPropertyValue *v100; // rcx
  __int64 v101; // rcx
  int v102; // eax
  struct Windows::Foundation::IPropertyValue *v103; // rcx
  int v104; // eax
  CToastCenterExperienceManager *v105; // rcx
  int v106; // eax
  int v107; // eax
  int v108; // eax
  int v109; // eax
  char v110; // [rsp+20h] [rbp-E0h]
  struct Windows::Foundation::IPropertyValue *v111; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v112; // [rsp+30h] [rbp-D0h] BYREF
  struct Windows::Foundation::IPropertyValue *v113; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v114[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v115; // [rsp+48h] [rbp-B8h] BYREF
  char v116; // [rsp+50h] [rbp-B0h] BYREF
  char v117; // [rsp+51h] [rbp-AFh] BYREF
  _BYTE v118[6]; // [rsp+52h] [rbp-AEh] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v119; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v120; // [rsp+60h] [rbp-A0h] BYREF
  UINT32 length; // [rsp+68h] [rbp-98h] BYREF
  HSTRING v122; // [rsp+70h] [rbp-90h] BYREF
  __int64 v123; // [rsp+78h] [rbp-88h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-80h] BYREF
  HSTRING string; // [rsp+98h] [rbp-68h] BYREF
  HSTRING_HEADER v126; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING v127; // [rsp+B8h] [rbp-48h] BYREF
  void **v128; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v129[272]; // [rsp+C8h] [rbp-38h] BYREF
  volatile signed __int32 *v130; // [rsp+1D8h] [rbp+D8h] BYREF
  _BYTE v131[48]; // [rsp+1E0h] [rbp+E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  v6 = 0LL;
  LODWORD(v115) = 0;
  length = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a3, &length);
  v8 = length;
  wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v128,
    (__int64)"EM_EventQueuedActivity");
  v9 = (unsigned __int64)&ToastCenterTelemetry::EM_EventQueuedActivity::`vftable';
  v128 = &ToastCenterTelemetry::EM_EventQueuedActivity::`vftable';
  ToastCenterTelemetry::EM_EventQueuedActivity::StartActivity(
    (ToastCenterTelemetry::EM_EventQueuedActivity *)&v128,
    StringRawBuffer);
  v119 = a4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v119);
  v110 = 0;
  if ( v8 == 4 )
  {
    v10 = 4LL;
    v11 = L"Size";
    while ( v10 )
    {
      if ( *(const WCHAR *)((char *)v11 + (char *)StringRawBuffer - (char *)L"Size") != *v11 )
      {
        goto LABEL_13;
      }
      --v10;
      ++v11;
    }
    v12 = 1;
  }
  else
  {
LABEL_13:
    v12 = 0;
    if ( v8 == 15 )
    {
      v14 = 15LL;
      v15 = L"PropertyChanged";
      while ( v14 )
      {
        if ( *(const wchar_t *)((char *)v15 + (char *)StringRawBuffer - (char *)L"PropertyChanged") != *v15 )
        {
          goto LABEL_7;
        }
        --v14;
        ++v15;
      }
      goto LABEL_18;
    }
  }
LABEL_7:
  if ( !std::_Traits_equal<std::char_traits<unsigned short>>((__int64)StringRawBuffer, v8, L"PropertyChanged", 15LL)
    && !v12 )
  {
    if ( std::_Traits_equal<std::char_traits<unsigned short>>((__int64)StringRawBuffer, v8, L"ReturnFocus", 11LL) )
    {
      v13 = CToastCenterExperienceManager::ReturnFocus((__int64 (__fastcall ****)(__int64, int *, __int64))this - 11);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1257LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
          (const char *)(unsigned int)v13);
      }
      ToastCenterTelemetry::EM_EventQueuedActivity::ReturnFocus((ToastCenterTelemetry::EM_EventQueuedActivity *)&v128);
      goto LABEL_157;
    }
LABEL_218:
    ToastCenterTelemetry::EM_EventQueuedActivity::IgnoredEvent((ToastCenterTelemetry::EM_EventQueuedActivity *)&v128);
    goto LABEL_157;
  }
LABEL_18:
  string = 0LL;
  v9 = -1LL;
  v16 = -1LL;
  do
  {
    ++v16;
  }
  while ( aInitialization_1[v16] );
  if ( v16 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    __debugbreak();
  }
  if ( (int)v16 + 1 < (unsigned int)v16 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
  }
  else
  {
    v17 = WindowsCreateStringReference(L"InitializationComplete", v16, &hstringHeader, &string);
    if ( v17 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v17);
      goto LABEL_211;
    }
    v6 = string;
    v116 = 0;
    v111 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v111);
    v115 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v115);
    if ( !a4 )
    {
      goto LABEL_26;
    }
    v18 = (**(__int64 (__fastcall ***)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *))a4)(
            a4,
            &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
            &v115);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        27LL,
        (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
        (const char *)(unsigned int)v18);
LABEL_26:
      v19 = v115;
      if ( v115 )
      {
        v115 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      goto LABEL_36;
    }
  }
  v112 = 0LL;
  v20 = v115;
  v21 = *(int (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v115 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v112);
  if ( v21(v20, v6, &v112) < 0 )
  {
    v22 = v112;
    if ( v112 )
    {
      v112 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    v23 = v115;
    if ( v115 )
    {
      v115 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    goto LABEL_36;
  }
  v56 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct Windows::Foundation::IPropertyValue **))v112)(
          v112,
          &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
          &v111);
  if ( v56 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      37LL,
      (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
      (const char *)(unsigned int)v56);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v112);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v115);
LABEL_36:
    v24 = v111;
    if ( v111 )
    {
      v111 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v24 + 16LL))(v24);
    }
    goto LABEL_38;
  }
  v57 = v112;
  if ( v112 )
  {
    v112 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
  }
  v58 = v115;
  if ( v115 )
  {
    v115 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
  }
  v59 =  CPinnedList::`vcall'{144,{flat}}((__int64)v111, (__int64)&v116);
  if ( v59 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      47LL,
      (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
      (const char *)(unsigned int)v59);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v111);
LABEL_38:
    v25 = 0;
    goto LABEL_39;
  }
  v60 = v111;
  if ( v111 )
  {
    v111 = 0LL;
    (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v60 + 16LL))(v60);
  }
  v25 = 1;
LABEL_39:
  if ( v25 && v116 )
  {
    CSingleViewShellExperience::LaunchCompleted((CToastCenterExperienceManager *)((char *)this + 16));
    ToastCenterTelemetry::EM_EventQueuedActivity::InitializationComplete((ToastCenterTelemetry::EM_EventQueuedActivity *)&v128);
  }
  v122 = 0LL;
  WindowsDeleteString(0LL);
  v122 = 0LL;
  string = 0LL;
  v26 = -1LL;
  do
  {
    ++v26;
  }
  while ( aAccessiblename[v26] );
  if ( v26 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    __debugbreak();
  }
  if ( (int)v26 + 1 < (unsigned int)v26 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
LABEL_108:
    v55 = v111;
    if ( v111 )
    {
      v111 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v55 + 16LL))(v55);
    }
    goto LABEL_110;
  }
  v27 = WindowsCreateStringReference(L"AccessibleName", v26, &hstringHeader, &string);
  if ( v27 < 0 )
  {
LABEL_211:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v27);
    __debugbreak();
  }
  v28 = string;
  v122 = 0LL;
  v113 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v113);
  if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v119,
              v28,
              &v113) < 0 )
  {
    v29 = v113;
    if ( v113 )
    {
      v113 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v29 + 16LL))(v29);
    }
    goto LABEL_48;
  }
  v108 =  CPinnedList::`vcall'{152,{flat}}((__int64)v113, (__int64)&v122);
  if ( v108 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      47LL,
      (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
      (const char *)(unsigned int)v108);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v113);
LABEL_48:
    v30 = 0;
    goto LABEL_49;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v113);
  v30 = 1;
LABEL_49:
  if ( v30 )
  {
    WindowsDeleteString(*((HSTRING *)this + 37));
    *((_QWORD *)this + 37) = 0LL;
    WindowsDuplicateString(v122, (HSTRING *)this + 37);
    ToastCenterTelemetry::EM_EventQueuedActivity::AccessibleName((ToastCenterTelemetry::EM_EventQueuedActivity *)&v128);
  }
  string = 0LL;
  v31 = WindowsCreateStringReference(L"Size", 4u, &hstringHeader, &string);
  if ( v31 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v31);
    __debugbreak();
  }
  LODWORD(v115) = 1;
  v32 = string;
  v120 = 0LL;
  v111 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v111);
  if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v119,
              v32,
              &v111) < 0 )
  {
    goto LABEL_108;
  }
  v33 =  Windows::Foundation::IPropertyValue::`vcall'{192,{flat}}((__int64)v111, (__int64)&v120);
  if ( v33 >= 0 )
  {
    v34 = v111;
    if ( v111 )
    {
      v111 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v34 + 16LL))(v34);
    }
    goto LABEL_56;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    47LL,
    (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
    (const char *)(unsigned int)v33);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v111);
LABEL_110:
  if ( v12 )
  {
LABEL_56:
    v35 = 1;
    goto LABEL_57;
  }
  v35 = 0;
LABEL_57:
  if ( v35 )
  {
    if ( !v12 )
    {
      *(_QWORD *)((char *)this + 60) = v120;
    }
    v110 = 1;
    ToastCenterTelemetry::EM_EventQueuedActivity::Size<float &,float &>((__int64)&v128, (int *)&v120, (int *)&v120 + 1);
  }
  string = 0LL;
  v36 = -1LL;
  do
  {
    ++v36;
  }
  while ( aConstrainedtow[v36] );
  if ( v36 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    __debugbreak();
  }
  if ( (int)v36 + 1 < (unsigned int)v36 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    __debugbreak();
  }
  v37 = WindowsCreateStringReference(L"ConstrainedToWorkArea", v36, &hstringHeader, &string);
  if ( v37 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v37);
    __debugbreak();
  }
  v38 = string;
  v117 = 0;
  v112 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v112);
  v115 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v115);
  if ( !v119 )
  {
    goto LABEL_66;
  }
  v39 = (**(__int64 (__fastcall ***)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *))v119)(
          v119,
          &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
          &v115);
  if ( v39 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      27LL,
      (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
      (const char *)(unsigned int)v39);
LABEL_66:
    v40 = v115;
    if ( v115 )
    {
      v115 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
    }
    goto LABEL_68;
  }
  v111 = 0LL;
  v85 = v115;
  v86 = *(int (__fastcall **)(__int64, HSTRING, struct Windows::Foundation::IPropertyValue **))(*(_QWORD *)v115 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v111);
  if ( v86(v85, v38, &v111) < 0 )
  {
    v87 = v111;
    if ( v111 )
    {
      v111 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v87 + 16LL))(v87);
    }
    goto LABEL_66;
  }
  v88 = (**(__int64 (__fastcall ***)(struct Windows::Foundation::IPropertyValue *, GUID *, __int64 *))v111)(
          v111,
          &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
          &v112);
  if ( v88 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      37LL,
      (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
      (const char *)(unsigned int)v88);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v111);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v115);
LABEL_68:
    v41 = v112;
    if ( v112 )
    {
      v112 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
    }
    goto LABEL_70;
  }
  v89 = v111;
  if ( v111 )
  {
    v111 = 0LL;
    (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v89 + 16LL))(v89);
  }
  v90 = v115;
  if ( v115 )
  {
    v115 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v90 + 16LL))(v90);
  }
  v91 =  CPinnedList::`vcall'{144,{flat}}(v112, (__int64)&v117);
  if ( v91 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      47LL,
      (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
      (const char *)(unsigned int)v91);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v112);
LABEL_70:
    v42 = 0;
    goto LABEL_71;
  }
  v92 = v112;
  if ( v112 )
  {
    v112 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v92 + 16LL))(v92);
  }
  v42 = 1;
LABEL_71:
  if ( v42 )
  {
    *((_BYTE *)this + 304) = v117;
    v110 = 1;
    ToastCenterTelemetry::EM_EventQueuedActivity::IsConstrainedToWorkArea((ToastCenterTelemetry::EM_EventQueuedActivity *)&v128);
  }
  string = 0LL;
  v43 = -1LL;
  do
  {
    ++v43;
  }
  while ( aBottomoffset[v43] );
  if ( v43 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    __debugbreak();
  }
  if ( (int)v43 + 1 < (unsigned int)v43 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    __debugbreak();
  }
  v44 = WindowsCreateStringReference(L"BottomOffset", v43, &hstringHeader, &string);
  if ( v44 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v44);
    __debugbreak();
  }
  v45 = string;
  v123 = 0LL;
  v113 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v113);
  if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v119,
              v45,
              &v113) < 0 )
  {
    v46 = v113;
    if ( v113 )
    {
      v113 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v46 + 16LL))(v46);
    }
    goto LABEL_81;
  }
  v109 =  IDCompThumbnail::`vcall'{128,{flat}}((__int64)v113, (__int64)&v123);
  if ( v109 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      47LL,
      (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
      (const char *)(unsigned int)v109);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v113);
LABEL_81:
    v47 = 0;
    goto LABEL_82;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v113);
  v47 = 1;
LABEL_82:
  if ( v47 )
  {
    *((_QWORD *)this + 39) = v123;
    v110 = 1;
    ToastCenterTelemetry::EM_EventQueuedActivity::BottomOffset((ToastCenterTelemetry::EM_EventQueuedActivity *)&v128);
  }
  string = 0LL;
  v48 = -1LL;
  do
  {
    ++v48;
  }
  while ( aVisible[v48] );
  if ( v48 > 0xFFFFFFFF )
  {
LABEL_100:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    __debugbreak();
  }
  if ( (int)v48 + 1 < (unsigned int)v48 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    __debugbreak();
  }
  v49 = WindowsCreateStringReference(L"Visible", v48, &hstringHeader, &string);
  if ( v49 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v49);
    __debugbreak();
  }
  LODWORD(v115) = 2;
  v50 = string;
  v114[0] = 0;
  v113 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v113);
  v112 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v112);
  a4 = v119;
  if ( !v119 )
  {
    goto LABEL_92;
  }
  v51 = (**(__int64 (__fastcall ***)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *))v119)(
          v119,
          &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
          &v112);
  if ( v51 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      27LL,
      (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
      (const char *)(unsigned int)v51);
LABEL_92:
    v52 = v112;
    if ( v112 )
    {
      v112 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
    }
    goto LABEL_94;
  }
  v111 = 0LL;
  v93 = v112;
  v94 = *(int (__fastcall **)(__int64, HSTRING, struct Windows::Foundation::IPropertyValue **))(*(_QWORD *)v112 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v111);
  if ( v94(v93, v50, &v111) < 0 )
  {
    v95 = v111;
    if ( v111 )
    {
      v111 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v95 + 16LL))(v95);
    }
    goto LABEL_92;
  }
  v68 = (**(__int64 (__fastcall ***)(struct Windows::Foundation::IPropertyValue *, GUID *, struct Windows::Foundation::IPropertyValue **))v111)(
          v111,
          &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
          &v113);
  if ( v68 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      37LL,
      (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
      (const char *)(unsigned int)v68);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v111);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v112);
LABEL_94:
    v53 = v113;
    if ( v113 )
    {
      v113 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v53 + 16LL))(v53);
    }
    goto LABEL_96;
  }
  v69 = v111;
  if ( v111 )
  {
    v111 = 0LL;
    (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v69 + 16LL))(v69);
  }
  v70 = v112;
  if ( v112 )
  {
    v112 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 16LL))(v70);
  }
  v71 =  CPinnedList::`vcall'{144,{flat}}((__int64)v113, (__int64)v114);
  if ( v71 >= 0 )
  {
    v72 = v113;
    if ( v113 )
    {
      v113 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v72 + 16LL))(v72);
    }
LABEL_137:
    v67 = 1;
    goto LABEL_138;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    47LL,
    (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
    (const char *)(unsigned int)v71);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v113);
LABEL_96:
  v127 = 0LL;
  v54 = -1LL;
  do
  {
    ++v54;
  }
  while ( aVisible[v54] );
  if ( v54 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    goto LABEL_100;
  }
  v61 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v54);
  v62 = v61 - 1;
  if ( (unsigned int)v54 < v61 )
  {
    v62 = v54;
  }
  v63 = WindowsCreateStringReference(L"Visible", v62, &v126, &v127);
  if ( v63 < 0 )
  {
LABEL_217:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v63);
    goto LABEL_218;
  }
  LODWORD(v115) = 6;
  v65 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v119,
          (__int64)v127,
          v64,
          v114);
  a4 = v119;
  v66 = v65 < 0;
  v67 = 0;
  if ( !v66 )
  {
    goto LABEL_137;
  }
LABEL_138:
  if ( v67 )
  {
    v105 = (CToastCenterExperienceManager *)((char *)this - 88);
    if ( v114[0] )
    {
      v106 = CToastCenterExperienceManager::Show(v105, 0);
      if ( v106 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1227LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
          (const char *)(unsigned int)v106);
      }
      v110 = 1;
    }
    else
    {
      v107 = CToastCenterExperienceManager::Hide(v105);
      if ( v107 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1232LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
          (const char *)(unsigned int)v107);
      }
    }
    ToastCenterTelemetry::EM_EventQueuedActivity::Visible((ToastCenterTelemetry::EM_EventQueuedActivity *)&v128);
  }
  v127 = 0LL;
  do
  {
    ++v9;
  }
  while ( aActive[v9] );
  if ( v9 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    __debugbreak();
  }
  if ( (int)v9 + 1 < (unsigned int)v9 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    __debugbreak();
  }
  v73 = WindowsCreateStringReference(L"Active", v9, &v126, &v127);
  if ( v73 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v73);
    goto LABEL_217;
  }
  v74 = v127;
  v118[0] = 0;
  v111 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v111);
  v112 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v112);
  if ( !a4 )
  {
    goto LABEL_147;
  }
  v75 = (**(__int64 (__fastcall ***)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *))a4)(
          a4,
          &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
          &v112);
  if ( v75 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      27LL,
      (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
      (const char *)(unsigned int)v75);
LABEL_147:
    v76 = v112;
    if ( v112 )
    {
      v112 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 16LL))(v76);
    }
    goto LABEL_149;
  }
  v113 = 0LL;
  v96 = v112;
  v97 = *(int (__fastcall **)(__int64, HSTRING, struct Windows::Foundation::IPropertyValue **))(*(_QWORD *)v112 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v113);
  if ( v97(v96, v74, &v113) < 0 )
  {
    v98 = v113;
    if ( v113 )
    {
      v113 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v98 + 16LL))(v98);
    }
    goto LABEL_147;
  }
  v99 = (**(__int64 (__fastcall ***)(struct Windows::Foundation::IPropertyValue *, GUID *, struct Windows::Foundation::IPropertyValue **))v113)(
          v113,
          &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
          &v111);
  if ( v99 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      37LL,
      (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
      (const char *)(unsigned int)v99);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v113);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v112);
LABEL_149:
    v77 = v111;
    if ( v111 )
    {
      v111 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v77 + 16LL))(v77);
    }
    goto LABEL_151;
  }
  v100 = v113;
  if ( v113 )
  {
    v113 = 0LL;
    (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v100 + 16LL))(v100);
  }
  v101 = v112;
  if ( v112 )
  {
    v112 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v101 + 16LL))(v101);
  }
  v102 =  CPinnedList::`vcall'{144,{flat}}((__int64)v111, (__int64)v118);
  if ( v102 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      47LL,
      (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
      (const char *)(unsigned int)v102);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v111);
LABEL_151:
    v78 = 0;
    goto LABEL_152;
  }
  v103 = v111;
  if ( v111 )
  {
    v111 = 0LL;
    (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v103 + 16LL))(v103);
  }
  v78 = 1;
LABEL_152:
  if ( !v78 )
  {
    goto LABEL_153;
  }
  v81 = (__int64 (__fastcall ****)(__int64, int *, __int64))((char *)this - 88);
  if ( !v118[0] )
  {
    v104 = CToastCenterExperienceManager::ReturnFocus(v81);
    if ( v104 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1247LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v104);
    }
    v82 = CToastCenterExperienceManager::Hide((CToastCenterExperienceManager *)((char *)this - 88));
    v83 = retaddr;
    if ( v82 >= 0 )
    {
      goto LABEL_166;
    }
    v84 = 1248LL;
    goto LABEL_165;
  }
  v82 = CToastCenterExperienceManager::Show((CToastCenterExperienceManager *)v81, 1u);
  v83 = retaddr;
  if ( v82 < 0 )
  {
    v84 = 1242LL;
LABEL_165:
    wil::details::in1diag3::_Log_Hr(
      v83,
      v84,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v82);
  }
LABEL_166:
  v110 = 1;
  ToastCenterTelemetry::EM_EventQueuedActivity::Active((ToastCenterTelemetry::EM_EventQueuedActivity *)&v128);
LABEL_153:
  WindowsDeleteString(v122);
  if ( v110 )
  {
    ToastCenterTelemetry::EM_EventQueuedActivity::RepositioningView((ToastCenterTelemetry::EM_EventQueuedActivity *)&v128);
    v79 = CToastCenterExperienceManager::PositionView((CToastCenterExperienceManager *)((char *)this - 88));
    if ( v79 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1268LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v79);
    }
  }
  v9 = (unsigned __int64)&ToastCenterTelemetry::EM_EventQueuedActivity::`vftable';
LABEL_157:
  wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (ToastCenterTelemetry::EM_DisplaySettingsChangeActivity *)&v128,
    0);
  if ( a4 )
  {
    (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)a4 + 16LL))(a4);
  }
  v128 = (void **)v9;
  wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v128);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v131);
  wil::details::shared_object<wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ToastCenterLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v130);
  wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ToastCenterLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ToastCenterLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v129);
  return 0LL;
}
