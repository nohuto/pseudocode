/*
 * XREFs of ?GetLatency@CAPOProcessNode@@UEAAJPEA_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAPOProcessNode::GetLatency(CAPOProcessNode *this, __int64 *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(*((_QWORD *)this + 4) + 40LL) + 32LL))(
           *(_QWORD *)(*((_QWORD *)this + 4) + 40LL),
           a2);
}
