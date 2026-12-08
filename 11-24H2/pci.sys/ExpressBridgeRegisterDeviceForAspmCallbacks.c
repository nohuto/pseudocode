/*
 * XREFs of ExpressBridgeRegisterDeviceForAspmCallbacks
 * Callers:
 *     ExpressPortPrepareForLinkPowerManagement
 * Callees:
 *     PciGetDriverProxyEndpoint
 */

int __fastcall ExpressBridgeRegisterDeviceForAspmCallbacks(__int64 a1)
{
  __int64 v1; // rdi
  int result; // eax
  signed __int32 v3; // ebp
  int v4; // esi
  _KEVENT *v5; // rbx
  _LIST_ENTRY *Flink; // rax
  PVOID *Handle; // r8
  PVOID *v8; // r8
  PPOWER_SETTING_CALLBACK Callback; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  Callback = 0LL;
  if ( ((*(_DWORD *)v1 - 4) & 0xFFFFFFFD) != 0 )
  {
    return 0;
  }
  v3 = _InterlockedIncrement((volatile signed __int32 *)(v1 + 2468));
  v4 = 0;
  v5 = **(_KEVENT ***)(v1 + 8);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&v5[7], Executive, 0, 0, 0LL);
  Flink = v5[6].Header.WaitListHead.Flink;
  while ( Flink )
  {
    Flink = Flink[9].Blink;
    ++v4;
  }
  KeSetEvent(v5 + 7, 0, 0);
  KeLeaveCriticalRegion();
  result = 0;
  if ( v3 == v4 )
  {
    if ( *(_QWORD *)(v1 + 2472)
      || (PciGetDriverProxyEndpoint(
            (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)&Callback,
            (__int64)ExpressLinkPowerSchemeCallback),
          result = PoRegisterPowerSettingCallback(
                     *(PDEVICE_OBJECT *)(**(_QWORD **)(v1 + 8) + 264LL),
                     &GUID_PCIEXPRESS_ASPM_POLICY,
                     Callback,
                     (PVOID)v1,
                     Handle),
          result >= 0) )
    {
      if ( !*(_QWORD *)(v1 + 2480) )
      {
        PciGetDriverProxyEndpoint(
          (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)&Callback,
          (__int64)ExpressAspmStateOverrideCallback);
        return PoRegisterPowerSettingCallback(
                 *(PDEVICE_OBJECT *)(**(_QWORD **)(v1 + 8) + 264LL),
                 &GUID_LOW_POWER_EPOCH,
                 Callback,
                 (PVOID)v1,
                 v8);
      }
    }
  }
  return result;
}
