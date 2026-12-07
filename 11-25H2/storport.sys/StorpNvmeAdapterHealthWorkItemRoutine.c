/*
 * XREFs of StorpNvmeAdapterHealthWorkItemRoutine
 * Callers:
 *     <none>
 * Callees:
 *     StorpTelemetrySendNvmeControllerHealthInfo
 */

void __fastcall StorpNvmeAdapterHealthWorkItemRoutine(PDEVICE_OBJECT DeviceObject, _IO_WORKITEM *Context)
{
  char *DeviceExtension; // rbx
  unsigned __int8 *v4; // rcx
  unsigned __int8 *i; // rdi

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  if ( *((_DWORD *)DeviceExtension + 21) == 1 )
  {
    v4 = (unsigned __int8 *)*((_QWORD *)DeviceExtension + 142);
    if ( v4 )
    {
      StorpTelemetrySendNvmeControllerHealthInfo(v4);
    }
    else if ( (DeviceExtension[416] & 0x40) != 0 )
    {
      for ( i = (unsigned __int8 *)*((_QWORD *)DeviceExtension + 161);
            i != (unsigned __int8 *)(DeviceExtension + 1288);
            i = *(unsigned __int8 **)i )
      {
        StorpTelemetrySendNvmeControllerHealthInfo(i - 112);
      }
    }
  }
  ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)DeviceExtension + 19));
  IoFreeWorkItem(Context);
}
