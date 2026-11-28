/*
 * XREFs of ?v_SetDefaultSaveLocationValue@CManageLibraryDialog@@UEAAJPEFBU_ITEMID_CHILD@@K@Z @ 0x18038D790
 * Callers:
 *     ?v_InitViewPropertiesForItem@CManageLibraryDialog@@MEAAJPEAUIShellItem@@@Z @ 0x18038D5C0 (-v_InitViewPropertiesForItem@CManageLibraryDialog@@MEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CManageLibraryDialog::v_SetDefaultSaveLocationValue(
        CManageLibraryDialog *this,
        const struct _ITEMID_CHILD *a2,
        LONG a3)
{
  __int64 v3; // rcx
  unsigned int v4; // ebx
  PROPVARIANT pvar; // [rsp+30h] [rbp-28h] BYREF

  v3 = *((_QWORD *)this + 41);
  memset(&pvar, 0, sizeof(pvar));
  pvar.vt = 19;
  pvar.lVal = a3;
  v4 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v3 + 152LL))(
         v3,
         a2,
         &PKEY_DefaultSaveLocationDisplay,
         &pvar);
  PropVariantClear(&pvar);
  return v4;
}
