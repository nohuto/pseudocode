/*
 * XREFs of ?Find@?$CSimpleStringArrayBase@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJPEBGPEA_K_K@Z
 * Callers:
 *     ?_GetRegisteredAppsForPackageForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenApplicationManager@@PEBGPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z
 *     ?_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 *     ?IsImagePrefetched@CImageDownloadTaskGroup@@QEAAJPEBGPEAH@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleStringArrayBase<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::Find(
        _QWORD *a1,
        const WCHAR *a2,
        unsigned __int64 *a3)
{
  unsigned int v3; // edi
  unsigned __int64 i; // rbx

  v3 = 0;
  *a3 = 0LL;
  for ( i = 0LL; i < a1[1]; ++i )
  {
    if ( CompareStringOrdinal(*(LPCWCH *)(*a1 + 8 * i), -1, a2, -1, 1) == 2 )
    {
      *a3 = i;
      return v3;
    }
  }
  return (unsigned int)-2147319765;
}
