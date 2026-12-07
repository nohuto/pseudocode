/*
 * XREFs of ?DUI_GetContentAlign@@YAHPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z
 * Callers:
 *     ?DUI_GetDTFormatFlags@@YAIPEAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINATES_SYSTEM@@@Z
 * Callees:
 *     ?DUI_TransformContentAlign@@YAHPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H1@Z
 */

__int64 __fastcall DUI_GetContentAlign(DirectUI::Element *a1)
{
  unsigned int ContentAlign; // eax
  __int64 v3; // rdx

  ContentAlign = DirectUI::Element::GetContentAlign(a1);
  return DUI_TransformContentAlign((__int64)a1, v3, ContentAlign, 1);
}
