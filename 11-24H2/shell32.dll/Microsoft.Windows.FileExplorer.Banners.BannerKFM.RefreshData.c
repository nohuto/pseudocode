/*
 * XREFs of ?RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z
 *     ??$Start@PEBGKW4BANNER_NOTIFICATION_EVENT@@I@BannerEvent@BannerTelemetry@@SA?AV01@$$QEAPEBG$$QEAK$$QEAW4BANNER_NOTIFICATION_EVENT@@$$QEAI@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1BannerEvent@BannerTelemetry@@QEAA@XZ
 *     ??1ValueRef@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXPEAUHWND__@@@Z
 *     ?GetLogoBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAJUtagSIZE@@PEAPEAUHBITMAP__@@@Z
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHBITMAP__@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z
 *     ?Stop@?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerKFM::RefreshData(
        Microsoft::Windows::FileExplorer::Banners::BannerKFM *this,
        struct Microsoft::Windows::FileExplorer::Banners::BannerData *a2)
{
  unsigned __int16 v3; // ax
  __int64 Descendent; // rsi
  const char *v5; // r9
  __int64 v6; // rax
  unsigned __int16 v7; // ax
  __int64 v8; // rax
  __int64 v9; // r14
  __int64 Root; // rax
  __int64 v11; // rax
  HWND v12; // rax
  HBITMAP *v13; // rbx
  void **v14; // rax
  int LogoBitmap; // eax
  __int64 v16; // rdx
  __int64 Graphic; // rax
  int v18; // eax
  unsigned int v19; // ebx
  int v20; // eax
  const char *v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r9
  __int64 v24; // rdx
  void **v25; // rcx
  int v26; // eax
  void **v27; // rcx
  __int64 v28; // r9
  __int64 v29; // rdx
  int v30; // eax
  unsigned __int16 v31; // ax
  __int64 v32; // rax
  unsigned __int16 v33; // ax
  __int64 v34; // rax
  __int64 v35; // rbx
  _WORD *v36; // rsi
  HWND v37; // rax
  unsigned __int16 v38; // ax
  __int64 v39; // rax
  __int64 v40; // rbx
  __int64 v41; // rsi
  _WORD *v42; // rsi
  HWND v43; // rax
  unsigned __int16 v44; // ax
  __int64 v45; // rax
  __int64 v46; // rdx
  int v47; // eax
  __int64 v49; // [rsp+20h] [rbp-E0h]
  __int64 v50; // [rsp+28h] [rbp-D8h]
  struct tagSIZE v51; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v52; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v53[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v54[3]; // [rsp+44h] [rbp-BCh] BYREF
  volatile signed __int32 *v55[42]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  *((_QWORD *)this + 26) = a2;
  v54[0] = *(_DWORD *)a2;
  *(_DWORD *)v53 = 0;
  v51.cx = *((_DWORD *)a2 + 51);
  v52 = *((_QWORD *)a2 + 4);
  BannerTelemetry::BannerEvent::Start<unsigned short const *,unsigned long,enum BANNER_NOTIFICATION_EVENT,unsigned int>(
    (BannerTelemetry::BannerEvent *)v55,
    (const unsigned __int16 **)&v52,
    (int *)&v51,
    (int *)v53,
    v54);
  v3 = StrToID((__int64)L"BannerGlyph");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v3);
  v6 = *((_QWORD *)this + 26);
  if ( *(_DWORD *)(v6 + 204) != 21 )
  {
    if ( !Descendent )
    {
      goto LABEL_31;
    }
    LOWORD(v54[0]) = *(_WORD *)(v6 + 4);
    wil::make_cotaskmem_string_nothrow((wil *)&v52, (const unsigned __int16 *)v54, 1uLL, v5);
    if ( v52 )
    {
      v30 = DirectUI::Element::SetContentString(Descendent, v52);
      v19 = v30;
      if ( v30 >= 0 )
      {
        v27 = (void **)&v52;
LABEL_30:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v27);
        goto LABEL_31;
      }
      v28 = (unsigned int)v30;
      v29 = 84LL;
    }
    else
    {
      v19 = -2147024882;
      v28 = 2147942414LL;
      v29 = 83LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v29,
      (__int64)"shell\\shell32\\banners\\bannerkfm.cpp",
      (const char *)v28);
    v25 = (void **)&v52;
    goto LABEL_19;
  }
  v7 = StrToID((__int64)L"BannerLogo");
  v8 = DirectUI::Element::FindDescendent((__int64)this, v7);
  v9 = v8;
  if ( v8 )
  {
    DirectUI::Element::RemoveLocalValue(v8, (__int64)DirectUI::Element::ContentProp);
    v51 = *(struct tagSIZE *)(*((_QWORD *)this + 26) + 184LL);
    Root = DirectUI::Element::GetRoot((__int64)this);
    v11 = element_cast<DirectUI::HWNDElement>(Root);
    v12 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 360LL))(v11);
    SHLogicalToPhysicalDPI(v12, &v51);
    v52 = 0LL;
    v13 = (HBITMAP *)*((_QWORD *)this + 26);
    v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put((void **)&v52);
    LogoBitmap = Microsoft::Windows::FileExplorer::Banners::BannerData::GetLogoBitmap(v13, v51, (HBITMAP *)v14);
    if ( LogoBitmap >= 0 )
    {
      if ( v52 )
      {
        LOBYTE(v50) = 0;
        LOBYTE(v49) = 0;
        LOBYTE(v16) = 2;
        Graphic = DirectUI::Value::CreateGraphic(v52, v16, 0xFFFFFFFFLL, 0LL, v49, v50);
        v51 = (struct tagSIZE)Graphic;
        if ( Graphic )
        {
          v52 = 0LL;
          DirectUI::Element::SetValue(v9, (__int64)DirectUI::Element::ContentProp, 1LL, Graphic);
          v18 = DirectUI::Element::SetLayoutPos(Descendent, 4294967293LL);
          v19 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              59LL,
              (__int64)"shell\\shell32\\banners\\bannerkfm.cpp",
              (const char *)(unsigned int)v18);
            ValueRef::~ValueRef((ValueRef *)&v51);
            wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>((void **)&v52);
            goto LABEL_56;
          }
        }
        ValueRef::~ValueRef((ValueRef *)&v51);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        49LL,
        (__int64)"shell\\shell32\\banners\\bannerkfm.cpp",
        (const char *)(unsigned int)LogoBitmap);
    }
    wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>((void **)&v52);
  }
  if ( Descendent && (unsigned int)DirectUI::Element::GetLayoutPos(Descendent) != -3 )
  {
    v20 = DirectUI::Element::SetLayoutPos(v9, 4294967293LL);
    v19 = v20;
    if ( v20 < 0 )
    {
      v22 = 67LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v22,
        (__int64)"shell\\shell32\\banners\\bannerkfm.cpp",
        (const char *)(unsigned int)v20);
      goto LABEL_56;
    }
    v53[0] = *(_WORD *)(*((_QWORD *)this + 26) + 4LL);
    wil::make_cotaskmem_string_nothrow((wil *)&v51, v53, 1uLL, v21);
    if ( !*(_QWORD *)&v51 )
    {
      v19 = -2147024882;
      v23 = 2147942414LL;
      v24 = 72LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v24,
        (__int64)"shell\\shell32\\banners\\bannerkfm.cpp",
        (const char *)v23);
      v25 = (void **)&v51;
LABEL_19:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v25);
      goto LABEL_56;
    }
    v26 = DirectUI::Element::SetContentString(Descendent, *(_QWORD *)&v51);
    v19 = v26;
    if ( v26 < 0 )
    {
      v23 = (unsigned int)v26;
      v24 = 73LL;
      goto LABEL_18;
    }
    v27 = (void **)&v51;
    goto LABEL_30;
  }
LABEL_31:
  v31 = StrToID((__int64)L"BannerDescription");
  v32 = DirectUI::Element::FindDescendent((__int64)this, v31);
  if ( v32 )
  {
    v20 = DirectUI::Element::SetContentString(v32, *(_QWORD *)(*((_QWORD *)this + 26) + 80LL));
    v19 = v20;
    if ( v20 < 0 )
    {
      v22 = 91LL;
      goto LABEL_15;
    }
  }
  v33 = StrToID((__int64)L"BannerButton1");
  v34 = DirectUI::Element::FindDescendent((__int64)this, v33);
  v35 = v34;
  if ( v34 )
  {
    v36 = *(_WORD **)(*((_QWORD *)this + 26) + 104LL);
    if ( v36 && *v36 )
    {
      v37 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v34 + 360LL))(v34);
      Microsoft::Windows::FileExplorer::Banners::BannerBase::EnableDarkModeForButton(this, v37);
      v20 = DirectUI::Element::SetContentString(v35, (__int64)v36);
      v19 = v20;
      if ( v20 < 0 )
      {
        v22 = 101LL;
        goto LABEL_15;
      }
    }
    else
    {
      DirectUI::Element::SetVisible(v34, 0LL);
    }
  }
  v38 = StrToID((__int64)L"BannerButton2");
  v39 = DirectUI::Element::FindDescendent((__int64)this, v38);
  v40 = v39;
  if ( v39 )
  {
    v41 = *((_QWORD *)this + 26);
    if ( *(_DWORD *)(v41 + 204) == 21 )
    {
      v20 = DirectUI::Element::SetLayoutPos(v39, 4294967293LL);
      v19 = v20;
      if ( v20 < 0 )
      {
        v22 = 115LL;
        goto LABEL_15;
      }
    }
    else
    {
      v42 = *(_WORD **)(v41 + 128);
      if ( v42 && *v42 )
      {
        v43 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v39 + 360LL))(v39);
        Microsoft::Windows::FileExplorer::Banners::BannerBase::EnableDarkModeForButton(this, v43);
        v20 = DirectUI::Element::SetContentString(v40, (__int64)v42);
        v19 = v20;
        if ( v20 < 0 )
        {
          v22 = 123LL;
          goto LABEL_15;
        }
      }
      else
      {
        DirectUI::Element::SetVisible(v39, 0LL);
      }
    }
  }
  v44 = StrToID((__int64)L"eltCloseBannerButton");
  v45 = DirectUI::Element::FindDescendent((__int64)this, v44);
  if ( v45 )
  {
    LOBYTE(v46) = *(_BYTE *)(*((_QWORD *)this + 26) + 200LL) == 0;
    DirectUI::Element::SetVisible(v45, v46);
  }
  v47 = Microsoft::Windows::FileExplorer::Banners::BannerData::NotifyEvent(*((_QWORD *)this + 26), 0, 0);
  if ( v47 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      138LL,
      (__int64)"shell\\shell32\\banners\\bannerkfm.cpp",
      (const char *)(unsigned int)v47);
  }
  wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v55);
  *((_BYTE *)this + 216) = 1;
  if ( *(_DWORD *)(*((_QWORD *)this + 26) + 204LL) == 10 )
  {
    v51.cx = 2;
    BannerTelemetry::BannerSuppressed<unsigned int>((int *)&v51);
    v19 = -2147023728;
  }
  else
  {
    (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerKFM *))(*(_QWORD *)this + 400LL))(this);
    (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerKFM *))(*(_QWORD *)this + 408LL))(this);
    v19 = 0;
  }
LABEL_56:
  BannerTelemetry::BannerEvent::~BannerEvent(v55);
  return v19;
}
