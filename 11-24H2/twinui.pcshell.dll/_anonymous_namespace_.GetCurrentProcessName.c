/*
 * XREFs of _anonymous_namespace_::GetCurrentProcessName
 * Callers:
 *     _anonymous_namespace_::IsCurrentProcessExplorer
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56950078@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void *__fastcall anonymous_namespace_::GetCurrentProcessName(void *a1)
{
  DWORD CurrentProcessId; // eax
  HANDLE v3; // rax
  void *v5[3]; // [rsp+28h] [rbp-230h] BYREF
  WCHAR BaseName[256]; // [rsp+40h] [rbp-218h] BYREF

  v5[1] = a1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_56950078>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56950078>::GetImpl'::`2'::impl);
  std::wstring::wstring((char **)a1, &pvData);
  CurrentProcessId = GetCurrentProcessId();
  v3 = OpenProcess(0x410u, 0, CurrentProcessId);
  v5[0] = v3;
  if ( v3 != (HANDLE)-1LL && K32GetModuleBaseNameW(v3, 0LL, BaseName, 0x100u) )
  {
    std::wstring::assign((void **)a1, BaseName);
  }
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v5);
  return a1;
}
