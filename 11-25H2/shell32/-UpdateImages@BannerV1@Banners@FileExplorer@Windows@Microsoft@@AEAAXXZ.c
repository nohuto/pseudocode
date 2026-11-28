/*
 * XREFs of ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x1801D2050
 * Callers:
 *     ?OnPropertyChanged@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@7@1@Z @ 0x18015BA10 (-OnPropertyChanged@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@Direct.c)
 *     ?RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z @ 0x1805AD770 (-RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z @ 0x180058924 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z.c)
 *     ??1ValueRef@@QEAA@XZ @ 0x18005E148 (--1ValueRef@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801392DC (--1-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integr.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x1801A2A68 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHBITMAP__@@XZ @ 0x18022E1B8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObjec.c)
 *     ?GetLogoBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAJUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1805B27D8 (-GetLogoBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAJUtagSIZE@@PEAPEAUHBITMAP_.c)
 *     ?GetScaledHBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUHBITMAP__@@UtagSIZE@@PEAPEAU6@@Z @ 0x1805B2868 (-GetScaledHBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUHBITMAP__@@UtagSIZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerV1::UpdateImages(
        Microsoft::Windows::FileExplorer::Banners::BannerData **this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v4; // rsi
  struct DirectUI::Element *Root; // rax
  __int64 v6; // rax
  HWND v7; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v8; // rbx
  HBITMAP *v9; // rax
  HBITMAP v10; // rcx
  bool v11; // zf
  struct DirectUI::Value *Graphic; // rax
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  DirectUI::Element *v15; // rsi
  struct DirectUI::Element *v16; // rax
  __int64 v17; // rax
  HWND v18; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v19; // rbx
  HBITMAP *v20; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v21; // rcx
  HBITMAP v22; // rdx
  struct DirectUI::Value *v23; // rax
  HBITMAP v24; // [rsp+50h] [rbp+20h] BYREF
  struct tagSIZE v25; // [rsp+58h] [rbp+28h] BYREF

  if ( this[26] )
  {
    v2 = StrToID(L"BannerLogo");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v2);
    v4 = Descendent;
    if ( Descendent )
    {
      DirectUI::Element::RemoveLocalValue(Descendent, DirectUI::Element::ContentProp);
      v25 = (struct tagSIZE)0x3A0000003ALL;
      Root = DirectUI::Element::GetRoot((DirectUI::Element *)this);
      v6 = element_cast<DirectUI::HWNDElement>((__int64)Root);
      v7 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 360LL))(v6);
      SHLogicalToPhysicalDPI(v7, &v25);
      v24 = 0LL;
      v8 = this[26];
      v9 = (HBITMAP *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put(&v24);
      Microsoft::Windows::FileExplorer::Banners::BannerData::GetLogoBitmap(v8, v25, v9);
      v10 = v24;
      v11 = v24 == 0LL;
      *((_BYTE *)this + 256) = v24 != 0LL;
      if ( !v11 )
      {
        Graphic = DirectUI::Value::CreateGraphic(v10, 2u, 0xFFFFFFFF, 0, 0, 0);
        v25 = (struct tagSIZE)Graphic;
        *((_BYTE *)this + 256) = Graphic != 0LL;
        if ( Graphic )
        {
          v24 = 0LL;
          DirectUI::Element::SetValue(v4, DirectUI::Element::ContentProp, 1, Graphic);
        }
        ValueRef::~ValueRef((DirectUI::Value **)&v25);
      }
      wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>((void **)&v24);
    }
    v13 = StrToID(L"BannerBackground");
    v14 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v13);
    v15 = v14;
    if ( v14 )
    {
      DirectUI::Element::RemoveLocalValue(v14, DirectUI::Element::ContentProp);
      v25.cx = 146;
      v25.cy = 132;
      v16 = DirectUI::Element::GetRoot((DirectUI::Element *)this);
      v17 = element_cast<DirectUI::HWNDElement>((__int64)v16);
      v18 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 360LL))(v17);
      SHLogicalToPhysicalDPI(v18, &v25);
      v24 = 0LL;
      v19 = this[26];
      v20 = (HBITMAP *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put(&v24);
      *v20 = 0LL;
      v22 = (HBITMAP)*((_QWORD *)v19 + 24);
      if ( v22 )
        Microsoft::Windows::FileExplorer::Banners::BannerData::GetScaledHBitmap(v21, v22, v25, v20);
      if ( v24 )
      {
        v23 = DirectUI::Value::CreateGraphic(v24, 2u, 0xFFFFFFFF, 0, 0, 0);
        v25 = (struct tagSIZE)v23;
        if ( v23 )
        {
          v24 = 0LL;
          DirectUI::Element::SetValue(v15, DirectUI::Element::ContentProp, 1, v23);
        }
        ValueRef::~ValueRef((DirectUI::Value **)&v25);
      }
      wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>((void **)&v24);
    }
  }
}
