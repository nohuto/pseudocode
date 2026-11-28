/*
 * XREFs of CallNextDriverSync @ 0x140027FD8
 * Callers:
 *     ParentResetOrCyclePort @ 0x14000A324 (ParentResetOrCyclePort.c)
 *     SubmitUrb @ 0x14000AF04 (SubmitUrb.c)
 *     GetControllerSuffix @ 0x14000F844 (GetControllerSuffix.c)
 *     SyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1400146DC (SyncSendSetFeatureControlRequestForFunctionSuspend.c)
 * Callees:
 *     CallDriverSync @ 0x140028624 (CallDriverSync.c)
 */

__int64 __fastcall CallNextDriverSync(__int64 a1, _IRP *a2)
{
  return CallDriverSync(*(PDEVICE_OBJECT *)(a1 + 40), a2);
}
