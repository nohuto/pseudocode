/*
 * XREFs of ProcessChannelSuspended
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyChannelSuspended@DXGVMBUSCHANNEL@@QEAAXXZ
 *     _guard_dispatch_icall
 */

void ProcessChannelSuspended()
{
  DXGVMBUSCHANNEL *v0; // rax
  __int64 v1; // rdx

  v0 = (DXGVMBUSCHANNEL *)((__int64 (*)(void))qword_14016C4E8)();
  if ( v0 )
  {
    DXGVMBUSCHANNEL::NotifyChannelSuspended(v0, v1);
  }
}
