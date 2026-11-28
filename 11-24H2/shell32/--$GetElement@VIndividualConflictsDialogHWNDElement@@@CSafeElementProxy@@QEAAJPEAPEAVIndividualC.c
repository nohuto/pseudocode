/*
 * XREFs of ??$GetElement@VIndividualConflictsDialogHWNDElement@@@CSafeElementProxy@@QEAAJPEAPEAVIndividualConflictsDialogHWNDElement@@@Z @ 0x1804988D8
 * Callers:
 *     _lambda_b4f9414eac3a1293372c1ef2ab9252c9_::operator() @ 0x180499A98 (_lambda_b4f9414eac3a1293372c1ef2ab9252c9_--operator().c)
 *     _lambda_ce920666c0d988bec68fdd67e1f7364d_::operator() @ 0x180499F38 (_lambda_ce920666c0d988bec68fdd67e1f7364d_--operator().c)
 *     CSafeElementProxy::InvokeHelper__lambda_fcf2438efcc556e19d634a6f8897a51e___::DoInvoke @ 0x18049AFB0 (CSafeElementProxy--InvokeHelper__lambda_fcf2438efcc556e19d634a6f8897a51e___--DoInvoke.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSafeElementProxy::GetElement<IndividualConflictsDialogHWNDElement>(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  __int64 v5; // rax

  v2 = *(_QWORD *)(a1 + 16);
  v3 = 0LL;
  if ( v2 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 280LL))(v2);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v5 + 80LL))(
           v5,
           IndividualConflictsDialogHWNDElement::Class) )
    {
      v3 = v2;
    }
  }
  *a2 = v3;
  return v3 == 0 ? 0x80004005 : 0;
}
