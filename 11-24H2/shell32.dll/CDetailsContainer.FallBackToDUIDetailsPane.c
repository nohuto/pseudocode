/*
 * XREFs of ?FallBackToDUIDetailsPane@CDetailsContainer@@AEAAXXZ
 * Callers:
 *     ?Notify@CDetailsContainer@@UEAAJPEBG@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall CDetailsContainer::FallBackToDUIDetailsPane(CDetailsContainer *this, __int64 a2)
{
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // rdx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *((_QWORD *)this + 42);
  if ( v3 )
  {
    LOBYTE(a2) = 1;
    v4 = DirectUI::Element::DestroyAll(v3, a2);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        145LL,
        (__int64)"shell\\shell32\\detailscontainer.cpp",
        (const char *)(unsigned int)v4);
    }
    LOBYTE(v5) = 1;
    v6 = DirectUI::Element::Destroy(*((_QWORD *)this + 42), v5);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        146LL,
        (__int64)"shell\\shell32\\detailscontainer.cpp",
        (const char *)(unsigned int)v6);
    }
    *((_QWORD *)this + 42) = 0LL;
  }
}
