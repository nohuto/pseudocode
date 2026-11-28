/*
 * XREFs of ?v_OnGetRole@CPropertyControlBase@@UEAAJXZ @ 0x180418A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyControlBase::v_OnGetRole(CPropertyControlBase *this)
{
  return *((_QWORD *)this + 13) != 0LL ? 10 : 42;
}
