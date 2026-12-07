/*
 * XREFs of ?Trigger@CAnimationTriggerProxy@@QEAAJ_K@Z
 * Callers:
 *     ?_TriggerAnimation@CAnimationClock@@AEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAnimationTriggerProxy::Trigger(CAnimationTriggerProxy *this, __int64 a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(*((_QWORD *)this + 2) + 16LL) + 520LL))(
           *(_QWORD *)(*((_QWORD *)this + 2) + 16LL),
           *(unsigned int *)(*((_QWORD *)this + 2) + 24LL),
           a2);
}
