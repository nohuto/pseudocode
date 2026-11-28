/*
 * XREFs of CallNextDriverSync @ 0x140027FEC
 * Callers:
 *     ParentResetOrCyclePort @ 0x14000A420 (ParentResetOrCyclePort.c)
 *     SubmitUrb @ 0x14000B000 (SubmitUrb.c)
 *     GetControllerSuffix @ 0x1400101E4 (GetControllerSuffix.c)
 *     SyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1400147EC (SyncSendSetFeatureControlRequestForFunctionSuspend.c)
 * Callees:
 *     CallDriverSync @ 0x140028644 (CallDriverSync.c)
 */

__int64 __fastcall CallNextDriverSync(__int64 a1, _IRP *a2)
{
  return CallDriverSync(*(PDEVICE_OBJECT *)(a1 + 40), a2);
}
