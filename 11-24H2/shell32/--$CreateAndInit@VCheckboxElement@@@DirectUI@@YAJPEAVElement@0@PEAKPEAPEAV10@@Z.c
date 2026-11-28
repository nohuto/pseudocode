/*
 * XREFs of ??$CreateAndInit@VCheckboxElement@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18022707C
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCheckboxElement@@VAccessibleButton@DirectUI@@V?$StandardCreator@VCheckboxElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1801DFCB0 (-CreateInstance@-$ClassInfo@VCheckboxElement@@VAccessibleButton@DirectUI@@V-$StandardCreator@VCh.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800115C8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??0CheckboxElement@@QEAA@XZ @ 0x180495F24 (--0CheckboxElement@@QEAA@XZ.c)
 *     ?Initialize@CheckboxElement@@QEAAJPEAVElement@DirectUI@@PEAK@Z @ 0x180496FAC (-Initialize@CheckboxElement@@QEAAJPEAVElement@DirectUI@@PEAK@Z.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<CheckboxElement>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        CheckboxElement **a3)
{
  CheckboxElement *v6; // rax
  CheckboxElement *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (CheckboxElement *)wil::details::heap_allocator::allocate(0x108uLL);
  v7 = v6;
  if ( v6 )
  {
    CheckboxElement::CheckboxElement(v6);
    v8 = CheckboxElement::Initialize(v7, a1, a2);
    if ( v8 < 0 )
      DirectUI::Element::Destroy(v7, 0);
    else
      *a3 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
