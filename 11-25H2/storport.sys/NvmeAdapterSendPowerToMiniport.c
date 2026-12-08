/*
 * XREFs of NvmeAdapterSendPowerToMiniport
 * Callers:
 *     NvmeAdapterPowerDownDeviceNextStepWorkItemRoutine
 *     NvmeAdapterPowerUpDeviceLastStepWorkItemRoutine
 * Callees:
 *     NvmeCallMiniportAdapterControl
 *     NvmeIsAdapterControlSupported
 */

__int64 __fastcall NvmeAdapterSendPowerToMiniport(__int64 a1, _IRP *a2)
{
  __int64 v2; // rdi
  unsigned int v4; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  _DWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]
  unsigned int EaLength; // [rsp+30h] [rbp-18h]
  unsigned int LowPart; // [rsp+34h] [rbp-14h]

  v2 = a1 + 168;
  v4 = -1073741637;
  if ( NvmeIsAdapterControlSupported(a1 + 168, 6) )
  {
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    v8 = 0LL;
    v7[0] = 1;
    v7[1] = 24;
    EaLength = CurrentStackLocation->Parameters.Create.EaLength;
    LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    return (unsigned int)NvmeCallMiniportAdapterControl(v2, 6LL, (__int64)v7);
  }
  return v4;
}
