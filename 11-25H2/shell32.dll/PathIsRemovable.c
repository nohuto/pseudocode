/*
 * XREFs of ?PathIsRemovable@@YAHPEBG@Z
 * Callers:
 *     ?_IsValidMediaPresent@CInsertDiscDialog@@AEAAHXZ
 *     ?_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall PathIsRemovable(const unsigned __int16 *a1)
{
  unsigned int v1; // ebx
  int DriveNumberW; // eax
  const WCHAR *v3; // rax
  UINT DriveTypeW; // eax
  WCHAR pszRoot; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  DriveNumberW = PathGetDriveNumberW(a1);
  if ( DriveNumberW != -1 )
  {
    v3 = PathBuildRootW(&pszRoot, DriveNumberW);
    DriveTypeW = GetDriveTypeW(v3);
    if ( DriveTypeW == 5 || DriveTypeW == 0x4000 || DriveTypeW == 2 )
    {
      return 1;
    }
  }
  return v1;
}
