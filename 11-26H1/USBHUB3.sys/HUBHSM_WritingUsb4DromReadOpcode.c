/*
 * XREFs of HUBHSM_WritingUsb4DromReadOpcode
 * Callers:
 *     <none>
 * Callees:
 *     FWUPDATE_SetMMIO
 *     HUBSM_AddEvent
 */

__int64 __fastcall HUBHSM_WritingUsb4DromReadOpcode(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 960);
  *(_DWORD *)(v1 + 2720) = 0;
  *(_DWORD *)(v1 + 2720) = 36;
  *(_DWORD *)(v1 + 2720) |= 0x80000000;
  if ( (int)FWUPDATE_SetMMIO(v1, 17, v1 + 2720) < 0 )
  {
    HUBSM_AddEvent(v1 + 1280, 2004);
  }
  return 1000LL;
}
