/*
 * XREFs of ?QueryService@LauncherViewOptions@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1802FBE80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180022188 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     __ @ 0x1800C5E10 (__.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LauncherViewOptions::QueryService(
        LauncherViewOptions *this,
        struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  char v7; // bl
  _QWORD *v8; // rdx
  __int64 v9; // r8
  void **v10; // rax
  HRESULT Service; // eax
  unsigned int v12; // edi
  void *v14[2]; // [rsp+28h] [rbp-10h] BYREF

  v7 = 0;
  if ( _(&GUID_bafa21d8_b071_4cd8_853e_341203e557d3, a2) || _(&SID_ApplicationUserContextTokenInfo, v8) )
  {
    Service = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))(v9 - 16))(v9 - 16, a3, a4);
  }
  else
  {
    v10 = CWRLObjectWithGITSite::SiteUnk((CWRLObjectWithGITSite *)(v9 + 8), v14);
    v7 = 1;
    Service = IUnknown_QueryService((IUnknown *)*v10, a2, a3, a4);
  }
  v12 = Service;
  if ( (v7 & 1) != 0 )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
  return v12;
}
