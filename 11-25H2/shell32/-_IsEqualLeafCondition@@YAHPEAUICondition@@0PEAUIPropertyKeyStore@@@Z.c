/*
 * XREFs of ?_IsEqualLeafCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x180447288
 * Callers:
 *     ?IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x180445950 (-IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x1800F5660 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _IsEqualLeafCondition(struct ICondition *a1, struct ICondition *a2, struct IPropertyKeyStore *a3)
{
  unsigned int v5; // ebx
  enum tagCONDITION_OPERATION v7; // [rsp+20h] [rbp-29h] BYREF
  enum tagCONDITION_OPERATION v8; // [rsp+24h] [rbp-25h] BYREF
  struct _tagpropertykey rguid1; // [rsp+28h] [rbp-21h] BYREF
  struct _tagpropertykey rguid2; // [rsp+40h] [rbp-9h] BYREF
  PROPVARIANT propvar2; // [rsp+58h] [rbp+Fh] BYREF
  PROPVARIANT propvar1; // [rsp+70h] [rbp+27h] BYREF

  v8 = COP_IMPLICIT;
  v5 = 0;
  memset(&rguid1, 0, sizeof(rguid1));
  memset(&propvar1, 0, sizeof(propvar1));
  if ( (int)SHGetComparisonInfo(a1, &rguid1, &v8, &propvar1) >= 0 )
  {
    v7 = COP_IMPLICIT;
    memset(&rguid2, 0, sizeof(rguid2));
    memset(&propvar2, 0, sizeof(propvar2));
    if ( (int)SHGetComparisonInfo(a2, &rguid2, &v7, &propvar2) >= 0 )
    {
      if ( rguid1.pid == rguid2.pid )
      {
        if ( IsEqualGUID(&rguid1.fmtid, &rguid2.fmtid) )
        {
          v5 = 1;
          if ( (!a3
             || (*(unsigned int (__fastcall **)(struct IPropertyKeyStore *, struct _tagpropertykey *))(*(_QWORD *)a3 + 56LL))(
                  a3,
                  &rguid1))
            && (v8 != v7 || PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0)) )
          {
            v5 = 0;
          }
        }
      }
      PropVariantClear(&propvar2);
    }
    PropVariantClear(&propvar1);
  }
  return v5;
}
