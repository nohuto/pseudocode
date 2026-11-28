/*
 * XREFs of ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z @ 0x18014A2B0
 * Callers:
 *     ?Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z @ 0x1801A6C90 (-Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z.c)
 *     SHReadImplementingClassesOfCategory @ 0x180227E24 (SHReadImplementingClassesOfCategory.c)
 *     ?_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z @ 0x18022D0E8 (-_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z.c)
 *     ?_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z @ 0x180304D20 (-_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x180038664 (DSA_Destroy.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_MakeComCatCacheKey@@YAJAEBU_GUID@@PEAGK@Z @ 0x18014A68C (-_MakeComCatCacheKey@@YAJAEBU_GUID@@PEAGK@Z.c)
 *     ?_ComCatCacheFromDSA@@YAJPEAU_DSA@@PEAPEAEPEAK@Z @ 0x18014A718 (-_ComCatCacheFromDSA@@YAJPEAU_DSA@@PEAPEAEPEAK@Z.c)
 *     ?_EnumerateGuids@@YAJPEAUIEnumGUID@@PEAPEAU_DSA@@@Z @ 0x18014A7E4 (-_EnumerateGuids@@YAJPEAUIEnumGUID@@PEAPEAU_DSA@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _WriteClassesOfCategory(const struct _GUID *a1, int a2)
{
  int v4; // ebx
  const struct _GUID *v5; // rcx
  unsigned int v6; // r8d
  int ComCatCacheKey; // eax
  struct _DSA *v8; // rdi
  LSTATUS v9; // eax
  bool v10; // zf
  const WCHAR *v11; // rdx
  BYTE *v12; // rsi
  DWORD cbData[2]; // [rsp+58h] [rbp-B0h] BYREF
  BYTE *lpData; // [rsp+60h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-A0h] BYREF
  struct IEnumGUID *v17; // [rsp+70h] [rbp-98h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp-90h] BYREF
  DWORD dwDisposition; // [rsp+80h] [rbp-88h] BYREF
  WCHAR SubKey[264]; // [rsp+88h] [rbp-80h] BYREF

  ppv = 0LL;
  v4 = CoCreateInstance(&CLSID_StdComponentCategoriesMgr, 0LL, 1u, &GUID_0002e013_0000_0000_c000_000000000046, &ppv);
  if ( v4 >= 0 )
  {
    v17 = 0LL;
    v5 = 0LL;
    if ( !a2 )
      v5 = a1;
    v4 = (*(__int64 (__fastcall **)(LPVOID, bool, unsigned __int64, bool, const struct _GUID *, struct IEnumGUID **))(*(_QWORD *)ppv + 40LL))(
           ppv,
           a2 != 0,
           (unsigned __int64)a1 & -(__int64)(a2 != 0),
           a2 == 0,
           v5,
           &v17);
    if ( v4 >= 0 )
    {
      hKey = 0LL;
      v4 = _EnumerateGuids(v17, (struct _DSA **)&hKey);
      if ( v4 >= 0 )
      {
        ComCatCacheKey = _MakeComCatCacheKey(a1, SubKey, v6);
        v8 = (struct _DSA *)hKey;
        v4 = ComCatCacheKey;
        if ( ComCatCacheKey >= 0 )
        {
          hKey = 0LL;
          dwDisposition = 0;
          v9 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x20006u, 0LL, &hKey, &dwDisposition);
          v4 = v9;
          if ( v9 > 0 )
            v4 = (unsigned __int16)v9 | 0x80070000;
          if ( v4 >= 0 )
          {
            lpData = 0LL;
            cbData[0] = 0;
            v4 = _ComCatCacheFromDSA(v8, &lpData, cbData);
            if ( v4 >= 0 )
            {
              v10 = a2 == 0;
              v11 = L"Implementing";
              v12 = lpData;
              if ( v10 )
                v11 = L"Requiring";
              v4 = RegSetValueExW(hKey, v11, 0, 3u, lpData, cbData[0]);
              if ( v12 )
                CZeroInitNew::operator delete(v12);
            }
            RegCloseKey(hKey);
          }
        }
        if ( v8 )
          DSA_Destroy(v8);
      }
      ((void (__fastcall *)(struct IEnumGUID *))v17->lpVtbl->Release)(v17);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
