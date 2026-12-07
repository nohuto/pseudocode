/*
 * XREFs of ?_DiskToolsCommand@@YAHPEAUDRIVEPROPSHEETPAGE@@_K_J@Z
 * Callers:
 *     ?_DiskToolsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$PropertySheetControlInteraction@AEBQEBGAEBQEBGAEBQEBG@PropertySheetTelemetry@@SAXAEBQEBG00@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAA_NXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 *     SHChkDskDriveEx
 */

__int64 __fastcall _DiskToolsCommand(HWND *a1, __int16 a2)
{
  wchar_t *v4; // rsi
  const wchar_t *v5; // r14
  __int64 v6; // rbx
  int DriveNumberW; // eax
  int v8; // eax
  __int64 v10; // [rsp+30h] [rbp-D8h]
  __int64 v11; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR Src; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v13[558]; // [rsp+4Ah] [rbp-BEh] BYREF
  WCHAR Dst; // [rsp+278h] [rbp+170h] BYREF
  _BYTE v15[558]; // [rsp+27Ah] [rbp+172h] BYREF

  Src = 0;
  memset_0(v13, 0, sizeof(v13));
  Dst = 0;
  memset_0(v15, 0, sizeof(v15));
  switch ( a2 )
  {
    case 14416:
      SHChkDskDriveEx(a1[16], *((char **)a1[14] + 1));
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl) )
      {
        PropertySheetTelemetry::PropertySheetControlInteraction<unsigned short const * const &,unsigned short const * const &,unsigned short const * const &>(
          (__int64 *)off_180654A58,
          (__int64 *)off_180654A38,
          (__int64 *)off_180654A50);
      }
      return 0LL;
    case 14418:
      v5 = L"MyComputer\\backuppath";
      v4 = L"sdclt.exe";
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl) )
      {
        PropertySheetTelemetry::PropertySheetControlInteraction<unsigned short const * const &,unsigned short const * const &,unsigned short const * const &>(
          (__int64 *)off_180654A58,
          (__int64 *)off_180654A38,
          (__int64 *)&off_180654A60);
      }
      v6 = 9040LL;
      break;
    case 14420:
      v4 = (wchar_t *)L"dfrgui.exe";
      if ( !*((_DWORD *)a1 + 55) )
      {
        v4 = (wchar_t *)L"dfrgui.exe %c:";
      }
      v5 = L"MyComputer\\defragpath";
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl) )
      {
        PropertySheetTelemetry::PropertySheetControlInteraction<unsigned short const * const &,unsigned short const * const &,unsigned short const * const &>(
          (__int64 *)off_180654A58,
          (__int64 *)off_180654A38,
          (__int64 *)off_180654A48);
      }
      v6 = 9041LL;
      break;
    default:
      return 0LL;
  }
  LODWORD(v11) = 560;
  if ( (int)SKGetValueW(2LL, (__int64)v5, 0LL, 0LL, (__int64)&Src, (__int64)&v11, v11) < 0 )
  {
    StringCchCopyW((char *)&Src, 280LL, (char *)v4);
  }
  ExpandEnvironmentStringsW(&Src, &Dst, 0x118u);
  StringCchCopyW((char *)&Src, 280LL, (char *)&Dst);
  DriveNumberW = PathGetDriveNumberW(*((LPCWSTR *)a1[14] + 1));
  StringCchPrintfW(&Dst, 280LL, &Src, (unsigned int)(DriveNumberW + 65));
  LODWORD(v10) = 3;
  v8 = ShellExecCmdLine((__int64)a1[16], (__int64)&Dst, 0LL, 1LL, 0LL, v10);
  if ( v8 >= 0 || v8 == -2147023673 || v8 == -2144927744 || v8 == -2147023436 )
  {
    return 1LL;
  }
  if ( v8 == -2147023636 )
  {
    ShowElevationPromptSuppressedError((__int64)a1[16]);
  }
  else
  {
    ShellMessageBoxW(g_hinst, a1[16], (LPCWSTR)v6, 0LL, 0x10030u);
  }
  return 0LL;
}
