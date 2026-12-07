/*
 * XREFs of _anonymous_namespace_::GetScreenClippingAUMID
 * Callers:
 *     ?CheckAndUpdateHostedAumid@CScreenClippingExperienceManager@@AEAAJXZ
 *     ?RegisterForViewExperience@CScreenClippingExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _anonymous_namespace_::TryGetAUMIDFromAppExtensionCatalog
 */

WCHAR *__fastcall anonymous_namespace_::GetScreenClippingAUMID(WCHAR *this)
{
  volatile signed __int32 **v2; // rax
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v5; // r9
  WCHAR *v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = this;
  v2 = (volatile signed __int32 **)winrt::hstring::hstring(
                                     (winrt::hstring *)&v7,
                                     L"com.microsoft.windows.app.screenclip");
  anonymous_namespace_::TryGetAUMIDFromAppExtensionCatalog((volatile signed __int32 **)this, v2, v3);
  if ( *(_DWORD *)SingleViewExperienceLogging::Provider(v4) > 5u )
  {
    v7 = (WCHAR *)winrt::hstring::c_str((winrt::hstring *)this);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      v5,
      byte_18085EC2A,
      0LL,
      v5,
      (const WCHAR **)&v7);
  }
  return this;
}
