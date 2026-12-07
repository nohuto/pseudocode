/*
 * XREFs of ?GetItemEnum@CAppLayout@@UEAAJPEAPEAUIAppLayoutItemEnum@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetItemEnumEx@CAppLayout@@UEAAJPEAUIAppLayoutItem@@W4ABSOLUTE_DIRECTION@@W4APP_LAYOUT_ENUM_FLAGS@@PEAPEAUIAppLayoutItemEnum@@@Z
 */

__int64 __fastcall CAppLayout::GetItemEnum(CAppLayout *this, struct IAppLayoutItemEnum **a2)
{
  return CAppLayout::GetItemEnumEx((__int64)this, 0LL, 1, 0, a2);
}
