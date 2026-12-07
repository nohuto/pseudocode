/*
 * XREFs of ?OnPropertyChanged@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@7@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z
 *     ??1ValueRef@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@H@Z
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerV1::OnPropertyChanged(
        Microsoft::Windows::FileExplorer::Banners::BannerV1 *this,
        const struct DirectUI::PropertyInfo *a2,
        unsigned int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  int v9; // r15d
  unsigned __int16 v10; // ax
  __int64 Descendent; // rax
  __int64 Root; // rax
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rax
  HWND v16; // rax
  HWND v17; // rax
  bool v18; // bl
  unsigned __int16 v19; // ax
  __int64 v20; // rax
  __int64 v21; // rdx
  unsigned __int16 v22; // ax
  struct DirectUI::Element *v23; // rax
  int v24; // eax
  int v25; // [rsp+30h] [rbp-38h] BYREF
  int v26[2]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v27; // [rsp+40h] [rbp-28h] BYREF
  Microsoft::Windows::FileExplorer::Banners::BannerV1 *v28; // [rsp+48h] [rbp-20h] BYREF
  int v29; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]

  if ( a2 == DirectUI::Element::ExtentProp() && (*((_DWORD *)a2 + 2) & 3) == a3 )
  {
    v9 = 0;
    v10 = StrToID((__int64)L"BannerDescription");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v10);
    if ( Descendent )
    {
      *(_QWORD *)v26 = DirectUI::Element::GetValue(Descendent, (__int64)DirectUI::Element::PaddingProp, 2LL, 0LL);
      v9 = *(_DWORD *)(DirectUI::Value::GetRect(*(__int64 *)v26) + 8);
      ValueRef::~ValueRef((ValueRef *)v26);
    }
    (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerV1 *, Microsoft::Windows::FileExplorer::Banners::BannerV1 **))(*(_QWORD *)this + 384LL))(
      this,
      &v28);
    Root = DirectUI::Element::GetRoot((__int64)this);
    v13 = element_cast<DirectUI::HWNDElement>(Root);
    v26[0] = 146;
    v14 = DirectUI::Element::GetRoot((__int64)this);
    v15 = element_cast<DirectUI::HWNDElement>(v14);
    v16 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 360LL))(v15);
    SHLogicalToPhysicalDPI(v16, v26, 0LL);
    v25 = 24;
    v17 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 360LL))(v13);
    SHLogicalToPhysicalDPI(v17, &v25, 0LL);
    LODWORD(v13) = (_DWORD)v28 + v26[0] + v25 - v9;
    v27 = 0LL;
    v18 = *(_DWORD *)DirectUI::Element::GetExtent((__int64)this, (__int64)&v27) >= (int)v13;
    v19 = StrToID((__int64)L"BannerBackground");
    v20 = DirectUI::Element::FindDescendent((__int64)this, v19);
    if ( v20 )
    {
      LOBYTE(v21) = v18;
      DirectUI::Element::SetVisible(v20, v21);
    }
    ValueRef::~ValueRef((ValueRef *)&v27);
  }
  else if ( a2 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::ScaleFactorProp()
         && (*((_DWORD *)a2 + 2) & 3) == a3 )
  {
    v28 = this;
    v29 = 0;
    DirectUI::Element::StartDefer((__int64)this, (__int64)&v29);
    Microsoft::Windows::FileExplorer::Banners::BannerV1::UpdateImages(this);
    v22 = StrToID((__int64)L"BannerDescription");
    v23 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v22);
    if ( v23 )
    {
      v24 = Microsoft::Windows::FileExplorer::Banners::BannerV1::SetBodyTextHeight(this, v23);
      if ( v24 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          64LL,
          (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
          (const char *)(unsigned int)v24);
      }
    }
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v28);
  }
  DirectUI::Button::OnPropertyChanged((__int64)this, (__int64)a2, a3, (__int64)a4, (__int64)a5);
}
