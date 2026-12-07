/*
 * XREFs of PipSendQueryRemoveIrpAndCheckOpenHandles
 * Callers:
 *     PiProcessQueryAndCancelRemoval
 * Callees:
 *     IoGetDeviceAttachmentBaseRef
 *     KeDelayExecutionThread
 *     ObfDereferenceObject
 *     PnpCollectOpenHandles
 *     PnpDeleteLockedDeviceNodes
 *     PnpFreeVetoInformation
 *     PnpIsChainDereferenced
 *     PnpLogVetoInformation
 *     RtlCopyUnicodeString
 *     RtlInitUnicodeString
 */

__int64 __fastcall PipSendQueryRemoveIrpAndCheckOpenHandles(
        int a1,
        __int64 a2,
        unsigned int **a3,
        unsigned int a4,
        PVOID *a5,
        LARGE_INTEGER Interval)
{
  __int64 v6; // r15
  _DWORD *QuadPart; // r14
  UNICODE_STRING *v11; // r12
  int v12; // edi
  __int64 v13; // rax
  unsigned int i; // ebx
  PVOID *v15; // rcx
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // rax
  PDEVICE_OBJECT v17; // rbx
  char *DeviceNode; // rdx
  __int64 v20; // [rsp+40h] [rbp-30h] BYREF
  __int64 v21; // [rsp+48h] [rbp-28h]
  _QWORD *v22[2]; // [rsp+50h] [rbp-20h] BYREF
  int v23; // [rsp+60h] [rbp-10h]
  bool v24; // [rsp+64h] [rbp-Ch]
  bool v25; // [rsp+65h] [rbp-Bh]
  char v26; // [rsp+66h] [rbp-Ah]
  char v27; // [rsp+67h] [rbp-9h]
  PDEVICE_OBJECT DeviceObject; // [rsp+A8h] [rbp+38h] BYREF

  v6 = *(_QWORD *)(a2 + 160);
  QuadPart = (_DWORD *)Interval.QuadPart;
  DeviceObject = 0LL;
  v11 = (UNICODE_STRING *)(Interval.QuadPart + 8);
  v12 = PnpDeleteLockedDeviceNodes(
          v6,
          a3,
          0,
          1,
          *(_DWORD *)(a2 + 16),
          *(_DWORD *)(a2 + 20),
          (LARGE_INTEGER)Interval.QuadPart,
          (UNICODE_STRING *)(Interval.QuadPart + 8));
  v26 = 0;
  v27 = 0;
  v25 = (a1 & 0xFFFFFFFB) == 0;
  if ( v6 )
  {
    v13 = *(_QWORD *)(*(_QWORD *)(v6 + 312) + 40LL);
  }
  else
  {
    v13 = 0LL;
  }
  v23 = 0;
  v21 = v13 + 40;
  v22[1] = v22;
  v22[0] = v22;
  v20 = 0LL;
  v24 = (NtGlobalFlag & 0x4000) != 0;
  if ( v12 < 0 )
  {
    if ( *QuadPart == 6 )
    {
      PnpCollectOpenHandles(a5, a4, (__int64)&v20);
    }
  }
  else
  {
    v12 = 0;
    Interval.QuadPart = -1000000LL;
    for ( i = 0; i < 0x32; ++i )
    {
      if ( i )
      {
        KeDelayExecutionThread(0, 0, &Interval);
      }
      if ( !PnpIsChainDereferenced((__int64 *)a5, a4, 1, 0, (__int64 *)&DeviceObject) )
      {
        goto LABEL_20;
      }
    }
    v15 = a5;
    *QuadPart = 5;
    PnpCollectOpenHandles(v15, a4, (__int64)&v20);
    if ( DeviceObject )
    {
      DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(DeviceObject);
      v17 = DeviceAttachmentBaseRef;
      if ( DeviceAttachmentBaseRef )
      {
        DeviceNode = (char *)DeviceAttachmentBaseRef->DeviceObjectExtension->DeviceNode;
      }
      else
      {
        DeviceNode = 0LL;
      }
      RtlCopyUnicodeString(v11, (PCUNICODE_STRING)(DeviceNode + 40));
      ObfDereferenceObject(v17);
    }
    else
    {
      RtlInitUnicodeString(v11, 0LL);
    }
    PnpDeleteLockedDeviceNodes(v6, a3, 1, 1, 0, 0, 0LL, 0LL);
    v12 = -2147483608;
  }
LABEL_20:
  if ( v25 )
  {
    PnpLogVetoInformation(v21, v22);
    PnpFreeVetoInformation(v22);
  }
  return (unsigned int)v12;
}
