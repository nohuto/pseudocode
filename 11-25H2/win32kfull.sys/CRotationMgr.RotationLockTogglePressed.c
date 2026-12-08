/*
 * XREFs of ?RotationLockTogglePressed@CRotationMgr@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryAutoRotationState@CRotationMgr@@QEAA?AW4tagAR_STATE@@XZ
 *     ?xxxSetSlateAutoRotationState@CRotationMgr@@QEAAJH@Z
 *     _guard_dispatch_icall
 *     PostShellHookMessagesEx
 */

void __fastcall CRotationMgr::RotationLockTogglePressed(CRotationMgr *this, __int64 a2)
{
  unsigned int AutoRotationState; // eax
  int v4; // ecx
  BOOL v5; // ebx

  AutoRotationState = CRotationMgr::QueryAutoRotationState(this, a2);
  v4 = *((_DWORD *)this + 2);
  if ( AutoRotationState <= 1 )
  {
    v5 = v4 == 0;
    (*(void (__fastcall **)(CRotationMgr *, bool))(*(_QWORD *)this + 72LL))(this, v4 == 0);
    CRotationMgr::xxxSetSlateAutoRotationState(this, v5);
    PostShellHookMessagesEx((LastWokenThread *)0x32, *((int *)this + 2));
  }
}
