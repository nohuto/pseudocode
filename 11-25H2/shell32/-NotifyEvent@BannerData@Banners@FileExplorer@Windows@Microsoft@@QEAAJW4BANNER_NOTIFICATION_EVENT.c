/*
 * XREFs of ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x1805B48DC
 * Callers:
 *     ?NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z @ 0x1800A5164 (-NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXW4BA.c)
 *     ?RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z @ 0x1805AD770 (-RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z.c)
 *     ?RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z @ 0x1805AEA20 (-RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z.c)
 *     ?OnInput@BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1805B62A0 (-OnInput@BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1801C8304 (-UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1805AD0B8 (--0-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??1BannerEvent@BannerTelemetry@@QEAA@XZ @ 0x1805AD294 (--1BannerEvent@BannerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@BannerEvent@BannerTelemetry@@QEAAXPEBGKII@Z @ 0x1805ADB1C (-StartActivity@BannerEvent@BannerTelemetry@@QEAAXPEBGKII@Z.c)
 *     ?Stop@?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1805ADC88 (-Stop@-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d73f276b31fde809f66b3b416f1338ea___ @ 0x1805B0200 (Windows--Internal--ComTaskPool--QueueTask__lambda_d73f276b31fde809f66b3b416f1338ea___.c)
 *     _lambda_d73f276b31fde809f66b3b416f1338ea_::_lambda_d73f276b31fde809f66b3b416f1338ea_ @ 0x1805B0790 (_lambda_d73f276b31fde809f66b3b416f1338ea_--_lambda_d73f276b31fde809f66b3b416f1338ea_.c)
 *     ??0?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x1805B07A4 (--0-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0_ea_1805B07A4.c)
 *     ??4?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1805B0B04 (--4-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTyp.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::NotifyEvent(
        __int64 a1,
        unsigned int a2,
        char a3)
{
  int v6; // r15d
  unsigned int v7; // edi
  int v8; // esi
  const unsigned __int16 *v9; // rbx
  __int128 *v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  _BYTE v14[16]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v15[42]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v16[4]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v17[39]; // [rsp+1A0h] [rbp+A0h] BYREF
  int v18; // [rsp+2D8h] [rbp+1D8h]
  _QWORD v19[42]; // [rsp+2F0h] [rbp+1F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+478h] [rbp+378h]

  v6 = a2;
  v16[0] = a2;
  Microsoft::Windows::FileExplorer::Banners::BannerData::UpdatePendingNotifications((RTL_SRWLOCK *)a1, 1, a2);
  if ( a3 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 268));
    v6 = v16[0];
  }
  wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v17);
  v17[0] = (__int64)&BannerTelemetry::BannerEvent::`vftable';
  if ( a2 )
  {
    v7 = *(_DWORD *)a1;
    v8 = *(_DWORD *)(a1 + 204);
    v9 = *(const unsigned __int16 **)(a1 + 32);
    wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v15);
    v15[0] = &BannerTelemetry::BannerEvent::`vftable';
    BannerTelemetry::BannerEvent::StartActivity((BannerTelemetry::BannerEvent *)v15, v9, v8, v6, v7);
    wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v19,
      (__int64)v17,
      v18 != 0);
    v19[0] = &BannerTelemetry::BannerEvent::`vftable';
    wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
      v17,
      (__int64)v15);
    BannerTelemetry::BannerEvent::~BannerEvent((BannerTelemetry::BannerEvent *)v19);
    BannerTelemetry::BannerEvent::~BannerEvent((BannerTelemetry::BannerEvent *)v15);
  }
  v10 = (__int128 *)lambda_d73f276b31fde809f66b3b416f1338ea_::_lambda_d73f276b31fde809f66b3b416f1338ea_(
                      (__int64)v14,
                      a1,
                      v16);
  v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_d73f276b31fde809f66b3b416f1338ea___(
          -*(_QWORD *)(a1 + 256),
          3 - (unsigned int)(*(_QWORD *)(a1 + 256) != 0LL),
          *(_DWORD *)(a1 + 264),
          v10);
  v12 = v11;
  if ( v11 >= 0 )
  {
    if ( *(_DWORD *)v17[34] == 1 )
      wil::ActivityBase<BannerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v17);
    v12 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x312,
      (int)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v11);
  }
  BannerTelemetry::BannerEvent::~BannerEvent((BannerTelemetry::BannerEvent *)v17);
  return v12;
}
