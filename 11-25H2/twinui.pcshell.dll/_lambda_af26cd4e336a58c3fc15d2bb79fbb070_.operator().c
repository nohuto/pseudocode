/*
 * XREFs of _lambda_af26cd4e336a58c3fc15d2bb79fbb070_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_af26cd4e336a58c3fc15d2bb79fbb070__&_::Run
 * Callees:
 *     ?ApplySizeConstraints@JointResize@@AEAAXXZ
 *     ?CalculatePointFromRect@JointResize@@AEAA?AUtagPOINT@@UtagRECT@@@Z
 *     ?DestroyGhostDivider@JointResize@@AEAAXXZ
 *     ?UpdateSizeConstraints@SecondaryViewInfo@JointResize@@QEAAXPEAUIImmersiveMonitor@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_af26cd4e336a58c3fc15d2bb79fbb070_::operator()(JointResize **a1)
{
  JointResize *v2; // rcx
  _QWORD *v4; // rax
  JointResize *v5; // rcx
  JointResize::SecondaryViewInfo *v6; // rsi
  JointResize::SecondaryViewInfo *i; // rdi
  LONG v8[6]; // [rsp+20h] [rbp-18h] BYREF
  struct tagRECT v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  if ( !*((_BYTE *)v2 + 280) )
  {
    return 2147947423LL;
  }
  *(_OWORD *)v8 = *((_OWORD *)a1 + 1);
  v4 = (_QWORD *)JointResize::CalculatePointFromRect(v2, &v9, v8);
  v5 = *a1;
  *((_QWORD *)v5 + 39) = *v4;
  JointResize::DestroyGhostDivider(v5);
  v6 = (JointResize::SecondaryViewInfo *)*((_QWORD *)*a1 + 28);
  for ( i = (JointResize::SecondaryViewInfo *)*((_QWORD *)*a1 + 27);
        i != v6;
        i = (JointResize::SecondaryViewInfo *)((char *)i + 96) )
  {
    JointResize::SecondaryViewInfo::UpdateSizeConstraints(i, *((struct IImmersiveMonitor **)*a1 + 25));
  }
  JointResize::ApplySizeConstraints(*a1);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)*a1 + 31) + 24LL))(*((_QWORD *)*a1 + 31));
  return 0LL;
}
