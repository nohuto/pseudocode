/*
 * XREFs of KiUpdateTebApc
 * Callers:
 *     KiDeliverApc
 * Callees:
 *     KiUpdateTebSchedulingPropertiesCurrentThread
 */

unsigned __int64 __fastcall KiUpdateTebApc(__int64 a1)
{
  return KiUpdateTebSchedulingPropertiesCurrentThread(a1);
}
