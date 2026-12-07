/*
 * XREFs of ?HampSessionCleanup@@YAXPEAU_HAM_SESSION@@@Z
 * Callers:
 *     ?HampSessionDestroy@@YAXPEAU_CEM_RC_OBJECT@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CemRcObjectCleanup
 */

void __fastcall HampSessionCleanup(PRTL_BALANCED_NODE Node)
{
  ULONG_PTR ParentValue; // rdi
  _RTL_BALANCED_NODE *v3; // rsi
  ULONG_PTR v4; // rcx

  ParentValue = Node[4].ParentValue;
  if ( ParentValue )
  {
    v3 = Node[5].Children[0];
    if ( v3 )
    {
      (*(void (__fastcall **)(ULONG_PTR, _QWORD))(*(_QWORD *)ParentValue + 160LL))(
        Node[4].ParentValue,
        LODWORD(Node[5].Right));
      ((void (__fastcall *)(_RTL_BALANCED_NODE *))v3->Children[0]->ParentValue)(v3);
      Node[5].Children[0] = 0LL;
    }
    (*(void (__fastcall **)(ULONG_PTR))(*(_QWORD *)ParentValue + 16LL))(ParentValue);
    Node[4].ParentValue = 0LL;
  }
  v4 = Node[5].ParentValue;
  if ( v4 )
  {
    (*(void (__fastcall **)(ULONG_PTR))(*(_QWORD *)v4 + 16LL))(v4);
  }
  CemRcObjectCleanup(Node);
}
