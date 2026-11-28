/*
 * XREFs of TouchRegValue @ 0x180126B44
 * Callers:
 *     SetCalendarInfoW @ 0x1801269E0 (SetCalendarInfoW.c)
 * Callees:
 *     SetCurrentUserRegValue @ 0x18008F3AC (SetCurrentUserRegValue.c)
 */

__int64 TouchRegValue()
{
  SetCurrentUserRegValue();
  return DeleteCurrentUserRegValue(&unk_1802ADC78);
}
