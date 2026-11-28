/*
 * XREFs of ?SetPropertyKey@CPropertyValue@@UEAAJAEBU_tagpropertykey@@@Z @ 0x1801A7710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyValue::SetPropertyKey(struct _tagpropertykey *this, const struct _tagpropertykey *a2)
{
  this[2] = *a2;
  return 0LL;
}
