/*
 * XREFs of ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z @ 0x180257E38
 * Callers:
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x18024FB3C (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     ?CDBurn_ShouldBindToStagingFolder@@YAHH@Z @ 0x18024FFEC (-CDBurn_ShouldBindToStagingFolder@@YAHH@Z.c)
 *     SHELL32_CDBurn_OnEject @ 0x1803038D0 (SHELL32_CDBurn_OnEject.c)
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x1803875D0 (-ShowPrepareDiscDialog@CUdfFormatter@@SA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z.c)
 * Callees:
 *     ?_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z @ 0x18001F76C (-_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z.c)
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x1800200DC (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CCDBurn::_GetCachedDriveInfoForDriveIndex(
        unsigned int a1,
        char *a2,
        unsigned int a3,
        unsigned int *a4,
        int *a5,
        int *a6)
{
  int VolumeNameForDriveIndex; // edx
  int v10; // [rsp+20h] [rbp-E0h] BYREF
  int v11; // [rsp+24h] [rbp-DCh] BYREF
  unsigned int v12; // [rsp+28h] [rbp-D8h] BYREF
  wchar_t pszDest[264]; // [rsp+30h] [rbp-D0h] BYREF

  VolumeNameForDriveIndex = _GetVolumeNameForDriveIndex(a1, pszDest);
  if ( VolumeNameForDriveIndex >= 0 )
  {
    if ( !a2 || !a3 || (VolumeNameForDriveIndex = StringCchCopyW(a2, a3, (char *)pszDest), VolumeNameForDriveIndex >= 0) )
    {
      if ( a5 || a6 )
      {
        v12 = 0;
        v10 = 0;
        v11 = 0;
        VolumeNameForDriveIndex = CCDBurn::_GetCachedDriveInfo(pszDest, &v12, &v10, &v11);
        if ( VolumeNameForDriveIndex >= 0 )
        {
          if ( a5 )
            *a5 = v10;
          if ( a6 )
            *a6 = v11;
        }
      }
    }
  }
  return (unsigned int)VolumeNameForDriveIndex;
}
