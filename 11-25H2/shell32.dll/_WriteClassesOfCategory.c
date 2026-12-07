/*
 * XREFs of ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z
 * Callers:
 *     ?_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z
 *     ?_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z
 *     ?Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z
 *     SHReadImplementingClassesOfCategory
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?_ComCatCacheFromDSA@@YAJPEAU_DSA@@PEAPEAEPEAK@Z
 *     ?_EnumerateGuids@@YAJPEAUIEnumGUID@@PEAPEAU_DSA@@@Z
 *     ?_MakeComCatCacheKey@@YAJAEBU_GUID@@PEAGK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_Destroy
 */

__int64 __fastcall _WriteClassesOfCategory(const struct _GUID *a1, int a2)
{
  int v4; // ebx
  const struct _GUID *v5; // rcx
  int ComCatCacheKey; // eax
  HKEY v7; // rdi
  LSTATUS v8; // eax
  bool v9; // zf
  const WCHAR *v10; // rdx
  BYTE *v11; // rsi
  DWORD cbData[2]; // [rsp+58h] [rbp-B0h] BYREF
  BYTE *lpData; // [rsp+60h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-A0h] BYREF
  struct IEnumGUID *v16; // [rsp+70h] [rbp-98h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp-90h] BYREF
  DWORD dwDisposition; // [rsp+80h] [rbp-88h] BYREF
  WCHAR SubKey[264]; // [rsp+88h] [rbp-80h] BYREF

  ppv = 0LL;
  v4 = CoCreateInstance(&CLSID_StdComponentCategoriesMgr, 0LL, 1u, &GUID_0002e013_0000_0000_c000_000000000046, &ppv);
  if ( v4 >= 0 )
  {
    v16 = 0LL;
    v5 = 0LL;
    if ( !a2 )
    {
      v5 = a1;
    }
    v4 = (*(__int64 (__fastcall **)(LPVOID, bool, unsigned __int64, bool, const struct _GUID *, struct IEnumGUID **))(*(_QWORD *)ppv + 40LL))(
           ppv,
           a2 != 0,
           (unsigned __int64)a1 & -(__int64)(a2 != 0),
           a2 == 0,
           v5,
           &v16);
    if ( v4 >= 0 )
    {
      hKey = 0LL;
      v4 = _EnumerateGuids(v16, (struct _DSA **)&hKey);
      if ( v4 >= 0 )
      {
        ComCatCacheKey = _MakeComCatCacheKey(a1, SubKey);
        v7 = hKey;
        v4 = ComCatCacheKey;
        if ( ComCatCacheKey >= 0 )
        {
          hKey = 0LL;
          dwDisposition = 0;
          v8 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x20006u, 0LL, &hKey, &dwDisposition);
          v4 = v8;
          if ( v8 > 0 )
          {
            v4 = (unsigned __int16)v8 | 0x80070000;
          }
          if ( v4 >= 0 )
          {
            lpData = 0LL;
            cbData[0] = 0;
            v4 = _ComCatCacheFromDSA((unsigned int *)v7, &lpData, cbData);
            if ( v4 >= 0 )
            {
              v9 = a2 == 0;
              v10 = L"Implementing";
              v11 = lpData;
              if ( v9 )
              {
                v10 = L"Requiring";
              }
              v4 = RegSetValueExW(hKey, v10, 0, 3u, lpData, cbData[0]);
              if ( v11 )
              {
                CZeroInitNew::operator delete(v11);
              }
            }
            RegCloseKey(hKey);
          }
        }
        if ( v7 )
        {
          DSA_Destroy((HDSA)v7);
        }
      }
      ((void (__fastcall *)(struct IEnumGUID *))v16->lpVtbl->Release)(v16);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
