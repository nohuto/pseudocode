/*
 * XREFs of ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z
 * Callers:
 *     ?RetrieveImmersiveIcon@RemoteAppImmersiveIconBroker@@UEAAJPEAUHWND__@@IIPEAPEAUHBITMAP__@@@Z
 *     ?SetDefaultIconForProxyWindowThumbnail@FullscreenCXHExperienceManagerBase@@CAJPEAUHWND__@@@Z
 * Callees:
 *     ??$Start@AEAPEBG@LoadIconW@ImmersiveIconsLoggingTelemetry@@SA?AV01@AEAPEBG@Z
 *     ??1LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAA@XZ
 *     ?_LoadImmersiveIcon@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAPEAUHBITMAP__@@PEAUIconData2@1@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall ImmersiveIcons::LoadImmersiveIcon(
        ImmersiveIcons *this,
        struct tagSIZE a2,
        struct tagSIZE a3,
        struct tagSIZE a4,
        unsigned int a5,
        char a6,
        ImmersiveIcons *a7,
        struct ImmersiveIcons::LoadIconParams *a8)
{
  LONG cx; // r15d
  HBITMAP *v12; // r9
  int ImmersiveIcon; // eax
  unsigned int v14; // ebx
  ImmersiveIcons *v16; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v17[4]; // [rsp+38h] [rbp-C8h] BYREF
  struct tagSIZE v18; // [rsp+40h] [rbp-C0h]
  struct tagSIZE v19; // [rsp+48h] [rbp-B8h]
  LONG v20; // [rsp+50h] [rbp-B0h]
  unsigned int v21; // [rsp+54h] [rbp-ACh]
  char v22; // [rsp+58h] [rbp-A8h]
  __int16 v23; // [rsp+59h] [rbp-A7h]
  char v24; // [rsp+5Bh] [rbp-A5h]
  int v25; // [rsp+5Ch] [rbp-A4h]
  int v26; // [rsp+60h] [rbp-A0h]
  int v27; // [rsp+64h] [rbp-9Ch]
  double v28; // [rsp+68h] [rbp-98h]
  _QWORD v29[42]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v16 = a7;
  cx = a4.cx;
  ImmersiveIconsLoggingTelemetry::LoadIconW::Start<unsigned short const * &>(
    (ImmersiveIconsLoggingTelemetry::LoadIconW *)v29,
    (WCHAR **)&v16);
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v23 = 0;
  v24 = 0;
  v21 = a5;
  v22 = a6;
  v28 = DOUBLE_4_5;
  *(_QWORD *)v17 = this;
  v18 = a2;
  v19 = a3;
  v20 = cx;
  ImmersiveIcon = ImmersiveIcons::_LoadImmersiveIcon(
                    (WCHAR *)v16,
                    v17,
                    (struct tagSIZE *)a8,
                    v12,
                    (struct ImmersiveIcons::IconData2 *)v29);
  v14 = ImmersiveIcon;
  if ( ImmersiveIcon >= 0 )
  {
    wil::ActivityBase<ImmersiveIconsLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v29);
    v14 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      677LL,
      (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)ImmersiveIcon);
  }
  ImmersiveIconsLoggingTelemetry::LoadIconW::~LoadIconW((ImmersiveIconsLoggingTelemetry::LoadIconW *)v29);
  return v14;
}
