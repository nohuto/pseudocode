/*
 * XREFs of ?RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z @ 0x18059A680
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@H@Z @ 0x1801A8B10 (-SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@H.c)
 *     ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x1801D7BF0 (-UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 *     ??$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z @ 0x180230598 (--$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$Start@PEBGKW4BANNER_NOTIFICATION_EVENT@@I@BannerEvent@BannerTelemetry@@SA?AV01@$$QEAPEBG$$QEAK$$QEAW4BANNER_NOTIFICATION_EVENT@@$$QEAI@Z @ 0x180599F58 (--$Start@PEBGKW4BANNER_NOTIFICATION_EVENT@@I@BannerEvent@BannerTelemetry@@SA-AV01@$$QEAPEBG$$QEA.c)
 *     ??1BannerEvent@BannerTelemetry@@QEAA@XZ @ 0x18059A1A4 (--1BannerEvent@BannerTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18059AB98 (-Stop@-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x18059EF3C (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT.c)
 *     ?EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXPEAUHWND__@@@Z @ 0x1805A068C (-EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerV1::RefreshData(
        Microsoft::Windows::FileExplorer::Banners::BannerV1 *this,
        struct Microsoft::Windows::FileExplorer::Banners::BannerData *a2)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rdx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *v9; // rax
  DirectUI::Element *v10; // rdi
  int v11; // eax
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rax
  DirectUI::Element *v14; // rdi
  const unsigned __int16 *v15; // r14
  HWND v16; // rax
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // rax
  DirectUI::Element *v19; // rdi
  const unsigned __int16 *v20; // r14
  HWND v21; // rax
  unsigned __int16 v22; // ax
  DirectUI::Element *v23; // rax
  int v24; // eax
  int v26; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v27; // [rsp+34h] [rbp-CCh] BYREF
  const unsigned __int16 *v28; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v29[336]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  *((_QWORD *)this + 26) = a2;
  v27 = *(unsigned int *)a2;
  v26 = *((_DWORD *)a2 + 51);
  v28 = (const unsigned __int16 *)*((_QWORD *)a2 + 4);
  BannerTelemetry::BannerEvent::Start<unsigned short const *,unsigned long,enum BANNER_NOTIFICATION_EVENT,unsigned int>(
    (BannerTelemetry::BannerEvent *)v29,
    &v28,
    (unsigned int *)&v26,
    (unsigned int *)&v27 + 1,
    (unsigned int *)&v27);
  v3 = StrToID(L"BannerTitle");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  if ( Descendent )
  {
    v5 = DirectUI::Element::SetContentString(Descendent, *(const unsigned __int16 **)(*((_QWORD *)this + 26) + 56LL));
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 89LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (int)"shell\\shell32\\banners\\bannerv1.cpp",
        (const char *)(unsigned int)v5);
      goto LABEL_29;
    }
  }
  v8 = StrToID(L"BannerDescription");
  v9 = DirectUI::Element::FindDescendent(this, v8);
  v10 = v9;
  if ( v9 )
  {
    v11 = Microsoft::Windows::FileExplorer::Banners::BannerV1::SetBodyTextHeight(this, v9);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5F,
        (int)"shell\\shell32\\banners\\bannerv1.cpp",
        (const char *)(unsigned int)v11);
    v5 = DirectUI::Element::SetContentString(v10, *(const unsigned __int16 **)(*((_QWORD *)this + 26) + 80LL));
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 96LL;
      goto LABEL_9;
    }
  }
  v12 = StrToID(L"BannerButton1");
  v13 = DirectUI::Element::FindDescendent(this, v12);
  v14 = v13;
  if ( v13 )
  {
    v15 = *(const unsigned __int16 **)(*((_QWORD *)this + 26) + 104LL);
    if ( v15 && *v15 )
    {
      v16 = (HWND)(*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v13 + 360LL))(v13);
      Microsoft::Windows::FileExplorer::Banners::BannerBase::EnableDarkModeForButton(this, v16);
      v5 = DirectUI::Element::SetContentString(v14, v15);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 106LL;
        goto LABEL_9;
      }
    }
    else
    {
      DirectUI::Element::SetVisible(v13, 0);
    }
  }
  v17 = StrToID(L"BannerButton2");
  v18 = DirectUI::Element::FindDescendent(this, v17);
  v19 = v18;
  if ( v18 )
  {
    v20 = *(const unsigned __int16 **)(*((_QWORD *)this + 26) + 128LL);
    if ( v20 && *v20 )
    {
      v21 = (HWND)(*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v18 + 360LL))(v18);
      Microsoft::Windows::FileExplorer::Banners::BannerBase::EnableDarkModeForButton(this, v21);
      v5 = DirectUI::Element::SetContentString(v19, v20);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 121LL;
        goto LABEL_9;
      }
    }
    else
    {
      DirectUI::Element::SetVisible(v18, 0);
    }
  }
  Microsoft::Windows::FileExplorer::Banners::BannerV1::UpdateImages((Microsoft::Windows::FileExplorer::Banners::BannerData **)this);
  v22 = StrToID(L"eltCloseBannerButton");
  v23 = DirectUI::Element::FindDescendent(this, v22);
  if ( v23 )
    DirectUI::Element::SetVisible(v23, *(_BYTE *)(*((_QWORD *)this + 26) + 200LL) == 0);
  v24 = Microsoft::Windows::FileExplorer::Banners::BannerData::NotifyEvent(*((_QWORD *)this + 26), 0LL, 0LL);
  if ( v24 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x89,
      (int)"shell\\shell32\\banners\\bannerv1.cpp",
      (const char *)(unsigned int)v24);
  wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v29);
  *((_BYTE *)this + 216) = 1;
  if ( *(_DWORD *)(*((_QWORD *)this + 26) + 204LL) == 10 )
  {
    v26 = 2;
    BannerTelemetry::BannerSuppressed<unsigned int>(&v26);
    v6 = -2147023728;
  }
  else
  {
    DirectUI::Element::SetVisible(this, 1);
    (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerV1 *))(*(_QWORD *)this + 400LL))(this);
    v6 = 0;
  }
LABEL_29:
  BannerTelemetry::BannerEvent::~BannerEvent((BannerTelemetry::BannerEvent *)v29);
  return v6;
}
