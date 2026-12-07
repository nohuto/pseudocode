/*
 * XREFs of ?OnViewEvent@TouchKeyboardExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callers:
 *     ?Invoke@?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAVWindowMigrationEventArgs@2345@@Foundation@Windows@@V_lambda_899c02a8b0071860493a9dce8a869c2e_@@$0?0PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@3@PEAUIWindowMigrationEventArgs@6783@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@U?$AggregateType@PEAVWindowMigrationEventArgs@WindowManagementEvents@Shell@Internal@Windows@@PEAUIWindowMigrationEventArgs@2345@@4Foundation@5@@Foundation@Windows@@EAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@3@PEAUIWindowMigrationEventArgs@5673@@Z@Details@WRL@Microsoft@@UEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAUIWindowMigrationEventArgs@789Windows@@@Z
 * Callees:
 *     ??$OnViewCreatedFailed@AEBJ@TouchKeyboardExperienceTelemetryLogger@@SAXAEBJ@Z
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??4?$shared_ptr@VFlyoutView@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DestroyView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@@Z
 *     ?OnViewCreated@TouchKeyboardExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z
 *     ?OnViewDestroyed@TabTipAdapter@KeyboardHosting@@QEAAXI@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?ViewVisibilityRevokedChanged@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil::ResultFromException__lambda_c2b84dc65f1ba037143a467dc4ccf5a8___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TouchKeyboardExperienceManager::OnViewEvent(
        TouchKeyboardExperienceManager *this,
        struct IUnknown *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  int v5; // eax
  struct EventRegistrationToken v6; // r8
  unsigned int v7; // ebx
  struct IUnknown ***v9; // rbx
  struct IUnknown ***v10; // r14
  int v11; // eax
  std::_Ref_count_base *v12; // rbx
  const struct _tlgProvider_t *v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rsi
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // eax
  PCWSTR StringRawBuffer; // [rsp+40h] [rbp-30h] BYREF
  int v21[2]; // [rsp+48h] [rbp-28h] BYREF
  const wchar_t **v22; // [rsp+50h] [rbp-20h]
  std::_Ref_count_base *v23[2]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  int v25; // [rsp+B0h] [rbp+40h] BYREF
  struct IUnknown ***v26; // [rsp+B8h] [rbp+48h] BYREF

  v25 = 0;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, int *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v25);
  v7 = v5;
  if ( v5 >= 0 )
  {
    if ( v25 )
    {
      if ( v25 == 4 )
      {
        *(_OWORD *)v23 = 0LL;
        AcquireSRWLockExclusive((PSRWLOCK)this + 52);
        *(_QWORD *)v21 = (char *)this + 416;
        v9 = (struct IUnknown ***)*((_QWORD *)this + 53);
        v10 = (struct IUnknown ***)*((_QWORD *)this + 54);
        while ( v9 != v10 && !(unsigned int)SHIsSameObject(**v9, a2) )
        {
          v9 += 2;
        }
        v26 = v9;
        if ( v9 != *((struct IUnknown ****)this + 54) )
        {
          std::shared_ptr<FlyoutView>::operator=(v23, v9);
          *(_QWORD *)v21 = this;
          v22 = (const wchar_t **)&v26;
          v11 = wil::ResultFromException__lambda_c2b84dc65f1ba037143a467dc4ccf5a8___((__int64 *)v21);
          if ( v11 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              4480LL,
              (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
              (const char *)(unsigned int)v11);
          }
        }
        if ( this != (TouchKeyboardExperienceManager *)-416LL )
        {
          ReleaseSRWLockExclusive((PSRWLOCK)this + 52);
        }
        v12 = v23[0];
        v13 = TouchKeyboardExperienceTraceLogging::Provider();
        if ( v12 )
        {
          v16 = (__int64)v13;
          if ( *(_DWORD *)v13 > 5u )
          {
            LODWORD(v26) = *((_DWORD *)v12 + 26);
            StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)v12 + 14), 0LL);
            *(_QWORD *)v21 = "viewInfo destroyed";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
              v16,
              byte_18086C5D2,
              v17,
              v18,
              (const wchar_t **)v21,
              &StringRawBuffer,
              (__int64)&v26);
          }
          v19 = TouchKeyboardExperienceManager::DestroyView(this, v12);
          if ( v19 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              4491LL,
              (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
              (const char *)(unsigned int)v19);
          }
          KeyboardHosting::TabTipAdapter::OnViewDestroyed(
            *((KeyboardHosting::TabTipAdapter **)this + 72),
            *((_DWORD *)v12 + 26));
        }
        else if ( *(_DWORD *)v13 > 5u )
        {
          v26 = (struct IUnknown ***)"viewInfo destroyed - no matching viewInfo";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            (__int64)v13,
            byte_18086B40D,
            v14,
            v15,
            (const wchar_t **)&v26);
        }
        if ( v23[1] )
        {
          std::_Ref_count_base::_Decref(v23[1]);
        }
      }
      else if ( v25 == 7 )
      {
        TouchKeyboardExperienceTelemetryLogger::ViewVisibilityRevokedChanged();
      }
    }
    else
    {
      LODWORD(v26) = TouchKeyboardExperienceManager::OnViewCreated(
                       this,
                       (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)a2,
                       v6);
      if ( (int)v26 < 0 )
      {
        TouchKeyboardExperienceTelemetryLogger::OnViewCreatedFailed<long const &>((int *)&v26);
      }
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4444LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
    return v7;
  }
}
