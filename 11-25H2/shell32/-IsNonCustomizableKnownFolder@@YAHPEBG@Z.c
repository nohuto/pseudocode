/*
 * XREFs of ?IsNonCustomizableKnownFolder@@YAHPEBG@Z @ 0x1801A5C50
 * Callers:
 *     ?IsItemCustomizable@@YAHPEAUIShellItem@@@Z @ 0x180012F40 (-IsItemCustomizable@@YAHPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall IsNonCustomizableKnownFolder(const unsigned __int16 *a1)
{
  __int64 v3; // [rsp+30h] [rbp-40h] BYREF
  __int64 v4; // [rsp+38h] [rbp-38h] BYREF
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
  BOOL pfRet; // [rsp+48h] [rbp-28h] BYREF
  PROPVARIANT propvarIn; // [rsp+50h] [rbp-20h] BYREF

  pfRet = 0;
  ppv = 0LL;
  if ( SHCoCreateInstance(0LL, &CLSID_KnownFolderManager, 0LL, &GUID_8be2d872_86aa_4d47_b776_32cca40c7018, &ppv) >= 0 )
  {
    v4 = 0LL;
    if ( (*(int (__fastcall **)(void *, const unsigned __int16 *, _QWORD, __int64 *))(*(_QWORD *)ppv + 80LL))(
           ppv,
           a1,
           0LL,
           &v4) >= 0 )
    {
      v3 = 0LL;
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v4)(v4, &GUID_0e207e42_dc38_440d_9b00_2e8cf0e23c8d, &v3) >= 0 )
      {
        memset(&propvarIn, 0, sizeof(propvarIn));
        if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v3 + 24LL))(
               v3,
               L"NoCustomize",
               &propvarIn) >= 0 )
        {
          PropVariantToBoolean(&propvarIn, &pfRet);
          PropVariantClear(&propvarIn);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return pfRet;
}
