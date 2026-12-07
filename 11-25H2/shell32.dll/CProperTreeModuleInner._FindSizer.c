/*
 * XREFs of ?_FindSizer@CProperTreeModuleInner@@AEAAPEAVCDUISizerElement@@PEBG@Z
 * Callers:
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct CDUISizerElement *__fastcall CProperTreeModuleInner::_FindSizer(
        CProperTreeModuleInner *this,
        const unsigned __int16 *a2)
{
  __int64 v3; // rdi
  unsigned __int16 v4; // ax
  __int64 Descendent; // rax
  __int64 v6; // rbx
  __int64 v7; // rax

  v3 = 0LL;
  v4 = StrToID((__int64)L"ProperTreeExpandoSizer");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v4);
  v6 = Descendent;
  if ( Descendent )
  {
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)Descendent + 280LL))(Descendent);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v7 + 80LL))(
           v7,
           CDUISizerElement::Class) )
    {
      return (struct CDUISizerElement *)v6;
    }
  }
  return (struct CDUISizerElement *)v3;
}
