/*
 * XREFs of ?_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z @ 0x1800488E4
 * Callers:
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x180048138 (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 *     ?GetSpace@CCDBurn@@UEAAJPEA_K0@Z @ 0x1800487C0 (-GetSpace@CCDBurn@@UEAAJPEA_K0@Z.c)
 *     ?CDBurn_SetMasteredBurn@@YAXHPEBG@Z @ 0x18024C6BC (-CDBurn_SetMasteredBurn@@YAXHPEBG@Z.c)
 *     ?_GetExistingPrepareDiscInfo@CCDBurn@@CAHPEBGPEAGKPEAH@Z @ 0x180255484 (-_GetExistingPrepareDiscInfo@CCDBurn@@CAHPEBGPEAGKPEAH@Z.c)
 *     ?_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z @ 0x180255A54 (-_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z.c)
 *     ?_IsMediaValidForBurning@CCDBurn@@CAXPEBGPEAH1@Z @ 0x180256F6C (-_IsMediaValidForBurning@CCDBurn@@CAXPEBGPEAH1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

int __fastcall CCDBurn::_GetCachedMediaInfoKey(const unsigned __int16 *a1, HKEY *a2, int a3)
{
  const WCHAR *FileNameW; // rax
  int result; // eax
  bool v7; // sf
  HKEY phkResult[2]; // [rsp+50h] [rbp-238h] BYREF
  WCHAR pszPathOut[264]; // [rsp+60h] [rbp-228h] BYREF

  FileNameW = PathFindFileNameW(a1);
  result = PathCchCombine(
             pszPathOut,
             0x104uLL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
             FileNameW);
  if ( result >= 0 )
  {
    result = PathCchAppend(pszPathOut, 0x104uLL, L"Current Media");
    if ( result >= 0 )
    {
      phkResult[0] = 0LL;
      if ( a3 )
        result = RegCreateKeyExW(HKEY_CURRENT_USER, pszPathOut, 0, 0LL, 0, 0x2001Fu, 0LL, phkResult, 0LL);
      else
        result = RegOpenKeyExW(HKEY_CURRENT_USER, pszPathOut, 0, 0x20019u, phkResult);
      v7 = result < 0;
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
        v7 = result < 0;
      }
      if ( !v7 )
        *a2 = phkResult[0];
    }
  }
  return result;
}
