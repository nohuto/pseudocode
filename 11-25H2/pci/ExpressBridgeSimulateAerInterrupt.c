/*
 * XREFs of ExpressBridgeSimulateAerInterrupt @ 0x14002D310
 * Callers:
 *     <none>
 * Callees:
 *     ExpressRootPortAerInterruptRoutine @ 0x14001A370 (ExpressRootPortAerInterruptRoutine.c)
 */

BOOLEAN __fastcall ExpressBridgeSimulateAerInterrupt(_QWORD **SynchronizeContext)
{
  char v3; // [rsp+30h] [rbp+8h] BYREF
  char v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  v3 = 0;
  ExpressRootPortAerInterruptRoutine((__int64)SynchronizeContext, &v4, &v3);
  if ( v3 )
    KeInsertQueueDpc((PRKDPC)(*(_QWORD *)(*SynchronizeContext[1] + 264LL) + 200LL), 0LL, SynchronizeContext);
  return 1;
}
