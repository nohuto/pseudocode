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

void __fastcall CRotationMgr::RotationLockTogglePressed(CRotationMgr *this)
{
  unsigned int AutoRotationState; // eax
  int v3; // ecx
  BOOL v4; // ebx

  AutoRotationState = CRotationMgr::QueryAutoRotationState(this);
  v3 = *((_DWORD *)this + 2);
  if ( AutoRotationState <= 1 )
  {
    v4 = v3 == 0;
    (*(void (__fastcall **)(CRotationMgr *, bool))(*(_QWORD *)this + 72LL))(this, v3 == 0);
    CRotationMgr::xxxSetSlateAutoRotationState(this, v4);
    PostShellHookMessagesEx((LastWokenThread *)0x32, *((_DWORD *)this + 2));
  }
}
