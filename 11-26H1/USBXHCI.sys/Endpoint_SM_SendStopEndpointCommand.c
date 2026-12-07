/*
 * XREFs of Endpoint_SM_SendStopEndpointCommand
 * Callers:
 *     ESM_StoppingEndpoint
 * Callees:
 *     Command_SendCommand
 *     memset
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall Endpoint_SM_SendStopEndpointCommand(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rsi
  int v4; // ecx
  char v6[4]; // [rsp+28h] [rbp-20h]
  int v7; // [rsp+30h] [rbp-18h]

  v1 = a1 + 184;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 144LL);
  memset((void *)(a1 + 184), 0, 0x60uLL);
  *(_QWORD *)(a1 + 232) = a1;
  *(_QWORD *)(a1 + 224) = Endpoint_OnCancelStopCompletion;
  *(_DWORD *)(a1 + 220) = (*(_DWORD *)(a1 + 160) << 16) & 0x1F0000 ^ 0x3C00;
  v4 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 16) + 143LL);
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_BYTE *)(a1 + 223) = v4;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v7 = HIWORD(*(_DWORD *)(a1 + 220)) & 0x1F;
    *(_DWORD *)v6 = v4;
    WPP_RECORDER_SF_DD(
      *(PVOID *)(a1 + 88),
      4u,
      0xDu,
      0x7Au,
      (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
      *(_DWORD *)v6,
      v7);
  }
  return Command_SendCommand(v3, v1);
}
