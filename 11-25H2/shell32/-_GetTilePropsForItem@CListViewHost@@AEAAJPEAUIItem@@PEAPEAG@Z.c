/*
 * XREFs of ?_GetTilePropsForItem@CListViewHost@@AEAAJPEAUIItem@@PEAPEAG@Z @ 0x180478BD4
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18007B8B0 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::_GetTilePropsForItem(CListViewHost *this, struct IItem *a2, unsigned __int16 **a3)
{
  const PROPERTYKEY *v4; // r8
  HRESULT v5; // ebx
  int v7; // [rsp+30h] [rbp-38h] BYREF
  PROPVARIANT propvar; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v7 = 0;
  v4 = &PKEY_PropList_ExtendedTileInfo;
  if ( (*((_DWORD *)this + 258) & 0x2000000) == 0 )
    v4 = &PKEY_PropList_TileInfo;
  memset(&propvar, 0, sizeof(propvar));
  v5 = (*(__int64 (__fastcall **)(struct IItem *, _QWORD, const PROPERTYKEY *, PROPVARIANT *, int *))(*(_QWORD *)a2 + 24LL))(
         a2,
         0LL,
         v4,
         &propvar,
         &v7);
  if ( v5 >= 0 )
  {
    v5 = PropVariantToStringAlloc(&propvar, a3);
    PropVariantClear(&propvar);
  }
  return (unsigned int)v5;
}
