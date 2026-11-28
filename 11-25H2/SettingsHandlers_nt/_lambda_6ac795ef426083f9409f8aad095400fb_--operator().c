/*
 * XREFs of _lambda_6ac795ef426083f9409f8aad095400fb_::operator() @ 0x1801CED38
 * Callers:
 *     std::call_once__lambda_6ac795ef426083f9409f8aad095400fb___ @ 0x18005936C (std--call_once__lambda_6ac795ef426083f9409f8aad095400fb___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?valid@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ @ 0x18005D454 (-valid@-$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ.c)
 *     ?get@?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA?AVDesktopWallpaperHelper@Personalization@SystemSettings@@XZ @ 0x1801D20C8 (-get@-$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA-AVDesktopWallpa.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_6ac795ef426083f9409f8aad095400fb_::operator()(__int64 *a1)
{
  char result; // al
  _QWORD *v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rdi
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  result = std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::valid((_BYTE *)(*a1 + 280));
  if ( result )
  {
    try
    {
      v3 = (_QWORD *)std::future<SystemSettings::Personalization::DesktopWallpaperHelper>::get();
      v4 = *a1;
      v5 = *v3;
      if ( *(_QWORD *)(v4 + 296) != *v3 )
      {
        if ( v5 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 8LL))(*v3);
        v8 = *(_QWORD *)(v4 + 296);
        *(_QWORD *)(v4 + 296) = v5;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
      }
      result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    }
    catch ( ... )
    {
      return wil::details::in1diag3::Log_CaughtException(
               retaddr,
               (void *)0x3AB,
               (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
               v6);
    }
  }
  return result;
}
