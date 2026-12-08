/*
 * XREFs of ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z
 * Callers:
 *     ?_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z
 *     ?_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ
 *     ?ResultFromKnownLastError@@YAJXZ
 */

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
  LSTATUS v11; // eax
  LSTATUS v12; // eax
  LSTATUS Key; // eax
  int phkResult; // [rsp+20h] [rbp-50h]
  LPCWSTR lpSubKey; // [rsp+50h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-18h] BYREF
  HKEY v18[2]; // [rsp+60h] [rbp-10h] BYREF
  unsigned int v19; // [rsp+A8h] [rbp+38h] BYREF

  *a4 = 0LL;
  v19 = 0;
  samDesired = (unsigned int)a3;
  if ( (unsigned int)GetSystemAppDataKey((__int64)this, 0LL, 0LL, (__int64)&v19) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error == -2147024774 && v19 )
    {
      lpSubKey = 0LL;
      CoTaskMemFree(0LL);
      Error = _AllocStringWorker<CTCoAllocPolicy>(
                v10,
                v9,
                0LL,
                (struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)v19,
                phkResult,
                &lpSubKey);
      if ( Error >= 0 )
      {
        hKey = 0LL;
        if ( (unsigned int)GetSystemAppDataKey((__int64)this, (__int64)&hKey, (__int64)lpSubKey, (__int64)&v19)
          || (Error = ResultFromKnownLastError(), Error >= 0) )
        {
          if ( a2 )
          {
            v18[0] = 0LL;
            v12 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x2001Fu, v18);
            Error = v12;
            if ( v12 > 0 )
            {
              Error = (unsigned __int16)v12 | 0x80070000;
            }
            if ( Error >= 0 )
            {
              Key = RegCreateKeyExW(v18[0], a2, 0, 0LL, 0, samDesired, 0LL, a4, 0LL);
              Error = Key;
              if ( Key > 0 )
              {
                Error = (unsigned __int16)Key | 0x80070000;
              }
            }
            CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(v18);
          }
          else
          {
            v11 = RegOpenKeyExW(hKey, lpSubKey, 0, samDesired, a4);
            Error = v11;
            if ( v11 > 0 )
            {
              Error = (unsigned __int16)v11 | 0x80070000;
            }
          }
        }
        CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
      }
      CoTaskMemFree((LPVOID)lpSubKey);
    }
  }
  return (unsigned int)Error;
}
