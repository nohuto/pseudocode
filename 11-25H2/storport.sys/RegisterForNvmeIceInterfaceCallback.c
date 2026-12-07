/*
 * XREFs of RegisterForNvmeIceInterfaceCallback
 * Callers:
 *     <none>
 * Callees:
 *     AddNvmeIceInterfaceToList
 *     Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledDeviceUsageNoInline
 *     Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline
 *     GetNvmeIceInterface
 *     memcmp
 *     RaDuplicateUnicodeString
 *     RemoveNvmeIceInterfaceFromList
 */

__int64 __fastcall RegisterForNvmeIceInterfaceCallback(char *NotificationStructure, unsigned __int64 Context)
{
  void *v2; // r15
  _QWORD *v3; // r12
  _QWORD *v4; // r14
  int v5; // edi
  signed __int64 v6; // r13
  unsigned __int64 v8; // rbx
  __int64 v9; // r8
  PVOID *v10; // rbx
  size_t v11; // rdi
  int NvmeIceInterface; // eax
  int v13; // eax
  void *Buf2[2]; // [rsp+30h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-20h] BYREF
  void *v17; // [rsp+A0h] [rbp+40h] BYREF
  _QWORD *v18; // [rsp+B0h] [rbp+50h] BYREF
  _QWORD *v19; // [rsp+B8h] [rbp+58h] BYREF

  v2 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v5 = 0;
  v19 = 0LL;
  v6 = Context;
  memset(&LockHandle, 0, sizeof(LockHandle));
  *(_OWORD *)Buf2 = 0LL;
  v8 = Context & -(__int64)((unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline() != 0);
  if ( !(unsigned int)Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledDeviceUsageNoInline() )
  {
    v6 = v8;
  }
  if ( (unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline() )
  {
    ExAcquireResourceExclusiveLite(&NvmeIceListLock, 1u);
  }
  if ( *(_QWORD *)(NotificationStructure + 20) != *(_QWORD *)&GUID_DEVINTERFACE_NVME_ICE.Data1
    || *(_QWORD *)(NotificationStructure + 28) != *(_QWORD *)GUID_DEVINTERFACE_NVME_ICE.Data4 )
  {
    goto LABEL_24;
  }
  if ( *(_QWORD *)(NotificationStructure + 4) != *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1
    || *(_QWORD *)(NotificationStructure + 12) != *(_QWORD *)GUID_DEVICE_INTERFACE_ARRIVAL.Data4 )
  {
    if ( *(_QWORD *)(NotificationStructure + 4) != *(_QWORD *)&GUID_DEVICE_INTERFACE_REMOVAL.Data1
      || *(_QWORD *)(NotificationStructure + 12) != *(_QWORD *)GUID_DEVICE_INTERFACE_REMOVAL.Data4 )
    {
      goto LABEL_24;
    }
    v13 = RemoveNvmeIceInterfaceFromList(*((PCUNICODE_STRING *)NotificationStructure + 5));
LABEL_23:
    v5 = v13;
    goto LABEL_24;
  }
  if ( !(unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline() )
  {
LABEL_17:
    NvmeIceInterface = GetNvmeIceInterface(
                         v6,
                         *((UNICODE_STRING **)NotificationStructure + 5),
                         (__int64 *)&v17,
                         (__int64 *)&v18,
                         (__int64 *)&v19);
    v4 = v19;
    v5 = NvmeIceInterface;
    v3 = v18;
    v2 = v17;
    if ( NvmeIceInterface < 0 )
    {
      goto LABEL_24;
    }
    v13 = AddNvmeIceInterfaceToList(v6, *((const UNICODE_STRING **)NotificationStructure + 5), (__int64)v17, v18, v19);
    goto LABEL_23;
  }
  v5 = RaDuplicateUnicodeString((PUNICODE_STRING)Buf2, *((PCUNICODE_STRING *)NotificationStructure + 5), v9, 0LL);
  if ( v5 < 0 )
  {
    goto LABEL_24;
  }
  KeAcquireInStackQueuedSpinLock(&NvmeIceListSpinLock, &LockHandle);
  v10 = (PVOID *)NvmeIceList;
  if ( NvmeIceList == &NvmeIceList )
  {
LABEL_16:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_17;
  }
  v11 = LOWORD(Buf2[0]);
  while ( *((_WORD *)v10 + 12) != (_WORD)v11 || memcmp(v10[4], Buf2[1], v11) )
  {
    v10 = (PVOID *)*v10;
    if ( v10 == &NvmeIceList )
    {
      goto LABEL_16;
    }
  }
  v5 = 0;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_24:
  if ( (unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline() && Buf2[1] )
  {
    ExFreePoolWithTag(Buf2[1], 'SDaR');
  }
  if ( (unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline() )
  {
    ExReleaseResourceLite(&NvmeIceListLock);
  }
  if ( v5 < 0 && v2 )
  {
    ExFreePoolWithTag(v2, 'rCaR');
  }
  if ( (unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline() && v5 < 0 )
  {
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 'rCaR');
    }
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 'rCaR');
    }
  }
  return (unsigned int)v5;
}
