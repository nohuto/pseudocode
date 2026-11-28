/*
 * XREFs of TouchRegValue @ 0x1801340F0
 * Callers:
 *     SetCalendarInfoW @ 0x180133CB0 (SetCalendarInfoW.c)
 * Callees:
 *     SetCurrentUserRegValue @ 0x1800574F4 (SetCurrentUserRegValue.c)
 */

__int64 TouchRegValue()
{
  SetCurrentUserRegValue();
  return DeleteCurrentUserRegValue();
}
