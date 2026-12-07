/*
 * XREFs of NvmeAdapterSendPowerToMiniport
 * Callers:
 *     NvmeAdapterPowerDownDeviceNextStepWorkItemRoutine
 *     NvmeAdapterPowerUpDeviceLastStepWorkItemRoutine
 * Callees:
 *     NvmeCallMiniportAdapterControl
 *     NvmeIsAdapterControlSupported
 */

__int64 __fastcall NvmeAdapterSendPowerToMiniport(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned int v4; // ebx
  __int64 v5; // r8
  _DWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]
  int v9; // [rsp+30h] [rbp-18h]
  int v10; // [rsp+34h] [rbp-14h]

  v2 = a1 + 168;
  v4 = -1073741637;
  if ( NvmeIsAdapterControlSupported(a1 + 168, 6) )
  {
    v5 = *(_QWORD *)(a2 + 184);
    v8 = 0LL;
    v7[0] = 1;
    v7[1] = 24;
    v9 = *(_DWORD *)(v5 + 32);
    v10 = *(_DWORD *)(v5 + 24);
    return (unsigned int)NvmeCallMiniportAdapterControl(v2, 6LL, (__int64)v7);
  }
  return v4;
}
