/*
 * XREFs of NtfsGetOriginalVolumeStableGuid
 * Callers:
 *     NtfsFillVcbVolumeGuid
 * Callees:
 *     NtfsDeviceIoControl2
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsGetOriginalVolumeStableGuid(__int64 a1, __int64 a2, _OWORD *a3)
{
  _IRP *PoolWithTag; // rax
  _IRP *v7; // rdi
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  LARGE_INTEGER *v11; // [rsp+30h] [rbp-18h]

  PoolWithTag = (_IRP *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x10uLL, 'PFtN');
  v7 = PoolWithTag;
  if ( PoolWithTag )
  {
    LODWORD(v11) = 16;
    v8 = NtfsDeviceIoControl2(a1, *(_DEVICE_OBJECT **)(a2 + 224), a2, 0x5301E4u, PoolWithTag, 0, v11, 3);
    if ( (v8 & 0x80000000) == 0 )
    {
      *a3 = *(_OWORD *)&v7->Type;
    }
    ExFreePoolWithTag(v7, 0);
    if ( NtfsStatusDebugFlags
      && v8 != 294
      && v8
      && v8 - 298 > 1
      && v8 < 0xFFFFFFED
      && v8 != -1073741608
      && v8 != -1073741802
      && v8 != -1073741807
      && v8 + 2147483643 > 1
      && v8 != 259 )
    {
      v9 = 3540197;
      goto LABEL_17;
    }
  }
  else
  {
    v8 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      v9 = 3540172;
LABEL_17:
      NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    }
  }
  return v8;
}
