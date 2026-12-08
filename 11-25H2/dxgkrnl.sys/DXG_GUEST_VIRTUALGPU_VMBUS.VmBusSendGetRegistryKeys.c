/*
 * XREFs of ?VmBusSendGetRegistryKeys@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAG@Z
 * Callers:
 *     ?CopyRegistryKeys@DXGADAPTER@@QEAAJXZ
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CloseRegistrySubkey@@YAXPEAX@Z
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?OpenRegistrySubkey@@YAJPEAPEAXKPEAXAEBU_UNICODE_STRING@@PEAK@Z
 *     ?RtlStringCbCopyW@@YAJPEAG_KPEBG@Z
 *     ?RtlUnicodeStringCat@@YAJPEAU_UNICODE_STRING@@PEBU1@@Z
 *     ?RtlUnicodeStringCchCatStringN@@YAJPEAU_UNICODE_STRING@@PEBG_K@Z
 *     ?TranslateUmdFileNameToVm@@YAJPEAGIPEAK@Z
 *     ?TranslateUmdFileNameToVmMultiString@@YAJPEAGIPEAK@Z
 *     ?VmBusSendSyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@PEAXPEAI@Z
 *     __security_check_cookie
 *     DpiGetRegistryPathFromPDO
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetRegistryKeys(DXG_GUEST_VIRTUALGPU_VMBUS *this, char *a2)
{
  int v2; // r12d
  __int64 v5; // rcx
  int v6; // eax
  __int64 RegistryPathFromPDO; // rdi
  char *v8; // rax
  char *v9; // r14
  const wchar_t *v10; // r9
  _DEVICE_OBJECT *DeviceAttachmentBaseRef; // rbx
  int v12; // eax
  unsigned int v13; // r15d
  char *Data; // rbx
  ULONG v15; // r8d
  char *v16; // r13
  __int16 v17; // ax
  NTSTATUS v18; // eax
  int v19; // eax
  NTSTATUS v20; // eax
  int v21; // ecx
  int v22; // eax
  int v23; // eax
  unsigned int v25; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v27; // [rsp+60h] [rbp-A0h] BYREF
  int v28; // [rsp+64h] [rbp-9Ch] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING SourceString; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING ValueName; // [rsp+88h] [rbp-78h] BYREF
  struct _UNICODE_STRING v32; // [rsp+98h] [rbp-68h] BYREF
  __int128 v33; // [rsp+B0h] [rbp-50h] BYREF
  int v34; // [rsp+C0h] [rbp-40h]
  char v35; // [rsp+1D0h] [rbp+D0h] BYREF
  char v36; // [rsp+3E0h] [rbp+2E0h] BYREF
  char v37; // [rsp+5F0h] [rbp+4F0h] BYREF

  v2 = 0;
  v34 = 0;
  v33 = 0LL;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v33, this, 0x220u, 0LL, 0LL, 0LL);
  v5 = v33;
  if ( !(_QWORD)v33 )
  {
    goto LABEL_6;
  }
  *(_BYTE *)(v33 + 12) = 0;
  *(_DWORD *)(v5 + 12) &= 0x1FFu;
  *(_QWORD *)v5 = 0LL;
  *(_DWORD *)(v5 + 8) = 0;
  *(_QWORD *)(v5 + 16) = 63LL;
  SourceString.Buffer = (wchar_t *)&v35;
  DestinationString.Buffer = (wchar_t *)&v36;
  ValueName.Buffer = (wchar_t *)&v37;
  KeyHandle = 0LL;
  v25 = 1;
  *(_QWORD *)&SourceString.Length = 34078720LL;
  *(_QWORD *)&DestinationString.Length = 34078720LL;
  *(_QWORD *)&ValueName.Length = 34078720LL;
  v6 = RtlStringCbCopyW((char *)(v5 + 24), 0x208uLL, a2);
  RegistryPathFromPDO = v6;
  if ( v6 >= 0 )
  {
    v27 = 130040;
    v8 = (char *)operator new[](0x1FBF8uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
    v9 = v8;
    if ( !v8 )
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 13035;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Cannot allocate memory for DXGKVMB_COMMAND_GETREGISTRYKEYS_RETURN",
        13035LL,
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_6:
      LODWORD(RegistryPathFromPDO) = -1073741801;
      goto LABEL_45;
    }
    RegistryPathFromPDO = (int)DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
                                 (struct _KTHREAD **)this,
                                 (struct DXGVMBUSMESSAGE *)&v33,
                                 v8,
                                 &v27);
    if ( v27 )
    {
      if ( *((int *)v9 + 1) >= 0 )
      {
        if ( (int)RegistryPathFromPDO < 0 )
        {
          WdLogSingleEntry1(2LL, RegistryPathFromPDO);
          v10 = L"VmBusSendReadRegistryKeys failed: 0x%I64x";
          WdLogGlobalForLineNumber = 13183;
          goto LABEL_43;
        }
        if ( !*(_DWORD *)v9 )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 13060;
          goto LABEL_44;
        }
        DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(*(PDEVICE_OBJECT *)(*((_QWORD *)this + 9) + 216LL));
        RegistryPathFromPDO = (int)DpiGetRegistryPathFromPDO(DeviceAttachmentBaseRef, 0, &SourceString.Length);
        ObfDereferenceObject(DeviceAttachmentBaseRef);
        if ( (int)RegistryPathFromPDO >= 0 )
        {
          wcscpy((wchar_t *)&v28, L"\\");
          *(_QWORD *)&v32.Length = 262146LL;
          v32.Buffer = (wchar_t *)&v28;
          v12 = RtlUnicodeStringCat(&SourceString, &v32);
          RegistryPathFromPDO = v12;
          if ( v12 >= 0 )
          {
            v13 = 0;
            while ( 2 )
            {
              if ( v13 >= *(_DWORD *)v9 )
              {
                goto LABEL_44;
              }
              Data = &v9[3096 * v13 + 8];
              RtlCopyUnicodeString(&DestinationString, &SourceString);
              while ( 1 )
              {
                v16 = &Data[2 * v2];
                v17 = *((_WORD *)v16 + 1024);
                if ( !v17 )
                {
                  break;
                }
                if ( v17 == 92 )
                {
                  v25 = 1;
                  v18 = OpenRegistrySubkey(&KeyHandle, 0x20006u, 0LL, &DestinationString, &v25);
                  RegistryPathFromPDO = v18;
                  if ( v18 < 0 )
                  {
                    WdLogSingleEntry1(2LL, v18);
                    WdLogGlobalForLineNumber = 13105;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"Failed to create registry key for VmBusGetRegistryKeys (status = 0x%I64x).",
                      RegistryPathFromPDO,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                    goto LABEL_44;
                  }
                  CloseRegistrySubkey(KeyHandle);
                  KeyHandle = 0LL;
                }
                v19 = RtlUnicodeStringCchCatStringN(&DestinationString, (const unsigned __int16 *)v16 + 1024, v15);
                RegistryPathFromPDO = v19;
                if ( v19 < 0 )
                {
                  WdLogSingleEntry1(2LL, v19);
                  WdLogGlobalForLineNumber = 13116;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"Failed to build registry subkey for VmBusGetRegistryKeys (status = 0x%I64x).",
                    RegistryPathFromPDO,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  goto LABEL_44;
                }
                ++v2;
              }
              v25 = 1;
              v20 = OpenRegistrySubkey(&KeyHandle, 0x20006u, 0LL, &DestinationString, &v25);
              v2 = 0;
              RegistryPathFromPDO = v20;
              if ( v20 < 0 )
              {
                WdLogSingleEntry1(2LL, v20);
                v10 = L"Failed to create registry subkey for VmBusGetRegistryKeys (status = 0x%I64x).";
                WdLogGlobalForLineNumber = 13131;
                goto LABEL_43;
              }
              if ( Data == (char *)-2568LL && !MEMORY[0x20C] )
              {
                goto LABEL_36;
              }
              v21 = *((_DWORD *)Data + 772);
              if ( (unsigned int)(v21 - 1) <= 1 )
              {
                v23 = TranslateUmdFileNameToVm(Data, 0x400u, (unsigned int *)Data + 773);
                RegistryPathFromPDO = v23;
                if ( v23 < 0 )
                {
                  WdLogSingleEntry1(2LL, v23);
                  v10 = L"Failed to translate UmdFileName to VM namespace for VmBusGetRegistryKeys (status = 0x%I64x).";
                  WdLogGlobalForLineNumber = 13146;
                  goto LABEL_43;
                }
              }
              else if ( v21 == 7 )
              {
                v22 = TranslateUmdFileNameToVmMultiString((unsigned __int16 *)Data, 1024, (unsigned int *)Data + 773);
                RegistryPathFromPDO = v22;
                if ( v22 < 0 )
                {
                  WdLogSingleEntry1(2LL, v22);
                  v10 = L"Failed to translate UmdFileNames in Multi String Type to VM namespace for VmBusGetRegistryKeys ("
                         "status = 0x%I64x).";
                  WdLogGlobalForLineNumber = 13156;
                  goto LABEL_43;
                }
              }
              RtlInitUnicodeString(&ValueName, (PCWSTR)Data + 1284);
              RegistryPathFromPDO = ZwSetValueKey(
                                      KeyHandle,
                                      &ValueName,
                                      0,
                                      *((_DWORD *)Data + 772),
                                      Data,
                                      *((_DWORD *)Data + 773));
              CloseRegistrySubkey(KeyHandle);
              KeyHandle = 0LL;
              if ( (int)RegistryPathFromPDO >= 0 )
              {
LABEL_36:
                ++v13;
                continue;
              }
              break;
            }
            WdLogSingleEntry1(2LL, RegistryPathFromPDO);
            v10 = L"Failed to set value of reg key for VmBusGetRegistryKeys (status = 0x%I64x).";
            WdLogGlobalForLineNumber = 13174;
          }
          else
          {
            WdLogSingleEntry1(2LL, v12);
            v10 = L"Failed to concat \\ to RegPathRoot for VmBusGetRegistryKeys (status = 0x%I64x).";
            WdLogGlobalForLineNumber = 13079;
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, RegistryPathFromPDO);
          v10 = L"Failed to read PnP registry key name for VmBusGetRegistryKeys (status = 0x%I64x).";
          WdLogGlobalForLineNumber = 13071;
        }
      }
      else
      {
        RegistryPathFromPDO = *((int *)v9 + 1);
        WdLogSingleEntry1(2LL, RegistryPathFromPDO);
        v10 = L"VmBusSendSyncMessage Output failed for VmBusGetRegistryKeys (status = 0x%I64x).";
        WdLogGlobalForLineNumber = 13052;
      }
    }
    else
    {
      RegistryPathFromPDO = -1073741823LL;
      WdLogSingleEntry1(2LL, -1073741823LL);
      v10 = L"VmBusSendSyncMessage failed for VmBusGetRegistryKeys (status = 0x%I64x).";
      WdLogGlobalForLineNumber = 13044;
    }
LABEL_43:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v10, RegistryPathFromPDO, 0LL, 0LL, 0LL, 0LL);
LABEL_44:
    CloseRegistrySubkey(KeyHandle);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v9);
    goto LABEL_45;
  }
  WdLogSingleEntry1(2LL, v6);
  WdLogGlobalForLineNumber = 13026;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to copy RegPathIn to VMBus Command for VmBusGetRegistryKeys (status = 0x%I64x).",
    RegistryPathFromPDO,
    0LL,
    0LL,
    0LL,
    0LL);
LABEL_45:
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v33);
  return (unsigned int)RegistryPathFromPDO;
}
