/*
 * XREFs of StorpAdapterHealthWorkItemRoutine
 * Callers:
 *     <none>
 * Callees:
 *     StorpTelemetrySendAdapterNvmeHealthInfo
 *     StorpTelemetrySendAdapterUfsHealthInfo
 */

void __fastcall StorpAdapterHealthWorkItemRoutine(
        PDEVICE_OBJECT DeviceObject,
        _IO_WORKITEM *Context,
        __int64 a3,
        __int64 a4)
{
  unsigned __int8 *DeviceExtension; // rbx
  int v6; // ecx
  __int64 v7; // rax
  unsigned int v8; // r8d

  DeviceExtension = (unsigned __int8 *)DeviceObject->DeviceExtension;
  v6 = *((_DWORD *)DeviceExtension + 1069);
  if ( ((v6 - 17) & 0xFFFFFFFD) == 0 && *((_DWORD *)DeviceExtension + 22) == 1 && *((_DWORD *)DeviceExtension + 87) == 1 )
  {
    v7 = *((_QWORD *)DeviceExtension + 620);
    if ( !v7 || !*(_DWORD *)(v7 + 16) )
    {
      if ( v6 == 19 )
      {
        StorpTelemetrySendAdapterUfsHealthInfo((__int64)DeviceExtension);
      }
      else
      {
        StorpTelemetrySendAdapterNvmeHealthInfo((__int64)DeviceExtension, (__int64)Context, a3, a4);
      }
      v8 = g_StorpTraceLoggingDeviceHealthTick + DeviceExtension[5317];
      *((_DWORD *)DeviceExtension + 1336) |= 2u;
      DeviceExtension[5317] = v8 < 0x18 ? v8 : 0;
    }
  }
  ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)DeviceExtension + 42));
  IoFreeWorkItem(Context);
}
