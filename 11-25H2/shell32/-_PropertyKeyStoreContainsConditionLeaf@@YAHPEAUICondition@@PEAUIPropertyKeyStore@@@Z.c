/*
 * XREFs of ?_PropertyKeyStoreContainsConditionLeaf@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x18044791C
 * Callers:
 *     ?_PropertyKeyStoreContainsCondition@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x1804477C4 (-_PropertyKeyStoreContainsCondition@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x1800F5660 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _PropertyKeyStoreContainsConditionLeaf(struct ICondition *a1, struct IPropertyKeyStore *a2)
{
  unsigned int v3; // edi
  int v4; // ebx
  int v6; // [rsp+20h] [rbp-48h] BYREF
  struct _tagpropertykey v7; // [rsp+28h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  memset(&pvar, 0, sizeof(pvar));
  v3 = 0;
  v6 = 0;
  memset(&v7, 0, sizeof(v7));
  if ( (int)SHGetComparisonInfo(a1, &v7, (enum tagCONDITION_OPERATION *)&v6, &pvar) >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(struct IPropertyKeyStore *, struct _tagpropertykey *))(*(_QWORD *)a2 + 56LL))(
           a2,
           &v7);
    PropVariantClear(&pvar);
    LOBYTE(v3) = v4 == 0;
  }
  return v3;
}
