/*
 * XREFs of _lambda_715ed22b9b510a2264f503cf468573e2_::operator() @ 0x18034BE70
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_715ed22b9b510a2264f503cf468573e2___::Run @ 0x18034CE70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_715ed22b9b510a2264f503cf468573e2___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x1800E299C (-TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ.c)
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802045D0 (--0-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ?Stop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802216B0 (-Stop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??1LaunchSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x18034BE44 (--1LaunchSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@LaunchSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z @ 0x18034CE80 (-StartActivity@LaunchSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z.c)
 *     ?SpotlightHotspotHandler_Action@@YAJPEBG@Z @ 0x1804F0928 (-SpotlightHotspotHandler_Action@@YAJPEBG@Z.c)
 *     ?SpotlightHotspotHandler_Dislike@@YAJXZ @ 0x1804F09AC (-SpotlightHotspotHandler_Dislike@@YAJXZ.c)
 *     ?SpotlightHotspotHandler_Like@@YAJXZ @ 0x1804F0A28 (-SpotlightHotspotHandler_Like@@YAJXZ.c)
 *     ?SpotlightHotspotHandler_Next@@YAJXZ @ 0x1804F0AA4 (-SpotlightHotspotHandler_Next@@YAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_715ed22b9b510a2264f503cf468573e2_::operator()(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  const unsigned __int16 *v5; // rbx
  int v6; // ebx
  int v8[2]; // [rsp+20h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v8,
    (__int64)"LaunchSpotlightHotspotActivity");
  *(_QWORD *)v8 = &DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity::`vftable';
  DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity::StartActivity(
    (DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity *)v8,
    *(const unsigned __int16 **)a1);
  DesktopWallpaperTelemetry::TraceLoggingInfo("LaunchSpotlightHotspotHandler::Execute - DesktopWithUndockedDesktopSpotlight enabled");
  if ( !*(_BYTE *)(a1 + 100) )
  {
    v5 = *(const unsigned __int16 **)(a1 + 64);
    if ( v5 && *v5 )
    {
      DesktopWallpaperTelemetry::TraceLoggingInfo(
        "LaunchSpotlightHotspotHandler::Execute - DesktopWithUndockedDesktopSpotlight Action=%ws",
        *(_QWORD *)(a1 + 64));
      v2 = SpotlightHotspotHandler_Action(v5);
      v3 = v2;
      if ( v2 < 0 )
      {
        v4 = 85LL;
        goto LABEL_8;
      }
    }
    else
    {
      v6 = *(_DWORD *)(a1 + 96);
      if ( v6 )
      {
        DesktopWallpaperTelemetry::TraceLoggingInfo("interaction > 0 => ReportInteraction %d", v6);
        if ( v6 == 3 )
        {
          v2 = SpotlightHotspotHandler_Like();
          v3 = v2;
          if ( v2 < 0 )
          {
            v4 = 92LL;
            goto LABEL_8;
          }
        }
        else if ( v6 == 4 )
        {
          v2 = SpotlightHotspotHandler_Dislike();
          v3 = v2;
          if ( v2 < 0 )
          {
            v4 = 96LL;
            goto LABEL_8;
          }
        }
      }
    }
LABEL_16:
    wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v8,
      0);
    v3 = 0;
    goto LABEL_17;
  }
  DesktopWallpaperTelemetry::TraceLoggingInfo("LaunchSpotlightHotspotHandler::Execute - DesktopWithUndockedDesktopSpotlight NEXT");
  v2 = SpotlightHotspotHandler_Next();
  v3 = v2;
  if ( v2 >= 0 )
    goto LABEL_16;
  v4 = 78LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (int)"shell\\shell32\\launchspotlighthotspothandler.cpp",
    (const char *)(unsigned int)v2);
LABEL_17:
  DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity::~LaunchSpotlightHotspotActivity((DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity *)v8);
  return v3;
}
