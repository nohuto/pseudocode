/*
 * XREFs of ?_DiskToolsCommand@@YAHPEAUDRIVEPROPSHEETPAGE@@_K_J@Z @ 0x18030B2B4
 * Callers:
 *     ?_DiskToolsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801B9FB0 (-_DiskToolsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAA_NXZ @ 0x18021075C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     SHChkDskDriveEx @ 0x180266BE4 (SHChkDskDriveEx.c)
 *     ??$PropertySheetControlInteraction@AEBQEBGAEBQEBGAEBQEBG@PropertySheetTelemetry@@SAXAEBQEBG00@Z @ 0x1802C4580 (--$PropertySheetControlInteraction@AEBQEBGAEBQEBGAEBQEBG@PropertySheetTelemetry@@SAXAEBQEBG00@Z.c)
 */

__int64 __fastcall _DiskToolsCommand(HWND *a1, __int16 a2)
{
  wchar_t *v4; // rsi
  const wchar_t *v5; // r14
  __int64 v6; // rbx
  int DriveNumberW; // eax
  int v8; // eax
  int v10[4]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR Src; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v12[558]; // [rsp+4Ah] [rbp-BEh] BYREF
  WCHAR Dst; // [rsp+278h] [rbp+170h] BYREF
  _BYTE v14[558]; // [rsp+27Ah] [rbp+172h] BYREF

  Src = 0;
  memset_0(v12, 0, sizeof(v12));
  Dst = 0;
  memset_0(v14, 0, sizeof(v14));
  switch ( a2 )
  {
    case 14416:
      SHChkDskDriveEx(a1[16], *((char **)a1[14] + 1));
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl) )
        PropertySheetTelemetry::PropertySheetControlInteraction<unsigned short const * const &,unsigned short const * const &,unsigned short const * const &>(
          (__int64 *)off_18063D5E8,
          (__int64 *)off_18063D5F8,
          (__int64 *)&off_18063D610);
      return 0LL;
    case 14418:
      v5 = L"MyComputer\\backuppath";
      v4 = L"sdclt.exe";
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl) )
        PropertySheetTelemetry::PropertySheetControlInteraction<unsigned short const * const &,unsigned short const * const &,unsigned short const * const &>(
          (__int64 *)off_18063D5E8,
          (__int64 *)off_18063D5F8,
          (__int64 *)off_18063D5F0);
      v6 = 9040LL;
      break;
    case 14420:
      v4 = (wchar_t *)L"dfrgui.exe";
      if ( !*((_DWORD *)a1 + 55) )
        v4 = (wchar_t *)L"dfrgui.exe %c:";
      v5 = L"MyComputer\\defragpath";
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl) )
        PropertySheetTelemetry::PropertySheetControlInteraction<unsigned short const * const &,unsigned short const * const &,unsigned short const * const &>(
          (__int64 *)off_18063D5E8,
          (__int64 *)off_18063D5F8,
          (__int64 *)off_18063D608);
      v6 = 9041LL;
      break;
    default:
      return 0LL;
  }
  v10[0] = 560;
  if ( (int)SKGetValueW(2LL, v5, 0LL, 0LL, &Src, v10) < 0 )
    StringCchCopyW((char *)&Src, 280LL, (char *)v4);
  ExpandEnvironmentStringsW(&Src, &Dst, 0x118u);
  StringCchCopyW((char *)&Src, 280LL, (char *)&Dst);
  DriveNumberW = PathGetDriveNumberW(*((LPCWSTR *)a1[14] + 1));
  StringCchPrintfW(&Dst, 280LL, &Src, (unsigned int)(DriveNumberW + 65));
  v8 = ShellExecCmdLine(a1[16], &Dst, 0LL, 1LL, 0LL, 3);
  if ( v8 >= 0 || v8 == -2147023673 || v8 == -2144927744 || v8 == -2147023436 )
    return 1LL;
  if ( v8 == -2147023636 )
    ShowElevationPromptSuppressedError(a1[16]);
  else
    ShellMessageBoxW(g_hinst, a1[16], (LPCWSTR)v6, 0LL, 0x10030u);
  return 0LL;
}
