/*
 * XREFs of ?_SetTileViewProperties@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEBG@Z
 * Callers:
 *     ?SetExtendedTileViewProperties@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEBG@Z
 *     ?SetTileViewProperties@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEBG@Z
 * Callees:
 *     ?SetColumnInfo@CDefView@@UEAAJAEBU_tagpropertykey@@PEBUCM_COLUMNINFO@@@Z
 *     ?SetViewProperty@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     InitPropVariantFromStringEx
 *     memset_0
 */

__int64 __fastcall CDefView::_SetTileViewProperties(
        CDefView *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        unsigned __int16 *a4)
{
  int inited; // ebx
  int v10; // [rsp+30h] [rbp-D0h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-C8h] BYREF
  CM_COLUMNINFO v12; // [rsp+50h] [rbp-B0h] BYREF

  v10 = 0;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, const struct _tagpropertykey *, int *))(**((_QWORD **)this + 173) + 216LL))(
         *((_QWORD *)this + 173),
         0LL,
         a3,
         &v10) >= 0
    || (memset_0(&v12.dwState, 0, 0xB0uLL),
        v12.cbSize = 184,
        v12.dwMask = 8,
        StringCchCopyW((char *)v12.wszName, 80LL, (char *)L"TileView Columns"),
        inited = CDefView::SetColumnInfo((CDefView *)((char *)this + 16), a3, &v12),
        inited >= 0) )
  {
    memset(&pvar, 0, sizeof(pvar));
    inited = InitPropVariantFromStringEx(a4, 8LL, &pvar);
    if ( inited >= 0 )
    {
      inited = CDefView::SetViewProperty((CDefView *)((char *)this + 8), a2, a3, &pvar);
      PropVariantClear(&pvar);
    }
  }
  return (unsigned int)inited;
}
