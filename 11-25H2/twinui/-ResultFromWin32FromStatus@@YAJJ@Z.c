/*
 * XREFs of ?ResultFromWin32FromStatus@@YAJJ@Z @ 0x1800AC130
 * Callers:
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x1800F498C (-QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     ?_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ @ 0x18019F84C (-_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ.c)
 *     ?IsAppContainerToken@@YAJPEAXPEA_N@Z @ 0x180374F10 (-IsAppContainerToken@@YAJPEAXPEA_N@Z.c)
 *     ?GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x18038B68C (-GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

signed int __fastcall ResultFromWin32FromStatus(NTSTATUS a1)
{
  signed int result; // eax

  result = RtlNtStatusToDosError(a1);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
