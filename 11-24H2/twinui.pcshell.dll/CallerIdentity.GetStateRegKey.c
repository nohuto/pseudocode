/*
 * XREFs of ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z
 * Callers:
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z
 *     _lambda_ecd10fd14ed544bec690f5607a707b08_::operator()
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CallerIdentity::GetStateRegKey(
        CallerIdentity *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        HKEY *a4)
{
  REGSAM samDesired; // r12d
  int Error; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  LSTATUS v12; // eax
  LSTATUS Key; // eax
  HKEY v14; // rcx
  HKEY v15; // rcx
  LSTATUS v16; // eax
  int phkResult; // [rsp+20h] [rbp-50h]
  HKEY hKey; // [rsp+50h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-18h] BYREF
  HKEY v20; // [rsp+60h] [rbp-10h] BYREF
  unsigned int v21; // [rsp+A8h] [rbp+38h] BYREF

  samDesired = (unsigned int)a3;
  *a4 = 0LL;
  v21 = 0;
  if ( (unsigned int)GetSystemAppDataKey((__int64)this, 0LL, 0LL, (__int64)&v21) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error == -2147024774 && v21 )
    {
      pv = 0LL;
      CoTaskMemFree(0LL);
      Error = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, 0LL, v21, phkResult, &pv);
      if ( Error >= 0 )
      {
        hKey = 0LL;
        if ( (unsigned int)GetSystemAppDataKey((__int64)this, (__int64)&hKey, (__int64)pv, (__int64)&v21)
          || (Error = ResultFromKnownLastError(), Error >= 0) )
        {
          if ( a2 )
          {
            v20 = 0LL;
            v12 = RegOpenKeyExW(hKey, (LPCWSTR)pv, 0, 0x2001Fu, &v20);
            Error = v12;
            if ( v12 > 0 )
            {
              Error = (unsigned __int16)v12 | 0x80070000;
            }
            if ( Error >= 0 )
            {
              Key = RegCreateKeyExW(v20, a2, 0, 0LL, 0, samDesired, 0LL, a4, 0LL);
              Error = Key;
              if ( Key > 0 )
              {
                Error = (unsigned __int16)Key | 0x80070000;
              }
            }
            v14 = v20;
            v20 = 0LL;
            if ( v14 )
            {
              RegCloseKey(v14);
            }
          }
          else
          {
            v16 = RegOpenKeyExW(hKey, (LPCWSTR)pv, 0, samDesired, a4);
            Error = v16;
            if ( v16 > 0 )
            {
              Error = (unsigned __int16)v16 | 0x80070000;
            }
          }
        }
        v15 = hKey;
        hKey = 0LL;
        if ( v15 )
        {
          RegCloseKey(v15);
        }
      }
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)Error;
}
