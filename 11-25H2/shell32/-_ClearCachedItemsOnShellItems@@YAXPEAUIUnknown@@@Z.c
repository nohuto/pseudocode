/*
 * XREFs of ?_ClearCachedItemsOnShellItems@@YAXPEAUIUnknown@@@Z @ 0x180355E50
 * Callers:
 *     ?Dispatch@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ @ 0x180355AC0 (-Dispatch@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ.c)
 *     ?_GetDevirtualizedSelection@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180355F10 (-_GetDevirtualizedSelection@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AEAAJAEBU_GUID@@PEAP.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?CacheItemOnShellItem@@YAJPEAUIUnknown@@PEAUIItem@@@Z @ 0x18022829C (-CacheItemOnShellItem@@YAJPEAUIUnknown@@PEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall _ClearCachedItemsOnShellItems(struct IUnknown *a1)
{
  unsigned int i; // ebx
  unsigned int v2; // [rsp+20h] [rbp-20h] BYREF
  __int64 v3; // [rsp+28h] [rbp-18h] BYREF
  struct IUnknown *v4; // [rsp+30h] [rbp-10h] BYREF

  v3 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
         &v3) >= 0 )
  {
    v2 = 0;
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 56LL))(v3, &v2) >= 0 )
    {
      for ( i = 0; i < v2; ++i )
      {
        v4 = 0LL;
        if ( (*(int (__fastcall **)(__int64, _QWORD, struct IUnknown **))(*(_QWORD *)v3 + 64LL))(v3, i, &v4) >= 0 )
          CacheItemOnShellItem(v4, 0LL);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v4);
      }
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v3);
}
