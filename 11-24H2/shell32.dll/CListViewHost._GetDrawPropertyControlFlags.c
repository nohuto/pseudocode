/*
 * XREFs of ?_GetDrawPropertyControlFlags@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z
 * Callers:
 *     ?BeginSubItemEdit@CListViewHost@@UEAAJHHW4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CListViewHost::_GetDrawPropertyControlFlags(CListViewHost *this, const struct _tagpropertykey *a2)
{
  __int64 v2; // rcx
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v5; // [rsp+38h] [rbp-20h] BYREF

  v2 = *((_QWORD *)this + 131);
  v5 = 0;
  v4 = 0LL;
  if ( (*(int (__fastcall **)(__int64, const struct _tagpropertykey *, __int64, GUID *, __int64 *))(*(_QWORD *)v2 + 248LL))(
         v2,
         a2,
         1LL,
         &GUID_1572dd51_443c_44b0_ace4_38a005fc697e,
         &v4) >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 128LL))(v4, &v5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v5;
}
