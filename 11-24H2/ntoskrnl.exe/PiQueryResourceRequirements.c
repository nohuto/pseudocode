/*
 * XREFs of PiQueryResourceRequirements
 * Callers:
 *     PiProcessNewDeviceNode
 * Callees:
 *     _CmOpenDeviceRegKey
 *     ExAcquireFastMutex
 *     ExAcquireResourceSharedLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     KeReleaseGuardedMutex
 *     PipSetDevNodeFlags
 *     PpIrpQueryResourceRequirements
 *     ZwClose
 *     ZwDeleteValueKey
 *     ZwSetValueKey
 */

__int64 __fastcall PiQueryResourceRequirements(__int64 a1)
{
  _QWORD *v2; // rcx
  int v3; // eax
  ULONG *v4; // rbx
  unsigned int v5; // r14d
  ULONG DataSize; // esi
  struct _KTHREAD *CurrentThread; // rax
  UNICODE_STRING ValueName; // [rsp+40h] [rbp-10h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp+30h] BYREF
  PVOID Data; // [rsp+88h] [rbp+38h] BYREF

  v2 = *(_QWORD **)(a1 + 32);
  Data = 0LL;
  ValueName = 0LL;
  Handle = 0LL;
  v3 = PpIrpQueryResourceRequirements(v2, &Data);
  v4 = (ULONG *)Data;
  v5 = v3;
  if ( v3 < 0 )
  {
    v4 = 0LL;
  }
  Data = v4;
  if ( v4 )
  {
    DataSize = *v4;
  }
  else
  {
    DataSize = 0;
  }
  if ( ((*(_DWORD *)(a1 + 396) & 0x2000) == 0 || *(_DWORD *)(a1 + 404) != 9)
    && ((*(_DWORD *)(a1 + 396) & 0x2000) == 0 || *(_DWORD *)(a1 + 404) != 3 && *(_DWORD *)(a1 + 404) != 19) )
  {
    if ( (int)CmOpenDeviceRegKey(
                *(_QWORD **)&PiPnpRtlCtx,
                *(unsigned __int16 **)(a1 + 48),
                20,
                0,
                983103,
                v4 != 0LL,
                (__int64)&Handle,
                0LL) < 0 )
    {
      Handle = 0LL;
    }
    if ( Handle )
    {
      *(_DWORD *)&ValueName.Length = 2359330;
      ValueName.Buffer = (wchar_t *)L"BasicConfigVector";
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
      v4 = (ULONG *)Data;
      if ( Data )
      {
        ZwSetValueKey(Handle, &ValueName, 0, 0xAu, Data, DataSize);
        ExAcquireFastMutex(&PiResourceListLock);
        *(_QWORD *)(a1 + 440) = v4;
        KeReleaseGuardedMutex(&PiResourceListLock);
        PipSetDevNodeFlags(a1, 0x200u);
        v4 = 0LL;
      }
      else
      {
        ZwDeleteValueKey(Handle, &ValueName);
      }
      ExReleaseResourceLite(&PnpRegistryDeviceResource);
      KeLeaveCriticalRegion();
    }
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return v5;
}
