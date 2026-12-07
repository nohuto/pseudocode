/*
 * XREFs of ProcessChannelPostStarted
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyChannelPostStarted@DXGVMBUSCHANNEL@@QEAAXXZ
 *     _guard_dispatch_icall
 */

void ProcessChannelPostStarted()
{
  DXGVMBUSCHANNEL *v0; // rax
  __int64 v1; // rdx

  v0 = (DXGVMBUSCHANNEL *)((__int64 (*)(void))qword_14016B528)();
  if ( v0 )
  {
    DXGVMBUSCHANNEL::NotifyChannelPostStarted(v0, v1);
  }
}
