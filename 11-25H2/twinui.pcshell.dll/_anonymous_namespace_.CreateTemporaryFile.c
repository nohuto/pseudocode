/*
 * XREFs of _anonymous_namespace_::CreateTemporaryFile
 * Callers:
 *     _anonymous_namespace_::CreateTemporaryLogoFile
 * Callees:
 *     ??$?0PEBG$0A@@path@filesystem@std@@QEAA@AEBQEBGW4format@012@@Z
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@G@1@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??$TemporaryLogoFileCreated@PEBG@PinManagerTelemetry@@SAX$$QEAPEBG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??Kfilesystem@std@@YA?AVpath@01@AEBV201@0@Z
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     wil::details::unique_storage_wil::details::handle_invalid_resource_policy_void_(__cdecl_)(void__)_&_anonymous_namespace_::DeleteAndCloseFileHandle___::_unique_storage_wil::details::handle_invalid_resource_policy_void_(__cdecl_)(void__)_&_anonymous_namespace_::DeleteAndCloseFileHandle___
 */

// Hidden C++ exception states: #wind=11
_QWORD *__fastcall anonymous_namespace_::CreateTemporaryFile(_QWORD *a1, __int128 *a2)
{
  DWORD TempPath2W; // eax
  const char *v5; // r9
  DWORD v6; // ebx
  const char *v7; // r9
  HRESULT v8; // eax
  char **v9; // rax
  __int64 v10; // r9
  __int64 v11; // rax
  _QWORD *v12; // rax
  const WCHAR *v13; // rcx
  char *FileW; // rbx
  const char *v15; // r9
  LPCWSTR *v16; // rax
  DWORD dwCreationDisposition; // [rsp+20h] [rbp-E0h]
  __int128 v19; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v20; // [rsp+58h] [rbp-A8h]
  void *v21[4]; // [rsp+68h] [rbp-98h] BYREF
  void *v22[4]; // [rsp+88h] [rbp-78h] BYREF
  void *v23[4]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v24; // [rsp+C8h] [rbp-38h] BYREF
  LPWSTR Buffer; // [rsp+D0h] [rbp-30h] BYREF
  LPCWSTR lpFileName[2]; // [rsp+D8h] [rbp-28h] BYREF
  __m128i si128; // [rsp+E8h] [rbp-18h]
  GUID pguid; // [rsp+F8h] [rbp-8h] BYREF
  OLECHAR sz[40]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v24 = (__int64)a1;
  TempPath2W = GetTempPath2W(0, 0LL);
  v6 = TempPath2W;
  if ( !TempPath2W )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x24,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\NotificationPinConsentPrompt.cpp",
      v5);
  }
  Buffer = 0LL;
  wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &Buffer,
    0LL,
    TempPath2W,
    v5);
  if ( !GetTempPath2W(v6, Buffer) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x27,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\NotificationPinConsentPrompt.cpp",
      v7);
  }
  pguid = 0LL;
  v8 = CoCreateGuid(&pguid);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      44LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\NotificationPinConsentPrompt.cpp",
      (const char *)(unsigned int)v8,
      dwCreationDisposition);
  }
  if ( !StringFromGUID2(&pguid, sz, 39) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      46LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\NotificationPinConsentPrompt.cpp",
      (const char *)0x8000FFFFLL,
      dwCreationDisposition);
  }
  v9 = std::wstring::wstring((char **)v23, a2);
  v11 = std::operator+<unsigned short>((__int64)v22, (char *)sz, (__int64)v9, v10);
  v19 = 0LL;
  v20 = 0LL;
  v19 = *(_OWORD *)v11;
  v20 = *(_OWORD *)(v11 + 16);
  *(_QWORD *)(v11 + 16) = 0LL;
  *(_QWORD *)(v11 + 24) = 7LL;
  *(_WORD *)v11 = 0;
  v24 = (__int64)Buffer;
  v12 = std::filesystem::path::path(v21, &v24);
  std::filesystem::operator/((std::filesystem *)lpFileName, (__int64)v12, (std::filesystem::path *)&v19);
  std::wstring::_Tidy_deallocate(v21);
  std::wstring::_Tidy_deallocate((void **)&v19);
  std::wstring::_Tidy_deallocate(v22);
  std::wstring::_Tidy_deallocate(v23);
  v13 = (const WCHAR *)lpFileName;
  if ( si128.m128i_i64[1] > 7uLL )
  {
    v13 = lpFileName[0];
  }
  FileW = (char *)CreateFileW(v13, 0, 7u, 0LL, 1u, 0x100u, 0LL);
  v24 = (__int64)FileW;
  if ( (unsigned __int64)(FileW - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x34,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\NotificationPinConsentPrompt.cpp",
      v15);
  }
  v16 = lpFileName;
  if ( si128.m128i_i64[1] > 7uLL )
  {
    v16 = (LPCWSTR *)lpFileName[0];
  }
  v24 = (__int64)v16;
  PinManagerTelemetry::TemporaryLogoFileCreated<unsigned short const *>((const WCHAR **)&v24);
  *a1 = FileW;
  v24 = -1LL;
  *(_OWORD *)(a1 + 1) = *(_OWORD *)lpFileName;
  *(__m128i *)(a1 + 3) = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(lpFileName[0]) = 0;
  wil::details::unique_storage_wil::details::handle_invalid_resource_policy_void____cdecl___void______anonymous_namespace_::DeleteAndCloseFileHandle___::_unique_storage_wil::details::handle_invalid_resource_policy_void____cdecl___void______anonymous_namespace_::DeleteAndCloseFileHandle___((void **)&v24);
  std::wstring::_Tidy_deallocate((void **)lpFileName);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&Buffer);
  return a1;
}
