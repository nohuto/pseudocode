/*
 * XREFs of ??4_variant_t@@QEAAAEAV0@AEBV0@@Z
 * Callers:
 *     ?RuntimeClassInitialize@PWSLayoutPolicyManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@TaskbarLayoutPolicyManager@@QEAAJXZ
 * Callees:
 *     ?_com_issue_error@@YAXJ@Z
 */

VARIANTARG *__fastcall _variant_t::operator=(VARIANTARG *a1, const VARIANTARG *a2)
{
  HRESULT v3; // eax

  v3 = VariantCopy(a1, a2);
  if ( v3 < 0 )
  {
    _com_issue_error((char *)(unsigned int)v3);
  }
  return a1;
}
