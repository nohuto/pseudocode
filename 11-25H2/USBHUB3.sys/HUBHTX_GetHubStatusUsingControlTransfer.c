/*
 * XREFs of HUBHTX_GetHubStatusUsingControlTransfer
 * Callers:
 *     HUBHSM_GettingHubPortStatus
 * Callees:
 *     HUBMISC_ControlTransfer
 *     HUBSM_AddEvent
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBHTX_GetHubStatusUsingControlTransfer(__int64 a1)
{
  __int64 v1; // rsi
  PVOID *v3; // rdi
  __int64 result; // rax
  char v5[8]; // [rsp+28h] [rbp-40h]

  v1 = a1 + 796;
  *(_BYTE *)(a1 + 968) = *(_BYTE *)(a1 + 968) & 0x1C | 0xA0;
  *(_BYTE *)(a1 + 969) = 0;
  *(_DWORD *)(a1 + 970) = 0;
  *(_WORD *)(a1 + 974) = 4;
  *(_DWORD *)(a1 + 800) = *(_DWORD *)(a1 + 796);
  v3 = (PVOID *)(a1 + 2536);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*v3, 4u, 3u, 0x19u, &WPP_70469c384dd13630d566350a6f2705ad_Traceguids);
  }
  result = HUBMISC_ControlTransfer(
             a1,
             *(_QWORD *)(a1 + 248),
             a1,
             (_QWORD *)(a1 + 816),
             (__int64)HUBHTX_HubControlTransferComplete,
             v1,
             4,
             0,
             *(_BYTE *)(a1 + 2288));
  if ( (int)result < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v5 = result;
      WPP_RECORDER_SF_d(*v3, 2u, 3u, 0x1Au, &WPP_70469c384dd13630d566350a6f2705ad_Traceguids, *(_QWORD *)v5);
    }
    return HUBSM_AddEvent(a1 + 1280, 2004);
  }
  return result;
}
