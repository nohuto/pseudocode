/*
 * XREFs of ?_GetFormatDisplayFlagsForKey@CListViewHost@@AEAA?AW4PROPDESC_FORMAT_FLAGS@@AEBU_tagpropertykey@@@Z @ 0x1800ABE20
 * Callers:
 *     ?GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x18009E7D0 (-GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnBeginPropertyEdit@CListViewHost@@AEAAJHAEBU_tagpropertykey@@W4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180479224 (-_OnBeginPropertyEdit@CListViewHost@@AEAAJHAEBU_tagpropertykey@@W4LV_EDIT_FLAGS@@AEBU_GUID@@PEAP.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::_GetFormatDisplayFlagsForKey(CListViewHost *this, const struct _tagpropertykey *a2)
{
  __int64 v2; // rcx
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 131);
  v4 = 0;
  if ( !v2 )
    return 0LL;
  (*(void (__fastcall **)(__int64, const struct _tagpropertykey *, unsigned int *))(*(_QWORD *)v2 + 256LL))(v2, a2, &v4);
  return v4;
}
