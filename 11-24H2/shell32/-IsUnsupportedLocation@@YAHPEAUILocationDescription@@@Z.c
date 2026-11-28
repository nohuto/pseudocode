/*
 * XREFs of ?IsUnsupportedLocation@@YAHPEAUILocationDescription@@@Z @ 0x1802C958C
 * Callers:
 *     ?GetUnsupportedPropFromLibrary@@YA?AW4NONINDEXEDPROP@@PEAUILibraryDescription@@@Z @ 0x1802C8E04 (-GetUnsupportedPropFromLibrary@@YA-AW4NONINDEXEDPROP@@PEAUILibraryDescription@@@Z.c)
 *     ?s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@@HPEAUtagPROPVARIANT@@@Z @ 0x1803851B8 (-s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?AllowFullLibraryExperience@@YAHXZ @ 0x1802C70F4 (-AllowFullLibraryExperience@@YAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IsUnsupportedLocation(struct ILocationDescription *a1)
{
  unsigned int v2; // ebx
  int v3; // edi
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  PROPVARIANT propvarIn; // [rsp+28h] [rbp-30h] BYREF

  v2 = 0;
  v3 = AllowFullLibraryExperience();
  v5 = 0LL;
  if ( v3
    && (*(int (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)a1 + 176LL))(
         a1,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v5) >= 0 )
  {
    memset(&propvarIn, 0, sizeof(propvarIn));
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v5 + 40LL))(
           v5,
           &PKEY_IsLocationSupported,
           &propvarIn) >= 0 )
    {
      v3 = PropVariantToBooleanWithDefault(&propvarIn, 1);
      PropVariantClear(&propvarIn);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  LOBYTE(v2) = v3 == 0;
  return v2;
}
