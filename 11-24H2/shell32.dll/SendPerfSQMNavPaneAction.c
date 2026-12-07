/*
 * XREFs of ?SendPerfSQMNavPaneAction@@YAJPEAVElement@DirectUI@@K@Z
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 *     ?NavigateToAsyncComplete@CProperTreeHost@@AEAAXXZ
 *     ?OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z
 * Callees:
 *     ?SendSQMData@CProperTreeModuleInner@@QEAAXK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SendPerfSQMNavPaneAction(struct DirectUI::Element *a1, int a2)
{
  unsigned int v3; // esi
  struct DirectUI::IClassInfo *v4; // rbx
  __int64 v5; // rax
  __int64 Parent; // rax
  struct DirectUI::Element *v7; // rdi

  v3 = -2147467259;
  while ( 1 )
  {
    Parent = DirectUI::Element::GetParent((__int64)a1);
    v7 = (struct DirectUI::Element *)Parent;
    if ( !Parent )
    {
      break;
    }
    v4 = CProperTreeModuleInner::Class;
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)Parent + 280LL))(Parent);
    a1 = v7;
    if ( (struct DirectUI::IClassInfo *)v5 == v4 )
    {
      CProperTreeModuleInner::SendSQMData(v7, a2);
      return 0;
    }
  }
  return v3;
}
