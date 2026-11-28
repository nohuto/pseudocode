/*
 * XREFs of ?_FindSizer@CProperTreeModuleInner@@AEAAPEAVCDUISizerElement@@PEBG@Z @ 0x180090A74
 * Callers:
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x180090820 (-SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct CDUISizerElement *__fastcall CProperTreeModuleInner::_FindSizer(
        CProperTreeModuleInner *this,
        const unsigned __int16 *a2)
{
  __int64 v3; // rdi
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v6; // rbx
  __int64 v7; // rax

  v3 = 0LL;
  v4 = StrToID(L"ProperTreeExpandoSizer");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  v6 = Descendent;
  if ( Descendent )
  {
    v7 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 280LL))(Descendent);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v7 + 80LL))(
           v7,
           CDUISizerElement::Class) )
    {
      return v6;
    }
  }
  return (struct CDUISizerElement *)v3;
}
