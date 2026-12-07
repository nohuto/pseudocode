/*
 * XREFs of ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ
 * Callers:
 *     ??$_MigrateConsumerEntry_Rotation@$$A6AXPEBG@Z@@YA?AW4MigrationEntryResult@@AEBUConsumerMigrationContext@@PEAUIQuerySource@@PEAUHKEY__@@PEBG3AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@A6AX3@Z@Z
 *     ??$_MigrateEnterpriseEntry@$$A6AXPEBG@Z@@YA?AW4MigrationEntryResult@@PEAUIMigrationContext@@PEAUHKEY__@@PEBGPEAUIQuerySource@@22A6AX2@Z@Z
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z
 *     ?_GetWallpaperBitmapHelper@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAVCMemoryCachedImage@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z
 *     ?ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ
 *     ?AttachSemanticSearchCondition@CDefView@@AEAAXV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?GetSize@CTranscodedImage@@UEAAJPEAI0@Z
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 wil::details::in1diag3::Log_IfFailedWithExpected(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4,
        unsigned int a5,
        unsigned int a6,
        ...)
{
  unsigned int v6; // ebx
  unsigned int v7; // eax
  unsigned int *v8; // r9

  v6 = (unsigned int)a4;
  v7 = 0;
  if ( (int)a4 < 0 )
  {
    if ( a5 )
    {
      v8 = &a5;
      do
      {
        v8 += 2;
        if ( v6 == *v8 )
        {
          break;
        }
        ++v7;
      }
      while ( v7 < a5 );
    }
    if ( v7 == a5 )
    {
      wil::details::in1diag3::_Log_Hr(this, a2, a3, (const char *)v6);
    }
  }
  return v6;
}
