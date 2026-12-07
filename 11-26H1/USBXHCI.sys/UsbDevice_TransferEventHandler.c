/*
 * XREFs of UsbDevice_TransferEventHandler
 * Callers:
 *     Interrupter_DeferredWorkProcessor
 * Callees:
 *     Endpoint_TransferEventHandler
 *     WPP_RECORDER_SF_ddq
 *     WPP_RECORDER_SF_ddqq
 */

void __fastcall UsbDevice_TransferEventHandler(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r8
  __int64 v7; // rdx
  int MessageGuid; // [rsp+20h] [rbp-38h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_ddqq(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      HIWORD(*(_DWORD *)(a2 + 12)) & 0x1F,
      HIBYTE(*(_DWORD *)(a2 + 12)),
      a4,
      MessageGuid);
  }
  v6 = *(unsigned int *)(a2 + 12);
  v7 = *(_QWORD *)(a1 + 8LL * (HIWORD(*(_DWORD *)(a2 + 12)) & 0x1F) + 176);
  if ( v7 )
  {
    Endpoint_TransferEventHandler(a2, v7, v6, a4);
  }
  else if ( (*(_BYTE *)a2 & 3) != 1 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddq(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      3u,
      0xCu,
      0x55u,
      (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
      BYTE3(v6),
      WORD1(v6) & 0x1F,
      a2);
  }
}
