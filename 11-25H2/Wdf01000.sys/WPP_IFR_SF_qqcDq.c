/*
 * XREFs of WPP_IFR_SF_qqcDq
 * Callers:
 *     ?Dispatch@FxPkgIo@@UEAAJPEAU_IRP@@@Z
 *     Vf_VerifyWdfDeviceWdmDispatchIrpToIoQueue
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_qqcDq(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 id,
        unsigned int traceGuid,
        unsigned __int16 _a1,
        const _GUID *_a2,
        const void *_a3,
        const void *_a4,
        char _a5,
        unsigned int globals_0,
        const void *level)
{
  if ( (word_1400C7D74 & 0x1000) != 0 && unk_1400C7D71 >= 5u )
  {
    FxWmiTraceMessage(unk_1400C7D60, 43LL, _a2, _a1, &_a3, 8LL, &_a4, 8LL, &_a5, 1LL, &globals_0, 4LL, &level, 8LL, 0LL);
  }
  FxIFR(globals, 5u, 0xDu, _a2, _a1, &_a3, 8LL, &_a4, 8LL, &_a5, 1LL, &globals_0, 4LL, &level, 8LL, 0LL);
}
