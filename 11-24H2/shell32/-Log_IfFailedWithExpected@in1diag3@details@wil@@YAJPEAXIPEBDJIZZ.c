/*
 * XREFs of ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x18001A91C
 * Callers:
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x180019AE8 (-_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z.c)
 *     ?_GetWallpaperBitmapHelper@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAVCMemoryCachedImage@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18001A410 (-_GetWallpaperBitmapHelper@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAVCMemoryCachedIm.c)
 *     ?GetSize@CTranscodedImage@@UEAAJPEAI0@Z @ 0x18001A990 (-GetSize@CTranscodedImage@@UEAAJPEAI0@Z.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800675D0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?AttachSemanticSearchCondition@CDefView@@AEAAXV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x1802DA0E4 (-AttachSemanticSearchCondition@CDefView@@AEAAXV-$com_ptr_t@UICondition@@Uerr_returncode_policy@w.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x1804ABD88 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1805CB5D0 (-ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 *     ??$_MigrateConsumerEntry_Rotation@$$A6AXPEBG@Z@@YA?AW4MigrationEntryResult@@AEBUConsumerMigrationContext@@PEAUIQuerySource@@PEAUHKEY__@@PEBG3AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@A6AX3@Z@Z @ 0x1805E0760 (--$_MigrateConsumerEntry_Rotation@$$A6AXPEBG@Z@@YA-AW4MigrationEntryResult@@AEBUConsumerMigratio.c)
 *     ??$_MigrateEnterpriseEntry@$$A6AXPEBG@Z@@YA?AW4MigrationEntryResult@@PEAUIMigrationContext@@PEAUHKEY__@@PEBGPEAUIQuerySource@@22A6AX2@Z@Z @ 0x1805E095C (--$_MigrateEnterpriseEntry@$$A6AXPEBG@Z@@YA-AW4MigrationEntryResult@@PEAUIMigrationContext@@PEAU.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 wil::details::in1diag3::Log_IfFailedWithExpected(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        unsigned int a5,
        ...)
{
  unsigned int v5; // ebx
  unsigned int v6; // eax
  unsigned int *v7; // r9
  int v9; // [rsp+20h] [rbp-18h]

  v5 = (unsigned int)a4;
  v6 = 0;
  if ( (int)a4 < 0 )
  {
    if ( a5 )
    {
      v7 = &a5;
      do
      {
        v7 += 2;
        if ( v5 == *v7 )
          break;
        ++v6;
      }
      while ( v6 < a5 );
    }
    if ( v6 == a5 )
      wil::details::in1diag3::_Log_Hr(this, a2, a3, (const char *)v5, v9);
  }
  return v5;
}
