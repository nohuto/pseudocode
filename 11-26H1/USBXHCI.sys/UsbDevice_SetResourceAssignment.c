/*
 * XREFs of UsbDevice_SetResourceAssignment
 * Callers:
 *     UsbDevice_HandleAssignPinsForEndpointsToOffloadState
 *     UsbDevice_HandleUnassignPinsForOffloadedEndpointsState
 * Callees:
 *     Command_SendCommand
 *     memset
 */

__int64 __fastcall UsbDevice_SetResourceAssignment(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rsi
  __int64 v7; // rbp
  int v8; // eax
  int v9; // r8d

  v3 = a2 + 184;
  v7 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL);
  memset((void *)(a2 + 184), 0, 0x60uLL);
  *(_DWORD *)(a2 + 220) = 91136;
  *(_QWORD *)(a2 + 224) = UsbDevice_SetResourceAssignmentCompletion;
  *(_QWORD *)(a2 + 232) = a2;
  *(_BYTE *)(a2 + 223) = *(_BYTE *)(a1 + 143);
  v8 = *(_DWORD *)(a2 + 220);
  v9 = v8 ^ (*(_DWORD *)(a2 + 160) << 19);
  *(_BYTE *)(a2 + 218) = a3;
  *(_WORD *)(a2 + 216) = 1;
  *(_QWORD *)(a2 + 256) = 0LL;
  *(_QWORD *)(a2 + 264) = 0LL;
  *(_QWORD *)(a2 + 272) = 0LL;
  *(_DWORD *)(a2 + 220) = v8 ^ v9 & 0xF80000;
  return Command_SendCommand(v7, v3);
}
