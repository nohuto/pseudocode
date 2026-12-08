/*
 * XREFs of ?RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z
 *     ??$Start@PEBGKW4BANNER_NOTIFICATION_EVENT@@I@BannerEvent@BannerTelemetry@@SA?AV01@$$QEAPEBG$$QEAK$$QEAW4BANNER_NOTIFICATION_EVENT@@$$QEAI@Z
 *     ??1BannerEvent@BannerTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXPEAUHWND__@@@Z
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@H@Z
 *     ?Stop@?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerV1::RefreshData(
        Microsoft::Windows::FileExplorer::Banners::BannerV1 *this,
        struct Microsoft::Windows::FileExplorer::Banners::BannerData *a2)
{
  unsigned __int16 v3; // ax
  __int64 Descendent; // rax
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rdx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *v9; // rax
  __int64 v10; // rdi
  int v11; // eax
  unsigned __int16 v12; // ax
  __int64 v13; // rax
  __int64 v14; // rdi
  _WORD *v15; // r14
  HWND v16; // rax
  unsigned __int16 v17; // ax
  __int64 v18; // rax
  __int64 v19; // rdi
  _WORD *v20; // r14
  HWND v21; // rax
  unsigned __int16 v22; // ax
  __int64 v23; // rax
  __int64 v24; // rdx
  int v25; // eax
  __int64 v26; // rdx
  int v28; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v29; // [rsp+34h] [rbp-CCh] BYREF
  const unsigned __int16 *v30; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v31[42]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  *((_QWORD *)this + 26) = a2;
  v29 = *(unsigned int *)a2;
  v28 = *((_DWORD *)a2 + 51);
  v30 = (const unsigned __int16 *)*((_QWORD *)a2 + 4);
  BannerTelemetry::BannerEvent::Start<unsigned short const *,unsigned long,enum BANNER_NOTIFICATION_EVENT,unsigned int>(
    (BannerTelemetry::BannerEvent *)v31,
    &v30,
    &v28,
    (int *)&v29 + 1,
    (unsigned int *)&v29);
  v3 = StrToID((__int64)L"BannerTitle");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v3);
  if ( Descendent )
  {
    v5 = DirectUI::Element::SetContentString(Descendent, *(_QWORD *)(*((_QWORD *)this + 26) + 56LL));
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 89LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
        (const char *)(unsigned int)v5);
      goto LABEL_29;
    }
  }
  v8 = StrToID((__int64)L"BannerDescription");
  v9 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v8);
  v10 = (__int64)v9;
  if ( v9 )
  {
    v11 = Microsoft::Windows::FileExplorer::Banners::BannerV1::SetBodyTextHeight(this, v9);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        95LL,
        (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
        (const char *)(unsigned int)v11);
    }
    v5 = DirectUI::Element::SetContentString(v10, *(_QWORD *)(*((_QWORD *)this + 26) + 80LL));
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 96LL;
      goto LABEL_9;
    }
  }
  v12 = StrToID((__int64)L"BannerButton1");
  v13 = DirectUI::Element::FindDescendent((__int64)this, v12);
  v14 = v13;
  if ( v13 )
  {
    v15 = *(_WORD **)(*((_QWORD *)this + 26) + 104LL);
    if ( v15 && *v15 )
    {
      v16 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 360LL))(v13);
      Microsoft::Windows::FileExplorer::Banners::BannerBase::EnableDarkModeForButton(this, v16);
      v5 = DirectUI::Element::SetContentString(v14, (__int64)v15);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 106LL;
        goto LABEL_9;
      }
    }
    else
    {
      DirectUI::Element::SetVisible(v13, 0LL);
    }
  }
  v17 = StrToID((__int64)L"BannerButton2");
  v18 = DirectUI::Element::FindDescendent((__int64)this, v17);
  v19 = v18;
  if ( v18 )
  {
    v20 = *(_WORD **)(*((_QWORD *)this + 26) + 128LL);
    if ( v20 && *v20 )
    {
      v21 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 360LL))(v18);
      Microsoft::Windows::FileExplorer::Banners::BannerBase::EnableDarkModeForButton(this, v21);
      v5 = DirectUI::Element::SetContentString(v19, (__int64)v20);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 121LL;
        goto LABEL_9;
      }
    }
    else
    {
      DirectUI::Element::SetVisible(v18, 0LL);
    }
  }
  Microsoft::Windows::FileExplorer::Banners::BannerV1::UpdateImages(this);
  v22 = StrToID((__int64)L"eltCloseBannerButton");
  v23 = DirectUI::Element::FindDescendent((__int64)this, v22);
  if ( v23 )
  {
    LOBYTE(v24) = *(_BYTE *)(*((_QWORD *)this + 26) + 200LL) == 0;
    DirectUI::Element::SetVisible(v23, v24);
  }
  v25 = Microsoft::Windows::FileExplorer::Banners::BannerData::NotifyEvent(*((_QWORD *)this + 26), 0, 0);
  if ( v25 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      137LL,
      (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
      (const char *)(unsigned int)v25);
  }
  wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v31);
  *((_BYTE *)this + 216) = 1;
  if ( *(_DWORD *)(*((_QWORD *)this + 26) + 204LL) == 10 )
  {
    v28 = 2;
    BannerTelemetry::BannerSuppressed<unsigned int>((struct tagSIZE *)&v28);
    v6 = -2147023728;
  }
  else
  {
    LOBYTE(v26) = 1;
    DirectUI::Element::SetVisible((__int64)this, v26);
    (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerV1 *))(*(_QWORD *)this + 400LL))(this);
    v6 = 0;
  }
LABEL_29:
  BannerTelemetry::BannerEvent::~BannerEvent(v31);
  return v6;
}
