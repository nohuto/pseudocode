/*
 * XREFs of ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ
 * Callers:
 *     ?OnPropertyChanged@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@7@1@Z
 *     ?RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1ValueRef@@QEAA@XZ
 *     ?GetLogoBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAJUtagSIZE@@PEAPEAUHBITMAP__@@@Z
 *     ?GetScaledHBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUHBITMAP__@@UtagSIZE@@PEAPEAU6@@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHBITMAP__@@XZ
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerV1::UpdateImages(
        Microsoft::Windows::FileExplorer::Banners::BannerV1 *this)
{
  unsigned __int16 v2; // ax
  __int64 Descendent; // rax
  __int64 v4; // rsi
  __int64 Root; // rax
  __int64 v6; // rax
  HWND v7; // rax
  HBITMAP *v8; // rbx
  void **v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  bool v12; // zf
  __int64 Graphic; // rax
  unsigned __int16 v14; // ax
  __int64 v15; // rax
  __int64 v16; // rsi
  __int64 v17; // rax
  __int64 v18; // rax
  HWND v19; // rax
  __int64 v20; // rbx
  HBITMAP *v21; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v22; // rcx
  HBITMAP v23; // rdx
  __int64 v24; // rax
  __int64 v25; // [rsp+20h] [rbp-10h]
  __int64 v26; // [rsp+28h] [rbp-8h]
  __int64 v27; // [rsp+50h] [rbp+20h] BYREF
  struct tagSIZE v28; // [rsp+58h] [rbp+28h] BYREF

  if ( *((_QWORD *)this + 26) )
  {
    v2 = StrToID((__int64)L"BannerLogo");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v2);
    v4 = Descendent;
    if ( Descendent )
    {
      DirectUI::Element::RemoveLocalValue(Descendent, (__int64)DirectUI::Element::ContentProp);
      v28 = (struct tagSIZE)0x3A0000003ALL;
      Root = DirectUI::Element::GetRoot((__int64)this);
      v6 = element_cast<DirectUI::HWNDElement>(Root);
      v7 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 360LL))(v6);
      SHLogicalToPhysicalDPI(v7, &v28);
      v27 = 0LL;
      v8 = (HBITMAP *)*((_QWORD *)this + 26);
      v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put((void **)&v27);
      Microsoft::Windows::FileExplorer::Banners::BannerData::GetLogoBitmap(v8, v28, (HBITMAP *)v9);
      v11 = v27;
      v12 = v27 == 0;
      *((_BYTE *)this + 256) = v27 != 0;
      if ( !v12 )
      {
        LOBYTE(v26) = 0;
        LOBYTE(v25) = 0;
        LOBYTE(v10) = 2;
        Graphic = DirectUI::Value::CreateGraphic(v11, v10, 0xFFFFFFFFLL, 0LL, v25, v26);
        v28 = (struct tagSIZE)Graphic;
        *((_BYTE *)this + 256) = Graphic != 0;
        if ( Graphic )
        {
          v27 = 0LL;
          DirectUI::Element::SetValue(v4, (__int64)DirectUI::Element::ContentProp, 1LL, Graphic);
        }
        ValueRef::~ValueRef((ValueRef *)&v28);
      }
      wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>((void **)&v27);
    }
    v14 = StrToID((__int64)L"BannerBackground");
    v15 = DirectUI::Element::FindDescendent((__int64)this, v14);
    v16 = v15;
    if ( v15 )
    {
      DirectUI::Element::RemoveLocalValue(v15, (__int64)DirectUI::Element::ContentProp);
      v28.cx = 146;
      v28.cy = 132;
      v17 = DirectUI::Element::GetRoot((__int64)this);
      v18 = element_cast<DirectUI::HWNDElement>(v17);
      v19 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 360LL))(v18);
      SHLogicalToPhysicalDPI(v19, &v28);
      v27 = 0LL;
      v20 = *((_QWORD *)this + 26);
      v21 = (HBITMAP *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put((void **)&v27);
      *v21 = 0LL;
      v23 = *(HBITMAP *)(v20 + 192);
      if ( v23 )
      {
        Microsoft::Windows::FileExplorer::Banners::BannerData::GetScaledHBitmap(v22, v23, v28, v21);
      }
      if ( v27 )
      {
        LOBYTE(v26) = 0;
        LOBYTE(v25) = 0;
        LOBYTE(v23) = 2;
        v24 = DirectUI::Value::CreateGraphic(v27, (__int64)v23, 0xFFFFFFFFLL, 0LL, v25, v26);
        v28 = (struct tagSIZE)v24;
        if ( v24 )
        {
          v27 = 0LL;
          DirectUI::Element::SetValue(v16, (__int64)DirectUI::Element::ContentProp, 1LL, v24);
        }
        ValueRef::~ValueRef((ValueRef *)&v28);
      }
      wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>((void **)&v27);
    }
  }
}
