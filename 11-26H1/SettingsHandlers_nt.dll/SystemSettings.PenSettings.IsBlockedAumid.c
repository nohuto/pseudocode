/*
 * XREFs of ?IsBlockedAumid@PenSettings@SystemSettings@@YA_NPEBG@Z
 * Callers:
 *     ?EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z
 *     ?GetLaunchableAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAUAppInfo@12@@Z
 * Callees:
 *     ?IsAppIdInTheList@PenSettings@SystemSettings@@YA_NPEBQEBGIPEBG@Z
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
         (PCNZWCH *)off_1802CA9B8,
         (const unsigned __int16 *const *)6,
         this,
         a4)
    || SystemSettings::PenSettings::IsAppIdInTheList(
         (PCNZWCH *)off_1802CAA00,
         (const unsigned __int16 *const *)0x19,
         this,
         v5) )
  {
    return 1;
  }
  for ( i = (const wchar_t **)off_1802CA9E8; i != (const wchar_t **)&unk_1802CA9F8; ++i )
  {
    if ( wcsstr(this, *i) )
    {
      return 1;
    }
  }
  return v6;
}
