/*
 * XREFs of ?GetDriveOrUncRootLocation@PiiSafeShellitemParsingNameHelpers@@YA?AW4ShellitemParsingNameRootLoc@@PEBG@Z @ 0x180200E58
 * Callers:
 *     ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x180184634 (-FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA-AW4ShellitemParsingNameRootLo.c)
 * Callees:
 *     ?GetDriveTypeFromPath@PiiSafeShellitemParsingNameHelpers@@YAIPEBG@Z @ 0x180200F30 (-GetDriveTypeFromPath@PiiSafeShellitemParsingNameHelpers@@YAIPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58459845@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180201040 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_58459845@@@details@wil@@QEAA_NW4R.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

char __fastcall PiiSafeShellitemParsingNameHelpers::GetDriveOrUncRootLocation(PiiSafeShellitemParsingNameHelpers *a1)
{
  const unsigned __int16 *v2; // rdx
  unsigned int DriveTypeFromPath; // eax
  int DriveNumberW; // ebx
  char result; // al
  bool v6; // zf
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_58459845>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_58459845>::GetImpl'::`2'::impl);
  if ( !a1 || !*(_WORD *)a1 )
    return 1;
  DriveTypeFromPath = PiiSafeShellitemParsingNameHelpers::GetDriveTypeFromPath(a1, v2);
  if ( DriveTypeFromPath == 3 )
  {
    memset_0(Buffer, 0, 0x208uLL);
    if ( GetWindowsDirectoryW(Buffer, 0x104u) )
    {
      DriveNumberW = PathGetDriveNumberW((LPCWSTR)a1);
      return (DriveNumberW != PathGetDriveNumberW(Buffer)) - 116;
    }
    return 1;
  }
  if ( DriveTypeFromPath == 2 )
    return -3;
  v6 = DriveTypeFromPath == 4;
  result = -2;
  if ( !v6 )
    return 1;
  return result;
}
