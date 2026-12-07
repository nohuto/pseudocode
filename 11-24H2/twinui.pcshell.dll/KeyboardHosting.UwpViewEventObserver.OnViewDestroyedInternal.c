/*
 * XREFs of ?OnViewDestroyedInternal@UwpViewEventObserver@KeyboardHosting@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?OnViewEvent@UwpViewEventObserver@KeyboardHosting@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@4567@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DestroyView@UwpViewEventObserver@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?RemoveViewInfoByView@TextUIViewRegistry@KeyboardHosting@@QEAA?AV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 */

void __fastcall KeyboardHosting::UwpViewEventObserver::OnViewDestroyedInternal(
        KeyboardHosting::TextUIViewRegistry **this,
        struct IUnknown *a2)
{
  const struct _tlgProvider_t *v3; // rdi
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // eax
  const struct _tlgProvider_t *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  struct KeyboardHosting::TextUIViewInfo *v10; // [rsp+40h] [rbp-10h] BYREF
  std::_Ref_count_base *v11; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  const wchar_t *v13; // [rsp+70h] [rbp+20h] BYREF
  PCWSTR StringRawBuffer; // [rsp+80h] [rbp+30h] BYREF
  const wchar_t *v15; // [rsp+88h] [rbp+38h] BYREF

  KeyboardHosting::TextUIViewRegistry::RemoveViewInfoByView(this[8], &v10, a2);
  if ( v10 )
  {
    v3 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v3 > 5u )
    {
      LODWORD(v13) = *(_DWORD *)v10;
      StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)v10 + 2), 0LL);
      v15 = (const wchar_t *)"viewInfo destroyed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        (__int64)v3,
        byte_18086C5D2,
        v4,
        v5,
        &v15,
        &StringRawBuffer,
        (__int64)&v13);
    }
    v6 = KeyboardHosting::UwpViewEventObserver::DestroyView((KeyboardHosting::UwpViewEventObserver *)this, v10);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        301LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\uwpvieweventobserver.cpp",
        (const char *)(unsigned int)v6);
    }
  }
  else
  {
    v7 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v7 > 5u )
    {
      v13 = (const wchar_t *)"viewInfo destroyed - no matching viewInfo";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        (__int64)v7,
        byte_18086B40D,
        v8,
        v9,
        &v13);
    }
  }
  if ( v11 )
  {
    std::_Ref_count_base::_Decref(v11);
  }
}
