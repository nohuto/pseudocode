/*
 * XREFs of ?OnPropertyChanged@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@7@1@Z @ 0x18015BA10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18005DBD0 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ??1ValueRef@@QEAA@XZ @ 0x18005E148 (--1ValueRef@@QEAA@XZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x180157A10 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@H@Z @ 0x1801A2790 (-SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@H.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x1801A2A68 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x1801D2050 (-UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerV1::OnPropertyChanged(
        Microsoft::Windows::FileExplorer::Banners::BannerV1 *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  LONG right; // r15d
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *Root; // rax
  __int64 v13; // rbx
  struct DirectUI::Element *v14; // rax
  __int64 v15; // rax
  HWND v16; // rax
  HWND v17; // rax
  bool v18; // bl
  unsigned __int16 v19; // ax
  DirectUI::Element *v20; // rax
  unsigned __int16 v21; // ax
  struct DirectUI::Element *v22; // rax
  int v23; // r8d
  int v24; // eax
  int v25; // [rsp+30h] [rbp-38h] BYREF
  int v26[2]; // [rsp+38h] [rbp-30h] BYREF
  struct DirectUI::Value *v27; // [rsp+40h] [rbp-28h] BYREF
  Microsoft::Windows::FileExplorer::Banners::BannerV1 *v28; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v29; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]

  if ( a2 == DirectUI::Element::ExtentProp() && (*((_DWORD *)a2 + 2) & 3) == a3 )
  {
    right = 0;
    v10 = StrToID(L"BannerDescription");
    Descendent = DirectUI::Element::FindDescendent(this, v10);
    if ( Descendent )
    {
      *(_QWORD *)v26 = DirectUI::Element::GetValue(
                         Descendent,
                         (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::PaddingProp,
                         2,
                         0LL);
      right = DirectUI::Value::GetRect(*(DirectUI::Value **)v26)->right;
      ValueRef::~ValueRef((DirectUI::Value **)v26);
    }
    (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerV1 *, Microsoft::Windows::FileExplorer::Banners::BannerV1 **))(*(_QWORD *)this + 384LL))(
      this,
      &v28);
    Root = DirectUI::Element::GetRoot(this);
    v13 = element_cast<DirectUI::HWNDElement>(Root);
    v26[0] = 146;
    v14 = DirectUI::Element::GetRoot(this);
    v15 = element_cast<DirectUI::HWNDElement>(v14);
    v16 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 360LL))(v15);
    SHLogicalToPhysicalDPI(v16, v26, 0LL);
    v25 = 24;
    v17 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 360LL))(v13);
    SHLogicalToPhysicalDPI(v17, &v25, 0LL);
    LODWORD(v13) = (_DWORD)v28 + v26[0] + v25 - right;
    v27 = 0LL;
    v18 = DirectUI::Element::GetExtent(this, &v27)->cx >= (int)v13;
    v19 = StrToID(L"BannerBackground");
    v20 = DirectUI::Element::FindDescendent(this, v19);
    if ( v20 )
      DirectUI::Element::SetVisible(v20, v18);
    ValueRef::~ValueRef(&v27);
  }
  else if ( a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::ScaleFactorProp()
         && (*((_DWORD *)a2 + 2) & 3) == a3 )
  {
    v28 = this;
    v29 = 0;
    DirectUI::Element::StartDefer(this, &v29);
    Microsoft::Windows::FileExplorer::Banners::BannerV1::UpdateImages(this);
    v21 = StrToID(L"BannerDescription");
    v22 = DirectUI::Element::FindDescendent(this, v21);
    if ( v22 )
    {
      v24 = Microsoft::Windows::FileExplorer::Banners::BannerV1::SetBodyTextHeight(this, v22, v23);
      if ( v24 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x40,
          (int)"shell\\shell32\\banners\\bannerv1.cpp",
          (const char *)(unsigned int)v24);
    }
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v28);
  }
  DirectUI::Button::OnPropertyChanged(this, a2, a3, a4, a5);
}
