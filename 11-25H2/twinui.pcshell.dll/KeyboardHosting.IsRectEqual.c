/*
 * XREFs of ?IsRectEqual@KeyboardHosting@@YA_NAEBURect@Foundation@Windows@@0@Z
 * Callers:
 *     ?HandleEditControlPositionChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJURect@Foundation@Windows@@PEAW4ShellRequestType@2Shell@Internal@5@@Z
 * Callees:
 *     <none>
 */

bool __fastcall KeyboardHosting::IsRectEqual(
        KeyboardHosting *this,
        const struct Windows::Foundation::Rect *a2,
        const struct Windows::Foundation::Rect *a3)
{
  return *(float *)this == *(float *)a2
      && *((float *)this + 1) == *((float *)a2 + 1)
      && *((float *)this + 2) == *((float *)a2 + 2)
      && *((float *)this + 3) == *((float *)a2 + 3);
}
