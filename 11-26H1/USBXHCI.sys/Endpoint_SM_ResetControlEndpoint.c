/*
 * XREFs of Endpoint_SM_ResetControlEndpoint
 * Callers:
 *     ESM_ResettingControlEndpoint
 * Callees:
 *     Command_SendCommand
 *     memset
 */

__int64 __fastcall Endpoint_SM_ResetControlEndpoint(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rdi
  char v4; // r8

  v1 = a1 + 184;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 144LL);
  memset((void *)(a1 + 184), 0, 0x60uLL);
  *(_QWORD *)(a1 + 232) = a1;
  *(_QWORD *)(a1 + 224) = Endpoint_ControlEndpointResetCompletion;
  *(_DWORD *)(a1 + 220) = ((*(_DWORD *)(a1 + 160) & 0x1F) << 16) | 0x3800;
  v4 = *(_BYTE *)(*(_QWORD *)(a1 + 16) + 143LL);
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_BYTE *)(a1 + 223) = v4;
  return Command_SendCommand(v3, v1);
}
