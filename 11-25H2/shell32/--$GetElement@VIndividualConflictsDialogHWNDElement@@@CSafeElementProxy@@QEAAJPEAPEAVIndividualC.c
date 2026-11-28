/*
 * XREFs of ??$GetElement@VIndividualConflictsDialogHWNDElement@@@CSafeElementProxy@@QEAAJPEAPEAVIndividualConflictsDialogHWNDElement@@@Z @ 0x1804A4048
 * Callers:
 *     _lambda_31bc95b0a96cfb88bf21bd5e871948eb_::operator() @ 0x1804A52D8 (_lambda_31bc95b0a96cfb88bf21bd5e871948eb_--operator().c)
 *     _lambda_39dab218442facafdc832f69bfd8c780_::operator() @ 0x1804A5454 (_lambda_39dab218442facafdc832f69bfd8c780_--operator().c)
 *     CSafeElementProxy::InvokeHelper__lambda_b8de49fb1a0219899ddbc60408545867___::DoInvoke @ 0x1804A67F0 (CSafeElementProxy--InvokeHelper__lambda_b8de49fb1a0219899ddbc60408545867___--DoInvoke.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
