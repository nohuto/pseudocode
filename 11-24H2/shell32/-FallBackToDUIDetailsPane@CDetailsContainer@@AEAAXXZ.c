/*
 * XREFs of ?FallBackToDUIDetailsPane@CDetailsContainer@@AEAAXXZ @ 0x180376A14
 * Callers:
 *     ?Notify@CDetailsContainer@@UEAAJPEBG@Z @ 0x1800D4AF0 (-Notify@CDetailsContainer@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall CDetailsContainer::FallBackToDUIDetailsPane(CDetailsContainer *this)
{
  DirectUI::Element *v2; // rcx
  int v3; // eax
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (DirectUI::Element *)*((_QWORD *)this + 42);
  if ( v2 )
  {
    v3 = DirectUI::Element::DestroyAll(v2, 1);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x91,
        (int)"shell\\shell32\\detailscontainer.cpp",
        (const char *)(unsigned int)v3);
    v4 = DirectUI::Element::Destroy(*((DirectUI::Element **)this + 42), 1);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x92,
        (int)"shell\\shell32\\detailscontainer.cpp",
        (const char *)(unsigned int)v4);
    *((_QWORD *)this + 42) = 0LL;
  }
}
