/*
 * XREFs of ?Pending@CTokenBase@@UEAAXXZ
 * Callers:
 *     ?MarkPending@CompositionTokenObject@@QEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall CTokenBase::Pending(CTokenBase *this)
{
  *((_DWORD *)this + 6) = 1;
}
