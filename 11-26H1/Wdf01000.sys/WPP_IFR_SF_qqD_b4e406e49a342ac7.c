/*
 * XREFs of WPP_IFR_SF_qqD
 * Callers:
 *     FxIoTargetSendIo
 *     imp_WdfUsbTargetPipeFormatRequestForReset
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_qqD(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 id,
        unsigned int traceGuid,
        unsigned __int16 _a1,
        const _GUID *_a2,
        const void *_a3,
        const void *globals_0,
        unsigned int level)
{
  if ( (word_1400C8D94 & 0x2000) != 0 && unk_1400C8D91 >= 5u )
  {
    FxWmiTraceMessage(unk_1400C8D80, 43LL, _a2, _a1, &_a3, 8LL, &globals_0, 8LL, &level, 4LL, 0LL);
  }
  FxIFR(globals, 5u, 0xEu, _a2, _a1, &_a3, 8LL, &globals_0, 8LL, &level, 4LL, 0LL);
}
