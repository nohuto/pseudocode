/*
 * XREFs of SHELL32_CDBurn_IsBlankDisc2 @ 0x180303850
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x1800200DC (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CDBurn_IsBlankDisc@@YAHPEBG@Z @ 0x18024F8FC (-CDBurn_IsBlankDisc@@YAHPEBG@Z.c)
 */

__int64 __fastcall SHELL32_CDBurn_IsBlankDisc2(unsigned int a1)
{
  unsigned int v1; // ebx
  wchar_t pszDest[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( (int)_GetVolumeNameForDriveIndex(a1, pszDest) >= 0 )
    return (unsigned int)CDBurn_IsBlankDisc(pszDest);
  return v1;
}
