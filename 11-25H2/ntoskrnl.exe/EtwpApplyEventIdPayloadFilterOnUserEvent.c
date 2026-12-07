/*
 * XREFs of EtwpApplyEventIdPayloadFilterOnUserEvent
 * Callers:
 *     EtwpWriteUserEvent
 * Callees:
 *     EtwpApplyEventIdPayloadFilter
 */

char __fastcall EtwpApplyEventIdPayloadFilterOnUserEvent(
        __int64 a1,
        unsigned int a2,
        __int16 a3,
        __int64 a4,
        unsigned int a5,
        void *a6)
{
  return EtwpApplyEventIdPayloadFilter(a1, a2, a3, (unsigned __int16 *)(a4 + 40), *(_WORD *)(a4 + 40), a5, a6, 1, 0);
}
