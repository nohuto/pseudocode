/*
 * XREFs of ESM_LogUnhandledEvent
 * Callers:
 *     ESM_RunStateMachine
 * Callees:
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qLL
 */

char __fastcall ESM_LogUnhandledEvent(__int64 a1, int a2)
{
  char result; // al
  char v7[4]; // [rsp+38h] [rbp-10h]
  char v8[4]; // [rsp+38h] [rbp-10h]

  if ( *(_DWORD *)(a1 + 976) == 2000 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v8 = *(_DWORD *)(a1 + 852);
      WPP_RECORDER_SF_qLL(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x11u,
        0xAu,
        (LPGUID)&WPP_a377633157bf31b1028ec9b09d96ef8f_Traceguids,
        *(_QWORD *)(a1 + 960),
        a2,
        *(_DWORD *)v8);
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      DbgPrint(
        "ESM 0x%p: is not handling Event %u, Current Top Level State is %u\n",
        *(const void **)(a1 + 960),
        a2,
        *(_DWORD *)(a1 + 852));
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v7 = *(_DWORD *)(a1 + 852);
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x11u,
      0xBu,
      (LPGUID)&WPP_a377633157bf31b1028ec9b09d96ef8f_Traceguids,
      *(_QWORD *)(a1 + 960),
      a2,
      *(_DWORD *)v7);
  }
  result = KdRefreshDebuggerNotPresent();
  if ( !result )
  {
    result = DbgPrint("Unhandled event in USBXHCI Endpoint State Machine\n");
    __debugbreak();
  }
  return result;
}
