/*
 * XREFs of PipDmgSaveDeviceDmarPolicy
 * Callers:
 *     PiDmaGuardProcessPreAddDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _PnpSetObjectProperty
 *     PnpTraceDmaGuardDevicePolicy
 */

__int64 __fastcall PipDmgSaveDeviceDmarPolicy(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // esi
  __int64 v6; // rdx
  char v7; // di
  __int64 v8; // rbx
  int v10; // [rsp+70h] [rbp+18h] BYREF

  v10 = a3;
  v3 = 0;
  v6 = *(_QWORD *)(a1 + 48);
  v7 = 1;
  if ( a3 )
  {
    v3 = PnpSetObjectProperty(
           *(__int64 *)&PiPnpRtlCtx,
           v6,
           1,
           a2,
           0LL,
           (__int64)&DEVPKEY_Device_DmaRemappingPolicy,
           7,
           (__int64)&v10,
           4u,
           0);
  }
  else
  {
    PnpSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      v6,
      1,
      0LL,
      0LL,
      (__int64)&DEVPKEY_Device_DmaRemappingPolicy,
      0,
      0LL,
      0,
      0);
  }
  PnpTraceDmaGuardDevicePolicy(a1, v10);
  v8 = *(_QWORD *)(a1 + 720);
  if ( v8 )
  {
    if ( v10 != 2 || !(unsigned __int8)guard_dispatch_icall_no_overrides(*(_QWORD *)v8) )
    {
      v7 = 0;
    }
    *(_BYTE *)(v8 + 16) = v7 | *(_BYTE *)(v8 + 16) & 0xFE;
  }
  return v3;
}
