/*
 * XREFs of HUBHSM_ReadingUsb4DromStatus
 * Callers:
 *     <none>
 * Callees:
 *     FWUPDATE_GetMMIO
 *     HUBSM_AddEvent
 */

__int64 __fastcall HUBHSM_ReadingUsb4DromStatus(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 960);
  if ( (int)FWUPDATE_GetMMIO(v1, 17, v1 + 2720) < 0 )
  {
    HUBSM_AddEvent(v1 + 1280, 2004);
  }
  return 1000LL;
}
