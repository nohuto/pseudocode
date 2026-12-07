/*
 * XREFs of HUBHSM_GettingHubStatus
 * Callers:
 *     <none>
 * Callees:
 *     HUBMISC_ControlTransfer
 *     HUBSM_AddEvent
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBHSM_GettingHubStatus(__int64 a1)
{
  __int64 v1; // rbx
  PVOID *v2; // rdi
  int v3; // eax
  char v5[8]; // [rsp+28h] [rbp-40h]

  v1 = *(_QWORD *)(a1 + 960);
  *(_BYTE *)(v1 + 968) = *(_BYTE *)(v1 + 968) & 0x1C | 0x80;
  *(_BYTE *)(v1 + 969) = 0;
  *(_DWORD *)(v1 + 970) = 0;
  *(_WORD *)(v1 + 974) = 2;
  v2 = (PVOID *)(v1 + 2536);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*v2, 4u, 3u, 0x17u, &WPP_70469c384dd13630d566350a6f2705ad_Traceguids);
  }
  v3 = HUBMISC_ControlTransfer(
         v1,
         *(_QWORD *)(v1 + 248),
         v1,
         (_QWORD *)(v1 + 816),
         (__int64)HUBHTX_HubControlTransferComplete,
         v1 + 812,
         2,
         0,
         *(_BYTE *)(v1 + 2288));
  if ( v3 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v5 = v3;
      WPP_RECORDER_SF_d(*v2, 2u, 3u, 0x18u, &WPP_70469c384dd13630d566350a6f2705ad_Traceguids, *(_QWORD *)v5);
    }
    HUBSM_AddEvent(v1 + 1280, 2004);
  }
  return 1000LL;
}
