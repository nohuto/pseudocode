/*
 * XREFs of ?_CreateAndAddLabel@CheckboxElement@@AEAAJXZ @ 0x1804A3874
 * Callers:
 *     ?Initialize@CheckboxElement@@QEAAJPEAVElement@DirectUI@@PEAK@Z @ 0x1804A271C (-Initialize@CheckboxElement@@QEAAJPEAVElement@DirectUI@@PEAK@Z.c)
 * Callees:
 *     ??$CreateAndInit@VCheckboxContentElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1804A136C (--$CreateAndInit@VCheckboxContentElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CheckboxElement::_CreateAndAddLabel(CheckboxElement *this)
{
  int v2; // ebx
  DirectUI::Element *v3; // rsi
  DirectUI::Element *v4; // rdi
  __int64 v5; // rax
  DirectUI::Element *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  v2 = DirectUI::CreateAndInit<CheckboxContentElement,int>((__int64)this, this, 0LL, &v7);
  if ( v2 >= 0 )
  {
    v3 = v7;
    v4 = 0LL;
    if ( v7 )
    {
      v5 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v7 + 280LL))(v7);
      if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v5 + 80LL))(
             v5,
             CheckboxContentElement::s_pClassInfo) )
      {
        v4 = v3;
      }
    }
    v2 = DirectUI::Element::SetID(v4, L"CBE_Content");
    if ( v2 < 0
      || (v2 = DirectUI::Element::Add(this, v4), v2 < 0)
      || (v2 = DirectUI::Element::SetLayoutPos(v4, 0), v2 < 0) )
    {
      DirectUI::Element::Destroy(v3, 0);
    }
    else
    {
      *((_QWORD *)this + 30) = v4;
    }
  }
  return (unsigned int)v2;
}
