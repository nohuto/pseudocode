/*
 * XREFs of ?_GetFormatDisplayFlagsForKey@CListViewHost@@AEAA?AW4PROPDESC_FORMAT_FLAGS@@AEBU_tagpropertykey@@@Z
 * Callers:
 *     ?_OnBeginPropertyEdit@CListViewHost@@AEAAJHAEBU_tagpropertykey@@W4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CListViewHost::_GetFormatDisplayFlagsForKey(CListViewHost *this, const struct _tagpropertykey *a2)
{
  __int64 v2; // rcx
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 131);
  v4 = 0;
  if ( !v2 )
  {
    return 0LL;
  }
  (*(void (__fastcall **)(__int64, const struct _tagpropertykey *, unsigned int *))(*(_QWORD *)v2 + 256LL))(v2, a2, &v4);
  return v4;
}
