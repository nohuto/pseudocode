/*
 * XREFs of ??0?$CElementWithProxy@VElement@DirectUI@@@@QEAA@XZ @ 0x18030A348
 * Callers:
 *     ??0FlowUIBase@@QEAA@XZ @ 0x18030A46C (--0FlowUIBase@@QEAA@XZ.c)
 *     ??$CreateAndInit@VCShellItemThumbnailElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180389030 (--$CreateAndInit@VCShellItemThumbnailElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CElementWithProxy<DirectUI::Element>::CElementWithProxy<DirectUI::Element>(__int64 a1)
{
  __int64 result; // rax

  DirectUI::Element::Element((DirectUI::Element *)a1);
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)a1 = &CElementWithProxy<DirectUI::Element>::`vftable';
  result = a1;
  *(_DWORD *)(a1 + 200) = -2147024875;
  return result;
}
