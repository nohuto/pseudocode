/*
 * XREFs of ?IsUnsupportedLocation@@YAHPEAUILocationDescription@@@Z @ 0x1801788E4
 * Callers:
 *     ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x180174718 (-CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE.c)
 * Callees:
 *     ?AllowFullLibraryExperience@@YAHXZ @ 0x180173634 (-AllowFullLibraryExperience@@YAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IsUnsupportedLocation(struct ILocationDescription *a1, const CHAR *a2)
{
  unsigned int v3; // ebx
  int v4; // edi
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF

  v3 = 0;
  v4 = AllowFullLibraryExperience((__int64)a1, a2);
  v7 = 0LL;
  if ( v4
    && (*(int (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)a1 + 176LL))(
         a1,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v7) >= 0 )
  {
    memset(&propvarIn, 0, sizeof(propvarIn));
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v7 + 40LL))(
           v7,
           &PKEY_IsLocationSupported,
           &propvarIn) >= 0 )
    {
      v4 = PropVariantToBooleanWithDefault(&propvarIn, 1);
      PropVariantClear(&propvarIn);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  LOBYTE(v3) = v4 == 0;
  return v3;
}
