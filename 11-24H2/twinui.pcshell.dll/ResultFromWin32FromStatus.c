/*
 * XREFs of ?ResultFromWin32FromStatus@@YAJJ@Z
 * Callers:
 *     ?_RegisterForLauncherVisibilityNotifications@CImmersiveMode@@AEAAJXZ
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z
 * Callees:
 *     <none>
 */

signed __int32 __fastcall ResultFromWin32FromStatus(NTSTATUS a1)
{
  signed __int32 result; // eax

  result = RtlNtStatusToDosError(a1);
  if ( result > 0 )
  {
    return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
