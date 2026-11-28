/*
 * XREFs of ?_GetKey@CMenuSFToolbar@@IEAAPEAUHKEY__@@PEFBU_ITEMID_CHILD@@@Z @ 0x18056BDDC
 * Callers:
 *     ?v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x18056E600 (-v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_ObtainPIDLName@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x18056C390 (-_ObtainPIDLName@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@PEAGH@Z.c)
 */

HKEY __fastcall CMenuSFToolbar::_GetKey(CMenuSFToolbar *this, const struct _ITEMID_CHILD *a2)
{
  HKEY phkResult; // [rsp+50h] [rbp-238h] BYREF
  DWORD dwDisposition; // [rsp+58h] [rbp-230h] BYREF
  WCHAR SubKey[264]; // [rsp+60h] [rbp-228h] BYREF

  phkResult = 0LL;
  dwDisposition = 0;
  if ( !*((_QWORD *)this + 63) )
    return 0LL;
  CMenuSFToolbar::_ObtainPIDLName(this, a2, SubKey, 260);
  RegCreateKeyExW(*((HKEY *)this + 63), SubKey, 0, 0LL, 0, 0x2001Fu, 0LL, &phkResult, &dwDisposition);
  return phkResult;
}
