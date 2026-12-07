/*
 * XREFs of ?CloseDwmHandle@ActivatableDwmStateLock@@QEAAJPEAX@Z
 * Callers:
 *     ?NotifyPendingFlipPresent@@YAJHU_LUID@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall ActivatableDwmStateLock::CloseDwmHandle(ActivatableDwmStateLock *this, void *a2)
{
  _KPROCESS *v2; // rcx
  unsigned __int32 v4; // ebx
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-48h] BYREF

  v2 = (_KPROCESS *)*((_QWORD *)this + 1);
  v4 = -1073741823;
  if ( v2 )
  {
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(v2, &ApcState);
    v4 = ObCloseHandle(a2, 1);
    KeUnstackDetachProcess(&ApcState);
  }
  return v4;
}
