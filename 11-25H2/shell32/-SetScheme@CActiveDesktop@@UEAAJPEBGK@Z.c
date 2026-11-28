/*
 * XREFs of ?SetScheme@CActiveDesktop@@UEAAJPEBGK@Z @ 0x1804DB520
 * Callers:
 *     ?GetScheme@CActiveDesktop@@UEAAJPEAGPEAKK@Z @ 0x1804DB040 (-GetScheme@CActiveDesktop@@UEAAJPEAGPEAKK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800E9284 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?ApplyChanges@CActiveDesktop@@UEAAJK@Z @ 0x1804DAF70 (-ApplyChanges@CActiveDesktop@@UEAAJK@Z.c)
 *     ?_Initialize@CActiveDesktop@@AEAAXXZ @ 0x1804DBBC4 (-_Initialize@CActiveDesktop@@AEAAXXZ.c)
 */

__int64 __fastcall CActiveDesktop::SetScheme(CActiveDesktop *this, const unsigned __int16 *a2, char a3)
{
  __int64 v6; // rbp
  unsigned __int64 v7; // rsi
  LSTATUS v8; // r14d
  __int64 result; // rax
  __int64 v10; // rax
  HKEY phkResult; // [rsp+50h] [rbp-58h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-50h] BYREF

  if ( *((_DWORD *)this + 278) && (a3 & 4) != 0 )
    return 2147500037LL;
  if ( !a2 )
    return 2147942487LL;
  v6 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( a2[v7] );
  if ( v7 > 0x103 )
    return 2147942487LL;
  if ( a3 < 0 )
  {
    hKey = 0LL;
    phkResult = 0LL;
    if ( RegCreateKeyExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Internet Explorer\\Desktop\\Scheme\\Location",
           0,
           0LL,
           0,
           4u,
           0LL,
           &hKey,
           0LL) )
    {
      return 2147500037LL;
    }
    v8 = RegCreateKeyExW(hKey, a2, 0, 0LL, 0, 0x20006u, 0LL, &phkResult, 0LL);
    if ( !v8 )
      RegCloseKey(phkResult);
    RegCloseKey(hKey);
    if ( v8 )
      return 2147500037LL;
  }
  if ( (a3 & 4) != 0 )
  {
    phkResult = 0LL;
    result = _AllocStringWorker<CTLocalAllocPolicy>(
               (__int64)this,
               (__int64)a2,
               a2,
               v7,
               1LL,
               (STRSAFE_LPWSTR *)&phkResult);
    if ( (int)result < 0 )
      return result;
    LocalFree(*((HLOCAL *)this + 135));
    *((_QWORD *)this + 135) = phkResult;
  }
  if ( (a3 & 8) != 0 )
  {
    if ( (a3 & 1) != 0 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( a2[v10] );
      SHSetValueW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Internet Explorer\\Desktop\\Scheme",
        L"Display",
        1u,
        a2,
        2 * v10 + 2);
    }
    if ( (a3 & 2) != 0 )
    {
      do
        ++v6;
      while ( a2[v6] );
      SHSetValueW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Internet Explorer\\Desktop\\Scheme",
        L"Edit",
        1u,
        a2,
        2 * v6 + 2);
    }
  }
  if ( (a3 & 0x30) != 0 )
  {
    CActiveDesktop::_Initialize((CActiveDesktop *)((char *)this - 8));
    CActiveDesktop::ApplyChanges((CActiveDesktop *)((char *)this - 8), (a3 & 0x10) != 0 ? 45 : 9);
  }
  return 0LL;
}
