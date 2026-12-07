/*
 * XREFs of ChildSubmitRootSynthesizedMouseInput
 * Callers:
 *     ?DeliverSynthesizedMouseInput@@YAXPEBU_IVMouseInputPacket@@PEAX@Z
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 */

void __fastcall ChildSubmitRootSynthesizedMouseInput(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  _QWORD *v6; // rax
  __int64 UserSessionState; // rax

  v3 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20672);
  CPushLock::AcquireLockExclusive((PULONG_PTR)(v3 + 16));
  v6 = *(_QWORD **)(v3 + 8);
  if ( *v6 != v3 )
  {
    __fastfail(3u);
  }
  *a1 = v3;
  a1[1] = v6;
  *v6 = a1;
  *(_QWORD *)(v3 + 8) = a1;
  UserSessionState = W32GetUserSessionState(v5, v4);
  KeSetEvent(*(PRKEVENT *)(UserSessionState + 20624), 1, 0);
  CPushLock::ReleaseLock((PULONG_PTR)(v3 + 16));
}
