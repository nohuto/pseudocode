/*
 * XREFs of ?WaitForVSync@REMOTE_VSYNC@@QEAAJXZ
 * Callers:
 *     DxgkWaitForVerticalBlankEventInternal
 * Callees:
 *     ?EnableVSyncEventSignaling@BLTQUEUE@@QEAAXXZ
 *     ?EnsureEmulationRunning@REMOTE_VSYNC@@AEAAJXZ
 */

NTSTATUS __fastcall REMOTE_VSYNC::WaitForVSync(struct _KTHREAD **this)
{
  NTSTATUS result; // eax
  struct _KTHREAD *v3; // rcx
  LARGE_INTEGER Timeout; // [rsp+48h] [rbp+10h] BYREF

  result = REMOTE_VSYNC::EnsureEmulationRunning(this);
  if ( result >= 0 )
  {
    BLTQUEUE::EnableVSyncEventSignaling(this[1]);
    v3 = this[2];
    Timeout.QuadPart = -5000000LL;
    return KeWaitForSingleObject(v3, UserRequest, 0, 0, &Timeout);
  }
  return result;
}
