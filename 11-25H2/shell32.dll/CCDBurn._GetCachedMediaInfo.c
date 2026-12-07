/*
 * XREFs of ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z
 * Callers:
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z
 *     ?_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z
 *     ?_InitWriteSpeedSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z
 *     ?_ValidateDiscWaitForMedia@CCDBurn@@AEAAJPEAUHWND__@@PEAI1@Z
 *     ?CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z
 *     ?CDBurn_IsBlankDisc@@YAHPEBG@Z
 *     ?CDBurn_IsLiveFS@@YAXPEBGPEAH@Z
 *     ?Initialize@CCDBurn@@UEAAJH@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CCDBurn::_GetCachedMediaInfo(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        void *a3,
        DWORD a4)
{
  const WCHAR *FileNameW; // rax
  LSTATUS v7; // eax
  bool v8; // sf
  HKEY v9; // rdi
  LSTATUS v10; // eax
  unsigned int v11; // ebx
  HKEY hkey; // [rsp+30h] [rbp-248h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-240h] BYREF
  WCHAR pszPathOut[264]; // [rsp+40h] [rbp-238h] BYREF

  pcbData = a4;
  FileNameW = PathFindFileNameW(a1);
  if ( PathCchCombine(
         pszPathOut,
         0x104uLL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
         FileNameW) < 0
    || PathCchAppend(pszPathOut, 0x104uLL, L"Current Media") < 0 )
  {
    return (unsigned int)-2147023784;
  }
  hkey = 0LL;
  v7 = RegOpenKeyExW(HKEY_CURRENT_USER, pszPathOut, 0, 0x20019u, &hkey);
  v8 = v7 < 0;
  if ( v7 > 0 )
  {
    v8 = 1;
  }
  if ( v8 )
  {
    return (unsigned int)-2147023784;
  }
  else
  {
    v9 = hkey;
    v10 = SHGetValueW(hkey, 0LL, a2, 0LL, a3, &pcbData);
    v11 = v10;
    if ( v10 > 0 )
    {
      v11 = (unsigned __int16)v10 | 0x80070000;
    }
    RegCloseKey(v9);
  }
  return v11;
}
