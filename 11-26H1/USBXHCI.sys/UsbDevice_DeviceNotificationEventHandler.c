/*
 * XREFs of UsbDevice_DeviceNotificationEventHandler
 * Callers:
 *     Interrupter_DeferredWorkProcessor
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_dqd
 */

char __fastcall UsbDevice_DeviceNotificationEventHandler(_QWORD *a1, __int64 a2)
{
  char result; // al
  int v5; // [rsp+28h] [rbp-20h]
  char v6[4]; // [rsp+38h] [rbp-10h]

  result = *(_DWORD *)a2 & 0xF0;
  if ( result == 16 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v6 = *(unsigned __int8 *)(a2 + 1);
      v5 = *((unsigned __int8 *)a1 + 143);
      WPP_RECORDER_SF_dqd(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xCu,
        0x56u,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        v5,
        *a1,
        *(_DWORD *)v6);
    }
    return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))qword_140070D28)(
             UcxDriverGlobals,
             *a1,
             *(unsigned __int8 *)(a2 + 1));
  }
  return result;
}
