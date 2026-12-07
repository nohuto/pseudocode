/*
 * XREFs of ?GetDriveOrUncRootLocation@PiiSafeShellitemParsingNameHelpers@@YA?AW4ShellitemParsingNameRootLoc@@PEBG@Z
 * Callers:
 *     ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z
 * Callees:
 *     ?GetDriveTypeFromPath@PiiSafeShellitemParsingNameHelpers@@YAIPEBG@Z
 *     __security_check_cookie
 *     memset_0
 */

char __fastcall PiiSafeShellitemParsingNameHelpers::GetDriveOrUncRootLocation(
        PiiSafeShellitemParsingNameHelpers *a1,
        const unsigned __int16 *a2)
{
  int DriveTypeFromPath; // eax
  int DriveNumberW; // ebx
  char result; // al
  bool v6; // zf
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( !a1 || !*(_WORD *)a1 )
  {
    return 1;
  }
  DriveTypeFromPath = PiiSafeShellitemParsingNameHelpers::GetDriveTypeFromPath(a1, a2);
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
  {
    return -3;
  }
  v6 = DriveTypeFromPath == 4;
  result = -2;
  if ( !v6 )
  {
    return 1;
  }
  return result;
}
