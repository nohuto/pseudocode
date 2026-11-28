/*
 * XREFs of ?EffectFromFileType@@YAKPEAUIDataObject@@@Z @ 0x1800E8084
 * Callers:
 *     ?_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z @ 0x180029DF8 (-_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z.c)
 * Callees:
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E89AC (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall EffectFromFileType(struct IDataObject *a1)
{
  __int64 v2; // [rsp+40h] [rbp-20h] BYREF
  LPITEMIDLIST pidl; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v4; // [rsp+50h] [rbp-10h] BYREF
  int v5; // [rsp+54h] [rbp-Ch] BYREF

  v4 = 0;
  pidl = 0LL;
  if ( (int)DataObj_GetIDList(a1, DOGIF_DEFAULT, (struct _ITEMIDLIST_ABSOLUTE **)&pidl) >= 0 )
  {
    v2 = 0LL;
    if ( (int)SHGetUIObjectOf(pidl, 0LL, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &v2) >= 0 )
    {
      v5 = 4;
      (*(void (__fastcall **)(__int64, _QWORD, __int64, const wchar_t *, unsigned int *, int *))(*(_QWORD *)v2 + 48LL))(
        v2,
        0LL,
        6LL,
        L"DefaultDropEffect",
        &v4,
        &v5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    }
    ILFree(pidl);
  }
  return v4;
}
