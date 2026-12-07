/*
 * XREFs of ?HandleForegroundChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJ_KPEAW4ShellRequestType@2Shell@Internal@Windows@@@Z
 * Callers:
 *     ?OnForegroundChanged@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHWND__@@@Z
 *     ?OnForegroundChanged@TouchKeyboardExperienceManager@@AEAAXPEAUHWND__@@@Z
 * Callees:
 *     ??$HandleForegroundChanged@PEBGAEAKAEAW4ShellRequestType@KeyboardHosting@Shell@Internal@Windows@@@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAPEBGAEAKAEAW4ShellRequestType@KeyboardHosting@Shell@Internal@Windows@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?GetProcessAndThreadAndAppIdFromWindow@KeyboardHosting@@YA?AV?$tuple@KKV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@PEAUHWND__@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::HandleForegroundChanged(
        KeyboardHosting::TabTipAdapterPolicy *this,
        CallerIdentity *a2,
        enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType *a3,
        const char *a4)
{
  void **v6; // rbx
  void *Src; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h]
  int v10[6]; // [rsp+30h] [rbp-18h] BYREF
  const WCHAR *v11; // [rsp+50h] [rbp+8h] BYREF

  *(_DWORD *)a3 = 0;
  KeyboardHosting::GetProcessAndThreadAndAppIdFromWindow(&Src, a2, (__int64)a3, a4);
  *((_DWORD *)this + 176) = v10[0];
  *((_DWORD *)this + 177) = v9;
  v6 = (void **)((char *)this + 672);
  std::wstring::assign(v6, Src);
  if ( (unsigned __int64)v6[3] > 7 )
  {
    v6 = (void **)*v6;
  }
  v11 = (const WCHAR *)v6;
  TouchKeyboardExperienceTelemetryLogger::HandleForegroundChanged<unsigned short const *,unsigned long &,enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType &>(
    &v11,
    v10,
    (char *)a3);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&Src);
  return 0LL;
}
