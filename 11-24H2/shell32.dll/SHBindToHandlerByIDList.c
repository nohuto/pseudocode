/*
 * XREFs of ?SHBindToHandlerByIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z
 * Callers:
 *     ?AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z
 *     ?CanUseViewItemCollection@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z
 *     ?GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SHBindToHandlerByIDList(
        const ITEMIDLIST *a1,
        struct IBindCtx *a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT v5; // ebx
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  ppv = 0LL;
  *a5 = 0LL;
  v5 = SHCreateItemFromIDList(a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, void **))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &BHID_SFViewObject,
           &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
           a5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
