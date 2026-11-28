/*
 * XREFs of ?SendPerfSQMNavPaneAction@@YAJPEAVElement@DirectUI@@K@Z @ 0x1801C2A18
 * Callers:
 *     ?OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x180188AD0 (-OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?NavigateToAsyncComplete@CProperTreeHost@@AEAAXXZ @ 0x180369CF4 (-NavigateToAsyncComplete@CProperTreeHost@@AEAAXXZ.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x18037220C (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ?SendSQMData@CProperTreeModuleInner@@QEAAXK@Z @ 0x1803577E4 (-SendSQMData@CProperTreeModuleInner@@QEAAXK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SendPerfSQMNavPaneAction(struct DirectUI::Element *a1, unsigned int a2)
{
  unsigned int v3; // esi
  struct DirectUI::IClassInfo *v4; // rbx
  __int64 v5; // rax
  struct DirectUI::Element *Parent; // rax
  struct DirectUI::Element *v7; // rdi

  v3 = -2147467259;
  while ( 1 )
  {
    Parent = DirectUI::Element::GetParent(a1);
    v7 = Parent;
    if ( !Parent )
      break;
    v4 = CProperTreeModuleInner::Class;
    v5 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Parent + 280LL))(Parent);
    a1 = v7;
    if ( (struct DirectUI::IClassInfo *)v5 == v4 )
    {
      CProperTreeModuleInner::SendSQMData(v7, a2);
      return 0;
    }
  }
  return v3;
}
