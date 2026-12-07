/*
 * XREFs of ?xxxRestoreSlateAutorotationPreferences@CRotationMgr@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     PostShellHookMessagesEx
 */

void __fastcall CRotationMgr::xxxRestoreSlateAutorotationPreferences(CRotationMgr *this)
{
  if ( *((_DWORD *)this + 3) != *((_DWORD *)this + 2) )
  {
    (*(void (__fastcall **)(CRotationMgr *))(*(_QWORD *)this + 72LL))(this);
    PostShellHookMessagesEx((LastWokenThread *)0x32, *((_DWORD *)this + 2));
  }
}
