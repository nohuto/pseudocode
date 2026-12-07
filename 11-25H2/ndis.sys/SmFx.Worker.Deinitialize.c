/*
 * XREFs of ?Deinitialize@Worker@SmFx@@QEAAXXZ
 * Callers:
 *     ??1StateMachineEngineImpl@StateMachineEngine@SmFx@@AEAA@XZ
 *     ?Deinitialize@StateMachineEngineImpl@StateMachineEngine@SmFx@@AEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall SmFx::Worker::Deinitialize(_IO_WORKITEM **this)
{
  _IO_WORKITEM *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    IoFreeWorkItem(v2);
    *this = 0LL;
    this[1] = 0LL;
    this[2] = 0LL;
    this[3] = 0LL;
  }
}
