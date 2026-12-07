/*
 * XREFs of GetSystemDefault
 * Callers:
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     __security_check_cookie
 *     IsSHELL32_SHIsVirtualDevicePresent
 *     memset_0
 */

__int64 __fastcall GetSystemDefault(unsigned __int16 *a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  const char *v5; // r9
  void *v6; // rax
  void *v8[2]; // [rsp+30h] [rbp-78h] BYREF
  unsigned __int16 v9[40]; // [rsp+40h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v2 = 0;
  *a2 = 0LL;
  if ( IsSHELL32_SHIsVirtualDevicePresent() )
  {
    return 2147943555LL;
  }
  memset_0(v9, 0, sizeof(v9));
  if ( SHRegGetStringEx(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\AppDefaults\\DefaultApplications",
         a1,
         2u,
         v9,
         0x28u) < 0
    || !v9[0] )
  {
    return 2147943555LL;
  }
  wil::make_cotaskmem_string_nothrow((wil *)v8, v9, 0xFFFFFFFFFFFFFFFFuLL, v5);
  v6 = v8[0];
  if ( v8[0] )
  {
    v8[0] = 0LL;
    *a2 = v6;
  }
  else
  {
    v2 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      689LL,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
      (const char *)0x8007000ELL);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v8);
  return v2;
}
