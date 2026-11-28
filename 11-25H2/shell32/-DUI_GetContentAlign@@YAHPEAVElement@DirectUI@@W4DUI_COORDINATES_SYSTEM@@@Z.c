/*
 * XREFs of ?DUI_GetContentAlign@@YAHPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x1805914FC
 * Callers:
 *     ?DUI_GetDTFormatFlags@@YAIPEAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x1805916D8 (-DUI_GetDTFormatFlags@@YAIPEAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINATES_SYS.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DUI_GetContentAlign(DirectUI::Element *a1)
{
  unsigned int ContentAlign; // eax
  __int64 v3; // rdx

  ContentAlign = DirectUI::Element::GetContentAlign(a1);
  return DUI_TransformContentAlign(a1, v3, ContentAlign, 1LL);
}
