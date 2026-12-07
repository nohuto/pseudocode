/*
 * XREFs of ProcessChannelClosed
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyChannelClosed@DXGVMBUSCHANNEL@@QEAAXXZ
 *     _guard_dispatch_icall
 */

void ProcessChannelClosed()
{
  _EX_RUNDOWN_REF *v0; // rax
  __int64 v1; // rdx

  v0 = (_EX_RUNDOWN_REF *)((__int64 (*)(void))qword_14016C4E8)();
  if ( v0 )
  {
    DXGVMBUSCHANNEL::NotifyChannelClosed(v0, v1);
  }
}
