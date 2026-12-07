/*
 * XREFs of PipGenerateContainerID
 * Callers:
 *     PiProcessNewDeviceNode
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePool
 *     ExReleaseResourceLite
 *     ExUuidCreate
 *     KeLeaveCriticalRegion
 *     memmove
 *     RtlCompareMemory
 *     RtlCreateUnicodeString
 *     RtlFreeAnsiString
 *     RtlGUIDFromString
 *     RtlStringFromGUIDEx
 */

__int64 __fastcall PipGenerateContainerID(__int64 a1, char *a2, char a3, const WCHAR *a4, _QWORD *a5)
{
  __int64 v6; // rdi
  GUID *p_Uuid; // rcx
  NTSTATUS v8; // ebx
  wchar_t *Buffer; // rdi
  unsigned int MaximumLength; // esi
  PVOID Pool2; // rax
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int16 *v14; // rdx
  int DeviceRegProp; // ebx
  UNICODE_STRING GuidString; // [rsp+40h] [rbp-61h] BYREF
  int v17; // [rsp+50h] [rbp-51h] BYREF
  int v18; // [rsp+54h] [rbp-4Dh] BYREF
  UUID Uuid; // [rsp+58h] [rbp-49h] BYREF
  WCHAR SourceString[40]; // [rsp+70h] [rbp-31h] BYREF

  v17 = 0;
  v18 = 0;
  *(_QWORD *)&GuidString.Length = 0LL;
  v6 = a1;
  *a5 = 0LL;
  GuidString.Buffer = 0LL;
  Uuid = 0LL;
  if ( !a3 )
  {
    p_Uuid = (GUID *)(*(_QWORD *)(a1 + 16) + 664LL);
LABEL_3:
    v8 = RtlStringFromGUIDEx(p_Uuid, &GuidString, 1u);
    goto LABEL_4;
  }
  if ( a4 )
  {
    v8 = RtlCreateUnicodeString(&GuidString, a4) == 0 ? 0xC000009A : 0;
    goto LABEL_4;
  }
  if ( !a2 )
  {
    goto LABEL_14;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
  v14 = *(unsigned __int16 **)(v6 + 48);
  v17 = 78;
  DeviceRegProp = CmGetDeviceRegProp(*(_QWORD **)&PiPnpRtlCtx, v14, a2, 37, &v18, SourceString, &v17, 0);
  ExReleaseResourceLite(&PnpRegistryDeviceResource);
  KeLeaveCriticalRegion();
  if ( DeviceRegProp < 0 || v18 != 1 || !RtlCreateUnicodeString(&GuidString, SourceString) )
  {
LABEL_14:
    v8 = ExUuidCreate(&Uuid);
    if ( v8 >= 0 )
    {
      p_Uuid = &Uuid;
      goto LABEL_3;
    }
LABEL_4:
    if ( v8 < 0 )
    {
      return (unsigned int)v8;
    }
    goto LABEL_5;
  }
  v8 = RtlGUIDFromString(&GuidString, &Uuid);
  if ( v8 < 0 )
  {
LABEL_18:
    RtlFreeAnsiString(&GuidString);
    goto LABEL_14;
  }
  while ( 1 )
  {
    v6 = *(_QWORD *)(v6 + 16);
    if ( !v6 )
    {
      break;
    }
    if ( (UUID *)(v6 + 664) == &Uuid || RtlCompareMemory((const void *)(v6 + 664), &Uuid, 0x10uLL) == 16 )
    {
      goto LABEL_18;
    }
  }
LABEL_5:
  Buffer = GuidString.Buffer;
  if ( GuidString.Buffer )
  {
    MaximumLength = GuidString.MaximumLength;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, GuidString.MaximumLength, 'nepP');
    *a5 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, Buffer, MaximumLength);
    }
    else
    {
      v8 = STATUS_INSUFFICIENT_RESOURCES;
    }
    ExFreePool(GuidString.Buffer);
  }
  return (unsigned int)v8;
}
