/*
 * XREFs of ?RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z @ 0x1805AEA20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x180035B30 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z @ 0x180058924 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z.c)
 *     ??1ValueRef@@QEAA@XZ @ 0x18005E148 (--1ValueRef@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801392DC (--1-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integr.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x1801A2A68 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ??$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z @ 0x18022D0E8 (--$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHBITMAP__@@XZ @ 0x18022E1B8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObjec.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$Start@PEBGKW4BANNER_NOTIFICATION_EVENT@@I@BannerEvent@BannerTelemetry@@SA?AV01@$$QEAPEBG$$QEAK$$QEAW4BANNER_NOTIFICATION_EVENT@@$$QEAI@Z @ 0x1805AD048 (--$Start@PEBGKW4BANNER_NOTIFICATION_EVENT@@I@BannerEvent@BannerTelemetry@@SA-AV01@$$QEAPEBG$$QEA.c)
 *     ??1BannerEvent@BannerTelemetry@@QEAA@XZ @ 0x1805AD294 (--1BannerEvent@BannerTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1805ADC88 (-Stop@-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?GetLogoBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAJUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1805B27D8 (-GetLogoBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAJUtagSIZE@@PEAPEAUHBITMAP_.c)
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x1805B48DC (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT.c)
 *     ?EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXPEAUHWND__@@@Z @ 0x1805B61B4 (-EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerKFM::RefreshData(
        Microsoft::Windows::FileExplorer::Banners::BannerKFM *this,
        struct Microsoft::Windows::FileExplorer::Banners::BannerData *a2)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rsi
  const char *v5; // r9
  __int64 v6; // rax
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rax
  DirectUI::Element *v9; // r14
  struct DirectUI::Element *Root; // rax
  __int64 v11; // rax
  HWND v12; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v13; // rbx
  void **v14; // rax
  int LogoBitmap; // eax
  struct DirectUI::Value *Graphic; // rax
  int v17; // eax
  unsigned int v18; // ebx
  int v19; // eax
  const char *v20; // r9
  __int64 v21; // rdx
  __int64 v22; // r9
  __int64 v23; // rdx
  void **v24; // rcx
  int v25; // eax
  void **v26; // rcx
  __int64 v27; // r9
  __int64 v28; // rdx
  int v29; // eax
  unsigned __int16 v30; // ax
  DirectUI::Element *v31; // rax
  unsigned __int16 v32; // ax
  DirectUI::Element *v33; // rax
  DirectUI::Element *v34; // rbx
  const unsigned __int16 *v35; // rsi
  HWND v36; // rax
  unsigned __int16 v37; // ax
  DirectUI::Element *v38; // rax
  DirectUI::Element *v39; // rbx
  __int64 v40; // rsi
  const unsigned __int16 *v41; // rsi
  HWND v42; // rax
  unsigned __int16 v43; // ax
  DirectUI::Element *v44; // rax
  int v45; // eax
  struct tagSIZE v47; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v48; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v49[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v50[3]; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v51[42]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  *((_QWORD *)this + 26) = a2;
  v50[0] = *(_DWORD *)a2;
  *(_DWORD *)v49 = 0;
  v47.cx = *((_DWORD *)a2 + 51);
  v48 = (unsigned __int16 *)*((_QWORD *)a2 + 4);
  BannerTelemetry::BannerEvent::Start<unsigned short const *,unsigned long,enum BANNER_NOTIFICATION_EVENT,unsigned int>(
    (BannerTelemetry::BannerEvent *)v51,
    (const unsigned __int16 **)&v48,
    (unsigned int *)&v47,
    (unsigned int *)v49,
    v50);
  v3 = StrToID(L"BannerGlyph");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  v6 = *((_QWORD *)this + 26);
  if ( *(_DWORD *)(v6 + 204) != 21 )
  {
    if ( !Descendent )
      goto LABEL_31;
    LOWORD(v50[0]) = *(_WORD *)(v6 + 4);
    wil::make_cotaskmem_string_nothrow((wil *)&v48, (const unsigned __int16 *)v50, 1uLL, v5);
    if ( v48 )
    {
      v29 = DirectUI::Element::SetContentString(Descendent, v48);
      v18 = v29;
      if ( v29 >= 0 )
      {
        v26 = (void **)&v48;
LABEL_30:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v26);
        goto LABEL_31;
      }
      v27 = (unsigned int)v29;
      v28 = 84LL;
    }
    else
    {
      v18 = -2147024882;
      v27 = 2147942414LL;
      v28 = 83LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (int)"shell\\shell32\\banners\\bannerkfm.cpp",
      (const char *)v27);
    v24 = (void **)&v48;
    goto LABEL_19;
  }
  v7 = StrToID(L"BannerLogo");
  v8 = DirectUI::Element::FindDescendent(this, v7);
  v9 = v8;
  if ( v8 )
  {
    DirectUI::Element::RemoveLocalValue(v8, DirectUI::Element::ContentProp);
    v47 = *(struct tagSIZE *)(*((_QWORD *)this + 26) + 184LL);
    Root = DirectUI::Element::GetRoot(this);
    v11 = element_cast<DirectUI::HWNDElement>((__int64)Root);
    v12 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 360LL))(v11);
    SHLogicalToPhysicalDPI(v12, &v47);
    v48 = 0LL;
    v13 = (Microsoft::Windows::FileExplorer::Banners::BannerData *)*((_QWORD *)this + 26);
    v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put((void **)&v48);
    LogoBitmap = Microsoft::Windows::FileExplorer::Banners::BannerData::GetLogoBitmap(v13, v47, (HBITMAP *)v14);
    if ( LogoBitmap >= 0 )
    {
      if ( v48 )
      {
        Graphic = DirectUI::Value::CreateGraphic((HBITMAP)v48, 2u, 0xFFFFFFFF, 0, 0, 0);
        v47 = (struct tagSIZE)Graphic;
        if ( Graphic )
        {
          v48 = 0LL;
          DirectUI::Element::SetValue(v9, DirectUI::Element::ContentProp, 1, Graphic);
          v17 = DirectUI::Element::SetLayoutPos(Descendent, -3);
          v18 = v17;
          if ( v17 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x3B,
              (int)"shell\\shell32\\banners\\bannerkfm.cpp",
              (const char *)(unsigned int)v17);
            ValueRef::~ValueRef((DirectUI::Value **)&v47);
            wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>((void **)&v48);
            goto LABEL_56;
          }
        }
        ValueRef::~ValueRef((DirectUI::Value **)&v47);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x31,
        (int)"shell\\shell32\\banners\\bannerkfm.cpp",
        (const char *)(unsigned int)LogoBitmap);
    }
    wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>((void **)&v48);
  }
  if ( Descendent && DirectUI::Element::GetLayoutPos(Descendent) != -3 )
  {
    v19 = DirectUI::Element::SetLayoutPos(v9, -3);
    v18 = v19;
    if ( v19 < 0 )
    {
      v21 = 67LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (int)"shell\\shell32\\banners\\bannerkfm.cpp",
        (const char *)(unsigned int)v19);
      goto LABEL_56;
    }
    v49[0] = *(_WORD *)(*((_QWORD *)this + 26) + 4LL);
    wil::make_cotaskmem_string_nothrow((wil *)&v47, v49, 1uLL, v20);
    if ( !*(_QWORD *)&v47 )
    {
      v18 = -2147024882;
      v22 = 2147942414LL;
      v23 = 72LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (int)"shell\\shell32\\banners\\bannerkfm.cpp",
        (const char *)v22);
      v24 = (void **)&v47;
LABEL_19:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v24);
      goto LABEL_56;
    }
    v25 = DirectUI::Element::SetContentString(Descendent, *(const unsigned __int16 **)&v47);
    v18 = v25;
    if ( v25 < 0 )
    {
      v22 = (unsigned int)v25;
      v23 = 73LL;
      goto LABEL_18;
    }
    v26 = (void **)&v47;
    goto LABEL_30;
  }
LABEL_31:
  v30 = StrToID(L"BannerDescription");
  v31 = DirectUI::Element::FindDescendent(this, v30);
  if ( v31 )
  {
    v19 = DirectUI::Element::SetContentString(v31, *(const unsigned __int16 **)(*((_QWORD *)this + 26) + 80LL));
    v18 = v19;
    if ( v19 < 0 )
    {
      v21 = 91LL;
      goto LABEL_15;
    }
  }
  v32 = StrToID(L"BannerButton1");
  v33 = DirectUI::Element::FindDescendent(this, v32);
  v34 = v33;
  if ( v33 )
  {
    v35 = *(const unsigned __int16 **)(*((_QWORD *)this + 26) + 104LL);
    if ( v35 && *v35 )
    {
      v36 = (HWND)(*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v33 + 360LL))(v33);
      Microsoft::Windows::FileExplorer::Banners::BannerBase::EnableDarkModeForButton(this, v36);
      v19 = DirectUI::Element::SetContentString(v34, v35);
      v18 = v19;
      if ( v19 < 0 )
      {
        v21 = 101LL;
        goto LABEL_15;
      }
    }
    else
    {
      DirectUI::Element::SetVisible(v33, 0);
    }
  }
  v37 = StrToID(L"BannerButton2");
  v38 = DirectUI::Element::FindDescendent(this, v37);
  v39 = v38;
  if ( v38 )
  {
    v40 = *((_QWORD *)this + 26);
    if ( *(_DWORD *)(v40 + 204) == 21 )
    {
      v19 = DirectUI::Element::SetLayoutPos(v38, -3);
      v18 = v19;
      if ( v19 < 0 )
      {
        v21 = 115LL;
        goto LABEL_15;
      }
    }
    else
    {
      v41 = *(const unsigned __int16 **)(v40 + 128);
      if ( v41 && *v41 )
      {
        v42 = (HWND)(*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v38 + 360LL))(v38);
        Microsoft::Windows::FileExplorer::Banners::BannerBase::EnableDarkModeForButton(this, v42);
        v19 = DirectUI::Element::SetContentString(v39, v41);
        v18 = v19;
        if ( v19 < 0 )
        {
          v21 = 123LL;
          goto LABEL_15;
        }
      }
      else
      {
        DirectUI::Element::SetVisible(v38, 0);
      }
    }
  }
  v43 = StrToID(L"eltCloseBannerButton");
  v44 = DirectUI::Element::FindDescendent(this, v43);
  if ( v44 )
    DirectUI::Element::SetVisible(v44, *(_BYTE *)(*((_QWORD *)this + 26) + 200LL) == 0);
  v45 = Microsoft::Windows::FileExplorer::Banners::BannerData::NotifyEvent(*((_QWORD *)this + 26), 0LL, 0LL);
  if ( v45 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x8A,
      (int)"shell\\shell32\\banners\\bannerkfm.cpp",
      (const char *)(unsigned int)v45);
  wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v51);
  *((_BYTE *)this + 216) = 1;
  if ( *(_DWORD *)(*((_QWORD *)this + 26) + 204LL) == 10 )
  {
    v47.cx = 2;
    BannerTelemetry::BannerSuppressed<unsigned int>((int *)&v47);
    v18 = -2147023728;
  }
  else
  {
    (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerKFM *))(*(_QWORD *)this + 400LL))(this);
    (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerKFM *))(*(_QWORD *)this + 408LL))(this);
    v18 = 0;
  }
LABEL_56:
  BannerTelemetry::BannerEvent::~BannerEvent((BannerTelemetry::BannerEvent *)v51);
  return v18;
}
