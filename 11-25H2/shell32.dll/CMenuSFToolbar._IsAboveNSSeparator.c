/*
 * XREFs of ?_IsAboveNSSeparator@CMenuSFToolbar@@IEAAHPEFBU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?_GetNSSeparatorPlacement@CMenuSFToolbar@@IEAAHXZ
 *     ?_MergeSeparator@CMenuSFToolbar@@IEAAXPEAU_DPA@@0@Z
 *     ?_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z
 *     ?_OnFSNotifyRename@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z
 *     ?GetObjectDDT@CMenuSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMenuSFToolbar::_IsAboveNSSeparator(CMenuSFToolbar *this, const struct _ITEMID_CHILD *a2)
{
  unsigned int v2; // ebx
  bool v4; // zf
  int v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v4 = (*((_DWORD *)this + 106) & 0x200) == 0;
  v6 = 0;
  if ( !v4
    && (*(int (__fastcall **)(_QWORD, const struct _ITEMID_CHILD *, int *))(**((_QWORD **)this + 65) + 152LL))(
         *((_QWORD *)this + 65),
         a2,
         &v6) >= 0 )
  {
    return v6 == *((_DWORD *)this + 135);
  }
  return v2;
}
