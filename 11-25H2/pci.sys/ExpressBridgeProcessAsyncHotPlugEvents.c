/*
 * XREFs of ExpressBridgeProcessAsyncHotPlugEvents
 * Callers:
 *     ExpressDownstreamSwitchPortEnableInterrupts
 *     ExpressRootPortEnableInterrupts
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall ExpressBridgeProcessAsyncHotPlugEvents(int *a1)
{
  int v1; // edx
  _KINTERRUPT *v2; // rax
  bool v3; // zf
  int *SynchronizeContext; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+28h] [rbp-20h]

  v1 = *a1;
  v2 = 0LL;
  SynchronizeContext = a1;
  v6 = 0LL;
  if ( v1 == 4 )
  {
    v3 = a1[625] == 3;
    *(_QWORD *)&v6 = *((_QWORD *)a1 + 305);
    *((_QWORD *)&v6 + 1) = a1 + 616;
    v2 = (_KINTERRUPT *)*((_QWORD *)a1 + 319);
    if ( v3 )
    {
      v2 = (_KINTERRUPT *)*((_QWORD *)v2 + 3);
    }
  }
  else if ( v1 == 6 )
  {
    *(_QWORD *)&v6 = *((_QWORD *)a1 + 305);
    *((_QWORD *)&v6 + 1) = a1 + 616;
    v2 = (_KINTERRUPT *)*((_QWORD *)a1 + 320);
  }
  return KeSynchronizeExecution(v2, ExpressBridgeSimulateHotPlugInterrupt, &SynchronizeContext);
}
