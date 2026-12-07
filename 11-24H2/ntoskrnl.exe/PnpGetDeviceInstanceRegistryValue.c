/*
 * XREFs of PnpGetDeviceInstanceRegistryValue
 * Callers:
 *     <none>
 * Callees:
 *     _CmOpenDeviceRegKey
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     IopGetRegistryValue
 *     KeLeaveCriticalRegion
 *     ZwClose
 */

__int64 __fastcall PnpGetDeviceInstanceRegistryValue(
        unsigned __int16 *a1,
        char a2,
        const WCHAR *a3,
        int a4,
        _QWORD *a5)
{
  int v9; // edi
  struct _KTHREAD *CurrentThread; // rax
  int v11; // r8d
  int RegistryValue; // ebx
  HANDLE Handle[3]; // [rsp+40h] [rbp-18h] BYREF

  Handle[0] = 0LL;
  if ( (a2 & 1) != 0 )
  {
    v9 = 17;
  }
  else
  {
    if ( (a2 & 2) == 0 )
    {
      return 3221225485LL;
    }
    v9 = 18;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
  v11 = v9 | 0x200;
  if ( (a2 & 4) == 0 )
  {
    v11 = v9;
  }
  RegistryValue = CmOpenDeviceRegKey(*(_QWORD **)&PiPnpRtlCtx, a1, v11, 0, 131097, 0, (__int64)Handle, 0LL);
  ExReleaseResourceLite(&PnpRegistryDeviceResource);
  KeLeaveCriticalRegion();
  if ( RegistryValue >= 0 )
  {
    RegistryValue = IopGetRegistryValue(Handle[0], a3, a4, a5);
    ZwClose(Handle[0]);
  }
  return (unsigned int)RegistryValue;
}
