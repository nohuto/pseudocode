/*
 * XREFs of IpDetachIpsClient @ 0x140181790
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_S @ 0x14012DBA4 (WPP_SF_S.c)
 */

__int64 __fastcall IpDetachIpsClient(PVOID Context)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x10u,
      (__int64)&WPP_24d8921bd1d739dd6f1c040c35a3820f_Traceguids,
      (const wchar_t *)Context + 14);
  }
  IoQueueWorkItem(*((PIO_WORKITEM *)Context + 15), IppDetachIpsClientCompleteWorkerRoutine, DelayedWorkQueue, Context);
  return 259LL;
}
