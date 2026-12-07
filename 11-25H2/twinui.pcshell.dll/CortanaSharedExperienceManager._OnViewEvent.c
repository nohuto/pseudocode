/*
 * XREFs of ?_OnViewEvent@CortanaSharedExperienceManager@@AEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?_OnViewEventHandler@CortanaSharedExperienceManager@@AEAAJPEAUIShellExperienceView@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewEventArg@3456@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$CortanaExperienceManager_SuspensionAllowedByApp@AEA_N@CortanaProactiveTelemetry@@SAXAEA_N@Z
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z
 *     ??$Start@PEBG@CortanaExperienceManager_OnEventQueued@CortanaProactiveTelemetry@@SA?AV01@$$QEAPEBG@Z
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??0PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA@PEAUIPropertySet@Collections@Foundation@3@@Z
 *     ??1CortanaExperienceManager_OnEventQueued@CortanaProactiveTelemetry@@QEAA@XZ
 *     ??8Wrappers@WRL@Microsoft@@YA_NAEBQEAUHSTRING__@@AEBVHStringReference@012@@Z
 *     ?_CancelDeferredSuspensionTimer@CortanaSharedExperienceManager@@AEAAJXZ
 *     ?_IsViewVisible@CortanaSharedExperienceManager@@AEAA_NXZ
 *     ?_StartDeferredSuspensionTimer@CortanaSharedExperienceManager@@AEAAJXZ
 *     ?CortanaExperienceManager_ShellSearchReadyEventSet@CortanaExperienceManager_OnEventQueued@CortanaProactiveTelemetry@@QEAAXXZ
 *     ?CortanaExperienceManager_SuspensionDisabled@CortanaProactiveTelemetry@@SAXXZ
 *     ?GetStringWithDefault@PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA?AVHString@Wrappers@WRL@Microsoft@@PEAUHSTRING__@@PEBG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetExistingEvent@@YAXPEBG@Z
 *     ?Stop@?$ActivityBase@VCortanaProactiveLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CortanaSharedExperienceManager::_OnViewEvent(
        CortanaSharedExperienceManager *this,
        HSTRING string,
        struct Windows::Foundation::Collections::IPropertySet *a3)
{
  HSTRING_HEADER *v5; // rax
  Windows::Internal::ShellHelpers::PropertySetHelper *v6; // rbx
  HSTRING_HEADER *v7; // rax
  __int64 v8; // r8
  int v9; // ebx
  bool *v10; // rbx
  __int64 v11; // rcx
  HSTRING_HEADER *v12; // rax
  __int64 v13; // rcx
  const struct _tlgProvider_t *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r9
  HSTRING_HEADER *v17; // rax
  Windows::Internal::ShellHelpers::PropertySetHelper *v18; // rbx
  HSTRING_HEADER *v19; // rax
  __int64 v20; // rdi
  __int64 (__fastcall *v21)(__int64, SID *, GUID *, PCWSTR *); // rbx
  int v22; // eax
  __int64 v23; // rdx
  _BYTE v25[8]; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING stringa; // [rsp+38h] [rbp-C8h] BYREF
  PCWSTR StringRawBuffer; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v28; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING_HEADER v29; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+68h] [rbp-98h]
  volatile signed __int32 *v31[42]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  stringa = string;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued::Start<unsigned short const *>(
    (CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued *)v31,
    &StringRawBuffer);
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, (const WCHAR **)&off_1807D7F30);
  if ( !Microsoft::WRL::Wrappers::operator==(&stringa, (__int64)v5) )
  {
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, (const WCHAR **)&off_1807D7F28);
    if ( Microsoft::WRL::Wrappers::operator==(&stringa, (__int64)v12) )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 62) + 80LL))(*((_QWORD *)this + 62));
      SetExistingEvent(L"ShellSearchReadyEvent");
      CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued::CortanaExperienceManager_ShellSearchReadyEventSet((CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued *)v31);
      v14 = SingleViewExperienceLogging::Provider(v13);
      if ( *(_DWORD *)v14 > 5u && tlgKeywordOn((__int64)v14, 0x200000000000LL) )
      {
        stringa = (HSTRING)L"Windows.Internal.ShellExperience.Cortana";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
          v15,
          byte_18086C862,
          0LL,
          v16,
          (const WCHAR **)&stringa);
      }
      goto LABEL_21;
    }
    v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, (const WCHAR **)&off_1807D7F38);
    if ( Microsoft::WRL::Wrappers::operator==(&stringa, (__int64)v17) )
    {
      v18 = Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v28,
              a3);
      v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, (const WCHAR **)&off_1807D7F20);
      Windows::Internal::ShellHelpers::PropertySetHelper::GetStringWithDefault(
        v18,
        &stringa,
        (HSTRING)v19[1].Reserved.Reserved1,
        0LL);
      v30 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      StringRawBuffer = 0LL;
      v20 = *((_QWORD *)this + 51);
      v21 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, PCWSTR *))(*(_QWORD *)v20 + 24LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&StringRawBuffer);
      v22 = v21(v20, &SID_ImmersiveLauncher, &GUID_5ef7890f_319b_4259_8d0f_36e5ff0916ce, &StringRawBuffer);
      v9 = v22;
      if ( v22 < 0 )
      {
        v23 = 1218LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v23,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanasharedexperiencemanager.cpp",
          (const char *)(unsigned int)v22);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&StringRawBuffer);
        WindowsDeleteString(stringa);
        stringa = 0LL;
        goto LABEL_22;
      }
      v22 = (*(__int64 (__fastcall **)(PCWSTR, HSTRING))(*(_QWORD *)StringRawBuffer + 32LL))(StringRawBuffer, stringa);
      v9 = v22;
      if ( v22 < 0 )
      {
        v23 = 1219LL;
        goto LABEL_17;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&StringRawBuffer);
      WindowsDeleteString(stringa);
    }
LABEL_21:
    wil::ActivityBase<CortanaProactiveLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v31);
    v9 = 0;
    goto LABEL_22;
  }
  v25[0] = 0;
  v6 = Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
         (Windows::Internal::ShellHelpers::PropertySetHelper *)&stringa,
         a3);
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, (const WCHAR **)&off_1807D7F18);
  v9 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v6,
         (__int64)v7[1].Reserved.Reserved1,
         v8,
         v25);
  v30 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&stringa);
  if ( v9 >= 0 )
  {
    v10 = (bool *)this + 536;
    if ( *((_BYTE *)this + 536) != (v25[0] != 0) )
    {
      *v10 = v25[0] != 0;
      CortanaProactiveTelemetry::CortanaExperienceManager_SuspensionAllowedByApp<bool &>((char *)this + 536);
      if ( *v10 )
      {
        if ( !CortanaSharedExperienceManager::_IsViewVisible(this) )
        {
          CortanaSharedExperienceManager::_StartDeferredSuspensionTimer((_TP_TIMER **)this);
        }
      }
      else
      {
        CortanaSharedExperienceManager::_CancelDeferredSuspensionTimer((_TP_TIMER **)this);
        if ( !CortanaSharedExperienceManager::_IsViewVisible(this) )
        {
          CortanaProactiveTelemetry::CortanaExperienceManager_SuspensionDisabled(v11);
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 62) + 88LL))(*((_QWORD *)this + 62));
        }
      }
    }
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1168LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanasharedexperiencemanager.cpp",
    (const char *)(unsigned int)v9);
LABEL_22:
  CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued::~CortanaExperienceManager_OnEventQueued(v31);
  return (unsigned int)v9;
}
