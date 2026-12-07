/*
 * XREFs of ?GetAppViewTitle@AppViewTitleChangeListener@DataEngine@TaskFlow@Shell@Internal@Windows@@UEAAJ_KPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Windows::Internal::Shell::TaskFlow::DataEngine::AppViewTitleChangeListener::GetAppViewTitle(
        Windows::Internal::Shell::TaskFlow::DataEngine::AppViewTitleChangeListener *this,
        __int64 a2,
        HSTRING *a3)
{
  __int64 v4; // rax
  HSTRING v5; // rax
  HSTRING string; // [rsp+20h] [rbp-48h] BYREF
  const unsigned __int16 *v8; // [rsp+28h] [rbp-40h] BYREF
  void *v9[4]; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  string = 0LL;
  v4 = (*(__int64 (__fastcall **)(char *, void **, __int64))(*((_QWORD *)this - 3) + 72LL))((char *)this - 24, v9, a2);
  if ( *(_QWORD *)(v4 + 24) > 7uLL )
  {
    v4 = *(_QWORD *)v4;
  }
  v8 = (const unsigned __int16 *)v4;
  Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(&string, &v8);
  std::wstring::_Tidy_deallocate(v9);
  v5 = string;
  string = 0LL;
  *a3 = v5;
  WindowsDeleteString(0LL);
  return 0LL;
}
