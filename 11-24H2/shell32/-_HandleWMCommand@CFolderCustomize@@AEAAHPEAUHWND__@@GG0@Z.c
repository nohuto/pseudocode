/*
 * XREFs of ?_HandleWMCommand@CFolderCustomize@@AEAAHPEAUHWND__@@GG0@Z @ 0x1802C5720
 * Callers:
 *     ?_DlgProc@CFolderCustomize@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802C5200 (-_DlgProc@CFolderCustomize@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAA_NXZ @ 0x18021075C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     SHGetFileNameFromBrowse @ 0x1802BC4A0 (SHGetFileNameFromBrowse.c)
 *     ??$PropertySheetControlInteraction@AEBQEBGAEBQEBGAEBQEBG@PropertySheetTelemetry@@SAXAEBQEBG00@Z @ 0x1802C4580 (--$PropertySheetControlInteraction@AEBQEBGAEBQEBGAEBQEBG@PropertySheetTelemetry@@SAXAEBQEBG00@Z.c)
 *     ?_ChangeFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802C4EAC (-_ChangeFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_EnableApply@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802C52F0 (-_EnableApply@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CFolderCustomize::_HandleWMCommand(CFolderCustomize *this, HWND a2, __int16 a3, __int16 a4)
{
  wchar_t **v7; // r8
  CFolderCustomize *v8; // rcx
  WCHAR pszPath[264]; // [rsp+40h] [rbp-448h] BYREF
  char v11[528]; // [rsp+250h] [rbp-238h] BYREF

  switch ( a4 )
  {
    case 14176:
      if ( a3 == 1 )
      {
        *((_DWORD *)this + 12) = 1;
        CFolderCustomize::_EnableApply(this, a2);
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl)
        && a3 == 1 )
      {
        v7 = off_18063C7A8;
        goto LABEL_24;
      }
      break;
    case 14177:
      *((_DWORD *)this + 11) = 1;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl) )
      {
        v7 = off_18063C7B0;
        goto LABEL_24;
      }
      break;
    case 14179:
      CFolderCustomize::_EnableApply(this, a2);
      *((_DWORD *)this + 10) = 0;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl) )
      {
        v7 = &off_18063C7B8;
        goto LABEL_24;
      }
      break;
    case 14182:
      memset_0(v11, 0, 0x208uLL);
      memset_0(pszPath, 0, 0x208uLL);
      if ( SHGetPathFromIDListW(*((LPCITEMIDLIST *)this + 3), pszPath)
        && (int)SHGetFileNameFromBrowse(
                  a2,
                  v11,
                  0x104u,
                  (char *)pszPath,
                  (unsigned __int16 *)0x232E,
                  (unsigned __int16 *)0x232F,
                  (unsigned __int16 *)0x2337,
                  1) >= 0 )
      {
        if ( (int)StringCchCopyW((char *)this + 64, 260LL, v11) < 0 )
        {
          *((_WORD *)this + 32) = 0;
        }
        else
        {
          CFolderCustomize::_EnableApply(v8, a2);
          *((_DWORD *)this + 10) = 1;
        }
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl) )
      {
        v7 = off_18063C790;
        goto LABEL_24;
      }
      break;
    case 14183:
      CFolderCustomize::_ChangeFolderIcon(this, a2);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl) )
      {
        v7 = off_18063C788;
LABEL_24:
        PropertySheetTelemetry::PropertySheetControlInteraction<unsigned short const * const &,unsigned short const * const &,unsigned short const * const &>(
          (__int64 *)off_18063C798,
          (__int64 *)off_18063C7A0,
          (__int64 *)v7);
      }
      break;
  }
  return 0LL;
}
