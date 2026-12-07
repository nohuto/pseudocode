/*
 * XREFs of ?VmBusGetRegistryKeys@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_GETREGISTRYKEYS@@@@YAPEAUDXGKVMB_COMMAND_GETREGISTRYKEYS@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXG_REGISTRY_KEY_LIST@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AppendSubKeys@DXG_REGISTRY_KEY_LIST@@QEAAJPEAXPEAU_KEY_FULL_INFORMATION@@PEAU_UNICODE_STRING@@@Z
 *     ?CloseRegistrySubkey@@YAXPEAX@Z
 *     ?InsertHead@DXG_REGISTRY_KEY_LIST@@QEAAJPEAU_UNICODE_STRING@@@Z
 *     ?ReadNextPath@DXG_REGISTRY_KEY_LIST@@QEAAJPEAU_UNICODE_STRING@@@Z
 *     ?RtlStringCbCopyUnicodeString@@YAJPEAG_KPEBU_UNICODE_STRING@@@Z
 *     ?RtlUnicodeStringCatString@@YAJPEAU_UNICODE_STRING@@PEBG@Z
 *     ?RtlUnicodeStringCopyString@@YAJPEAU_UNICODE_STRING@@PEBG@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusGetRegistryKeys(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  struct DXGADAPTER_VMBUS_PACKET *v1; // rbx
  char v2; // di
  __int64 v4; // r12
  unsigned int v5; // r14d
  _DWORD *v6; // r13
  unsigned int *v7; // r15
  __int64 v8; // rsi
  _DEVICE_OBJECT *DeviceAttachmentBaseRef; // rbx
  const wchar_t *v10; // r9
  NTSTATUS v11; // eax
  int v12; // eax
  int inserted; // eax
  int v14; // eax
  NTSTATUS v15; // eax
  NTSTATUS v16; // eax
  ULONG v17; // ebx
  ULONG i; // r12d
  NTSTATUS v19; // eax
  unsigned int *v20; // rbx
  int appended; // eax
  const wchar_t *v22; // r9
  unsigned int v23; // eax
  __int64 ResultLength; // [rsp+28h] [rbp-E0h]
  HANDLE KeyHandle; // [rsp+60h] [rbp-A8h] BYREF
  struct _UNICODE_STRING v27; // [rsp+68h] [rbp-A0h] BYREF
  wchar_t *v28[2]; // [rsp+78h] [rbp-90h] BYREF
  ULONG v29; // [rsp+88h] [rbp-80h] BYREF
  ULONG v30; // [rsp+8Ch] [rbp-7Ch] BYREF
  ULONG v31; // [rsp+90h] [rbp-78h]
  HANDLE DeviceRegKey; // [rsp+98h] [rbp-70h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v34[24]; // [rsp+D0h] [rbp-38h] BYREF
  struct _KEY_FULL_INFORMATION KeyInformation; // [rsp+E8h] [rbp-20h] BYREF
  char v36; // [rsp+118h] [rbp+10h] BYREF

  v1 = a1;
  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v34,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = 0;
  if ( !*(_BYTE *)(*((_QWORD *)v1 + 10) + 173LL) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 6060;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      6060LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v34);
    return 0;
  }
  v4 = CastToVmBusCommand<DXGKVMB_COMMAND_GETREGISTRYKEYS>((__int64)v1);
  if ( v4 )
  {
    DeviceRegKey = 0LL;
    KeyHandle = 0LL;
    v27.Buffer = (wchar_t *)&v36;
    v5 = 130040;
    *(_QWORD *)&v27.Length = 34078720LL;
    v28[1] = (wchar_t *)v28;
    v28[0] = (wchar_t *)v28;
    memset(&KeyInformation, 0, sizeof(KeyInformation));
    v6 = 0LL;
    memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
    v7 = (unsigned int *)operator new[](0x1FBF8uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
    if ( !v7 )
    {
      LODWORD(v8) = -1073741801;
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 6080;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Cannot allocate memory for DXGKVMB_COMMAND_GETREGISTRYKEYS_RETURN",
        6080LL,
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_42:
      CloseRegistrySubkey(DeviceRegKey);
      CloseRegistrySubkey(KeyHandle);
      if ( v7 )
      {
        v23 = *v7;
        v7[1] = v8;
        if ( v23 < 0x2A )
        {
          v5 = 3096 * v23 + 8;
        }
        VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)v1 + 16), v7, v5);
        v2 = 1;
      }
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v7);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v6);
      DXG_REGISTRY_KEY_LIST::~DXG_REGISTRY_KEY_LIST((DXG_REGISTRY_KEY_LIST *)v28);
      goto LABEL_47;
    }
    DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(*(PDEVICE_OBJECT *)(*(_QWORD *)(*((_QWORD *)v1 + 10) + 16LL)
                                                                             + 216LL));
    v8 = IoOpenDeviceRegistryKey(DeviceAttachmentBaseRef, 2u, 0x20019u, &DeviceRegKey);
    ObfDereferenceObject(DeviceAttachmentBaseRef);
    if ( (int)v8 < 0 )
    {
      WdLogSingleEntry1(2LL, v8);
      v10 = L"Failed to read PnP registry key name for VmBusGetRegistryKeys (status = 0x%I64x).";
      WdLogGlobalForLineNumber = 6094;
      goto LABEL_8;
    }
    v11 = RtlUnicodeStringCopyString(&v27, (wchar_t *)(v4 + 24));
    v8 = v11;
    if ( v11 < 0 )
    {
      WdLogSingleEntry1(2LL, v11);
      v10 = L"Failed to copy root registry key name for VmBusGetRegistryKeys (status = 0x%I64x).";
      WdLogGlobalForLineNumber = 6103;
      goto LABEL_8;
    }
    v12 = RtlUnicodeStringCatString(&v27, word_14012D270);
    v8 = v12;
    if ( v12 < 0 )
    {
      WdLogSingleEntry1(2LL, v12);
      v10 = L"Failed to append null char to CurrentRegistryPath for VmBusGetRegistryKeys (status = 0x%I64x).";
      WdLogGlobalForLineNumber = 6111;
      goto LABEL_8;
    }
    inserted = DXG_REGISTRY_KEY_LIST::InsertHead((DXG_REGISTRY_KEY_LIST *)v28, &v27);
    v8 = inserted;
    if ( inserted < 0 )
    {
      WdLogSingleEntry1(2LL, inserted);
      v10 = L"Failed to insert root registry key name into list for VmBusGetRegistryKeys (status = 0x%I64x).";
      WdLogGlobalForLineNumber = 6119;
LABEL_8:
      ResultLength = v8;
LABEL_9:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v10, ResultLength, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_41;
    }
    while ( 2 )
    {
      if ( (wchar_t **)v28[0] != v28 )
      {
        v14 = DXG_REGISTRY_KEY_LIST::ReadNextPath(v28, &v27);
        v8 = v14;
        if ( v14 < 0 )
        {
          WdLogSingleEntry1(2LL, v14);
          v22 = L"Failed to initialize subkey string for VmBusGetRegistryKeys (status = 0x%I64x).";
          WdLogGlobalForLineNumber = 6130;
        }
        else
        {
          ObjectAttributes.RootDirectory = DeviceRegKey;
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &v27;
          ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v15 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
          v8 = v15;
          if ( v15 < 0 )
          {
            WdLogSingleEntry1(2LL, v15);
            v22 = L"Failed to open PnP registry subkey for VmBusGetRegistryKeys (status = 0x%I64x).";
            WdLogGlobalForLineNumber = 6144;
          }
          else
          {
            v29 = 0;
            v16 = ZwQueryKey(KeyHandle, KeyFullInformation, &KeyInformation, 0x30u, &v29);
            v8 = v16;
            if ( v16 >= 0 )
            {
              v17 = KeyInformation.MaxValueDataLen + 2 * (KeyInformation.MaxValueNameLen + 12);
              v31 = v17;
              v6 = operator new[](v17, 0x4B677844u, POOL_FLAG_PAGED);
              if ( v6 )
              {
                for ( i = 0; i < KeyInformation.Values; ++i )
                {
                  if ( *v7 == 42 )
                  {
                    WdLogSingleEntry1(2LL, (unsigned int)v8);
                    v10 = L"Maximum number of KeyValues reached, aborting VmBusGetRegistryKeys (status = 0x%I64x).";
                    ResultLength = (unsigned int)v8;
                    WdLogGlobalForLineNumber = 6180;
                    goto LABEL_9;
                  }
                  memset(v6, 0, v17);
                  v30 = 0;
                  v19 = ZwEnumerateValueKey(KeyHandle, i, KeyValueFullInformation, v6, v17, &v30);
                  v8 = v19;
                  if ( v19 < 0 )
                  {
                    WdLogSingleEntry1(2LL, v19);
                    v10 = L"Failed to Enumerate Value for VmBusGetRegistryKeys (status = 0x%I64x).";
                    WdLogGlobalForLineNumber = 6196;
                    goto LABEL_8;
                  }
                  v20 = &v7[774 * *v7];
                  RtlStringCbCopyUnicodeString((char *)v20 + 2056, 0x208uLL, &v27);
                  memmove(v20 + 644, v6 + 5, (unsigned int)v6[4]);
                  memmove(v20 + 2, (char *)v6 + (unsigned int)v6[2], (unsigned int)v6[3]);
                  v20[774] = v6[1];
                  v20[775] = v6[3];
                  ++*v7;
                  v17 = v31;
                }
                if ( !KeyInformation.SubKeys && !KeyInformation.Values )
                {
                  RtlStringCbCopyUnicodeString((char *)&v7[774 * *v7 + 514], 0x208uLL, &v27);
                  ++*v7;
                }
                appended = DXG_REGISTRY_KEY_LIST::AppendSubKeys(
                             (DXG_REGISTRY_KEY_LIST *)v28,
                             KeyHandle,
                             &KeyInformation,
                             &v27);
                v8 = appended;
                if ( appended >= 0 )
                {
                  CloseRegistrySubkey(KeyHandle);
                  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v6);
                  KeyHandle = 0LL;
                  continue;
                }
                WdLogSingleEntry1(2LL, appended);
                v10 = L"Failed to Append SubKeys for VmBusGetRegistryKeys (status = 0x%I64x).";
                WdLogGlobalForLineNumber = 6222;
                goto LABEL_8;
              }
              LODWORD(v8) = -1073741801;
              WdLogSingleEntry0(6LL);
              WdLogGlobalForLineNumber = 6170;
              DxgkLogInternalTriageEvent(
                0LL,
                262145LL,
                0xFFFFFFFFLL,
                L"Cannot allocate memory for KEY_VALUE_FULL_INFORMATION",
                6170LL,
                0LL,
                0LL,
                0LL,
                0LL);
LABEL_41:
              v1 = a1;
              v5 = 130040;
              goto LABEL_42;
            }
            WdLogSingleEntry1(2LL, v16);
            v22 = L"Failed to query key for VmBusGetRegistryKeys (status = 0x%I64x).";
            WdLogGlobalForLineNumber = 6159;
          }
        }
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v22, v8, 0LL, 0LL, 0LL, 0LL);
      }
      break;
    }
    v6 = 0LL;
    goto LABEL_41;
  }
LABEL_47:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v34);
  return v2;
}
