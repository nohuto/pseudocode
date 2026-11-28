/*
 * XREFs of ?_LoadImmersiveIcon@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAPEAUHBITMAP__@@PEAUIconData2@1@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z @ 0x180379968
 * Callers:
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x180378B70 (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     ??$ImmersiveIcons_BitmapCreation@PEBG_NAEAJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBG$$QEA_NAEAJ@Z @ 0x180375D5C (--$ImmersiveIcons_BitmapCreation@PEBG_NAEAJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEA.c)
 *     ?CensorFilePath@LoggingUtil@@YAPEBGPEBG@Z @ 0x180376B50 (-CensorFilePath@LoggingUtil@@YAPEBGPEBG@Z.c)
 *     ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z @ 0x180376CF0 (-CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z.c)
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z @ 0x18037776C (-GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@PEAVLoadIconW@Immersive.c)
 */

__int64 __fastcall ImmersiveIcons::_LoadImmersiveIcon(
        WCHAR *this,
        unsigned __int16 *a2,
        struct tagSIZE *a3,
        HBITMAP *a4,
        struct ImmersiveIcons::IconData2 *a5)
{
  int IconData; // ebx
  __int64 v9; // rdx
  signed int IconBitmap; // eax
  const unsigned __int16 *v12; // rdx
  const struct ImmersiveIcons::IconData2 *v13; // [rsp+30h] [rbp-268h]
  char v14[4]; // [rsp+40h] [rbp-258h] BYREF
  signed int v15; // [rsp+44h] [rbp-254h] BYREF
  const WCHAR *v16; // [rsp+48h] [rbp-250h] BYREF
  ULONG v17[4]; // [rsp+50h] [rbp-248h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  *a3 = 0LL;
  memset_0(v17, 0, 0x218uLL);
  IconData = ImmersiveIcons::GetIconData(this, a2, v17, a5);
  if ( IconData < 0 )
  {
    v9 = 648LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)IconData);
    return (unsigned int)IconData;
  }
  IconBitmap = ImmersiveIcons::CreateIconBitmap(
                 *(ImmersiveIcons **)a2,
                 *(struct tagSIZE *)(a2 + 4),
                 *(struct tagSIZE *)(a2 + 8),
                 (struct tagSIZE)*((unsigned int *)a2 + 6),
                 *((_BYTE *)a2 + 32),
                 (const WCHAR *)v17,
                 v13,
                 a3);
  v15 = IconBitmap;
  IconData = IconBitmap;
  if ( a5 )
  {
    v14[0] = IconBitmap >= 0;
    v16 = LoggingUtil::CensorFilePath(pszPath, v12);
    ImmersiveIconsLoggingTelemetry::LoadIconW::ImmersiveIcons_BitmapCreation<unsigned short const *,bool,long &>(
      (__int64)a5,
      &v16,
      v14,
      (unsigned int *)&v15);
  }
  if ( IconData < 0 )
  {
    v9 = 658LL;
    goto LABEL_3;
  }
  return 0LL;
}
