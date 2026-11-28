/*
 * XREFs of ?Update@CLauncherUIMode@@UEAAJPEAUIUnknown@@@Z @ 0x1802BA080
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Site@UIServiceProvider@@@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@XZ @ 0x180021FAC (--$Site@UIServiceProvider@@@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIServiceProvider@@@WRL@Micro.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLauncherUIMode::Update(CLauncherUIMode *this, struct IUnknown *a2)
{
  void *v3; // rbx
  int (__fastcall *v4)(void *, void *, GUID *, __int64 *); // rdi
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  void *v7; // [rsp+38h] [rbp-20h] BYREF

  CWRLObjectWithGITSite::Site<IServiceProvider>((CLauncherUIMode *)((char *)this - 96), &v7);
  v3 = v7;
  if ( v7 )
  {
    v6 = 0LL;
    v4 = *(int (__fastcall **)(void *, void *, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    if ( v4(v3, &unk_18067E578, &GUID_e1380b20_f578_40aa_bb7d_a22bd11b0836, &v6) >= 0 )
      (*(void (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)v6 + 24LL))(v6, a2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return 0LL;
}
