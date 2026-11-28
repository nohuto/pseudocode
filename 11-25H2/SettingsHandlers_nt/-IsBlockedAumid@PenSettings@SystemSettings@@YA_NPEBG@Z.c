/*
 * XREFs of ?IsBlockedAumid@PenSettings@SystemSettings@@YA_NPEBG@Z @ 0x1802C6C74
 * Callers:
 *     ?EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z @ 0x180270180 (-EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z.c)
 *     ?GetLaunchableAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAUAppInfo@12@@Z @ 0x1802C6938 (-GetLaunchableAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@W.c)
 * Callees:
 *     ?IsAppIdInTheList@PenSettings@SystemSettings@@YA_NPEBQEBGIPEBG@Z @ 0x1802C6BF0 (-IsAppIdInTheList@PenSettings@SystemSettings@@YA_NPEBQEBGIPEBG@Z.c)
 */

char __fastcall SystemSettings::PenSettings::IsBlockedAumid(
        const WCHAR *this,
        const unsigned __int16 *a2,
        __int64 a3,
        const unsigned __int16 *a4)
{
  const unsigned __int16 *v5; // r9
  char v6; // bl
  const wchar_t **i; // rdi

  v6 = 0;
  if ( SystemSettings::PenSettings::IsAppIdInTheList(
         (PCNZWCH *)off_180337570,
         (const unsigned __int16 *const *)6,
         this,
         a4)
    || SystemSettings::PenSettings::IsAppIdInTheList(
         (PCNZWCH *)off_1803375B0,
         (const unsigned __int16 *const *)0x19,
         this,
         v5) )
  {
    return 1;
  }
  for ( i = (const wchar_t **)off_1803375A0; i != (const wchar_t **)off_1803375B0; ++i )
  {
    if ( wcsstr((const wchar_t *)this, *i) )
      return 1;
  }
  return v6;
}
