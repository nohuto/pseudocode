/*
 * XREFs of ?GetProviderCLSID@@YAJPEAUILocationDescription@@PEAU_GUID@@@Z @ 0x18017689C
 * Callers:
 *     ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x180174718 (-CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetProviderCLSID(struct ILocationDescription *a1, struct _GUID *a2)
{
  HRESULT v3; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF

  v6 = 0LL;
  *a2 = GUID_NULL;
  v3 = (*(__int64 (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)a1 + 192LL))(
         a1,
         &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
         &v6);
  if ( v3 >= 0 )
  {
    memset(&propvar, 0, sizeof(propvar));
    v3 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v6 + 24LL))(
           v6,
           L"clsid",
           &propvar);
    if ( v3 >= 0 )
    {
      v3 = PropVariantToGUID(&propvar, a2);
      PropVariantClear(&propvar);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v3;
}
