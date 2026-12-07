/*
 * XREFs of Controller_UcxEvtQueryUsbCapability
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pjqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF__guid_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall Controller_UcxEvtQueryUsbCapability(
        __int64 a1,
        const void *a2,
        unsigned int a3,
        _WORD *a4,
        _DWORD *a5)
{
  int v8; // r13d
  __int64 v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  USHORT v13; // r9
  USHORT v14; // r9
  USHORT v15; // r9
  UCHAR v16; // dl
  unsigned int v17; // ebx
  USHORT v18; // r9
  USHORT v19; // r9
  int MessageGuid; // [rsp+20h] [rbp-68h]
  char v22[8]; // [rsp+28h] [rbp-60h]

  v8 = 0;
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140070310);
  *a5 = 0;
  if ( RtlCompareMemory(a2, &GUID_USB_CAPABILITY_CHAINED_MDLS, 0x10uLL) == 16 )
  {
    LOBYTE(v11) = *(_BYTE *)(v9 + 736);
    if ( (v11 & 0x80u) != 0LL )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v13 = 228;
LABEL_38:
        WPP_RECORDER_SF_(*(PVOID *)(v9 + 72), 4u, 4u, v13, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
        goto LABEL_39;
      }
      goto LABEL_39;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = 229;
LABEL_30:
      WPP_RECORDER_SF_(*(PVOID *)(v9 + 72), 4u, 4u, v14, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
      goto LABEL_31;
    }
    goto LABEL_31;
  }
  if ( RtlCompareMemory(a2, &GUID_USB_CAPABILITY_SECURE_TRANSFERS, 0x10uLL) == 16 )
  {
    if ( !*(_BYTE *)(v9 + 1161) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v13 = 230;
        goto LABEL_38;
      }
LABEL_39:
      v17 = -1073741637;
      goto LABEL_85;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = 231;
      goto LABEL_30;
    }
LABEL_31:
    v17 = 0;
    goto LABEL_85;
  }
  if ( RtlCompareMemory(a2, &GUID_USB_CAPABILITY_STATIC_STREAMS, 0x10uLL) == 16 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v9 + 72), 4u, 4u, 0xE8u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
    }
    *a5 = 2;
    if ( a3 >= 2 )
    {
      if ( a4 )
      {
        v8 = *(_DWORD *)(*(_QWORD *)(v9 + 88) + 116LL);
        *a4 = v8;
        goto LABEL_31;
      }
      goto LABEL_52;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_71;
    }
    v15 = 233;
    v16 = 4;
    goto LABEL_70;
  }
  if ( RtlCompareMemory(a2, &GUID_USB_CAPABILITY_FUNCTION_SUSPEND, 0x10uLL) == 16 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = 234;
      goto LABEL_30;
    }
    goto LABEL_31;
  }
  if ( RtlCompareMemory(a2, &GUID_USB_CAPABILITY_SELECTIVE_SUSPEND, 0x10uLL) == 16 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = 235;
      goto LABEL_30;
    }
    goto LABEL_31;
  }
  if ( RtlCompareMemory(a2, &GUID_USB_CAPABILITY_TIME_SYNC, 0x10uLL) == 16 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = 236;
      goto LABEL_30;
    }
    goto LABEL_31;
  }
  if ( RtlCompareMemory(a2, &GUID_USB_CAPABILITY_CLEAR_TT_BUFFER_ON_ASYNC_TRANSFER_CANCEL, 0x10uLL) == 16 )
  {
    if ( (*(_QWORD *)(v9 + 736) & 0x100000000LL) == 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v13 = 238;
        goto LABEL_38;
      }
      goto LABEL_39;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = 237;
      goto LABEL_30;
    }
    goto LABEL_31;
  }
  if ( RtlCompareMemory(a2, &GUID_USB_CAPABILITY_HIGH_BANDWIDTH_ISOCH, 0x10uLL) == 16 )
  {
    *a5 = 4;
    if ( a3 >= 4 )
    {
      if ( a4 )
      {
        v11 = *(unsigned int *)(*(_QWORD *)(v9 + 88) + 108LL);
        if ( (v11 & 0x10) == 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_39;
          }
          v13 = 240;
          goto LABEL_38;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(*(PVOID *)(v9 + 72), 4u, 4u, 0xEFu, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
        }
        v11 = *(_BYTE *)(v9 + 1173) != 0 ? 32 : 4;
        *(_DWORD *)a4 = v11;
        goto LABEL_31;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_52;
      }
      v18 = 241;
LABEL_51:
      WPP_RECORDER_SF_(*(PVOID *)(v9 + 72), 2u, 4u, v18, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
LABEL_52:
      v17 = -1073741811;
      goto LABEL_85;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = 242;
LABEL_69:
      v16 = 2;
LABEL_70:
      WPP_RECORDER_SF_d(*(PVOID *)(v9 + 72), v16, 4u, v15, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids, a3);
      goto LABEL_71;
    }
    goto LABEL_71;
  }
  if ( RtlCompareMemory(a2, &GUID_USB_CAPABILITY_ENDPOINT_OFFLOAD, 0x10uLL) == 16 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v9 + 72), 4u, 4u, 0xF3u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
    }
    *a5 = 4;
    if ( a3 >= 4 )
    {
      if ( a4 )
      {
        v11 = *(unsigned int *)(v9 + 1204);
        if ( !(_DWORD)v11 )
        {
          goto LABEL_39;
        }
        v11 = (unsigned int)(v11 - 1);
        if ( (_DWORD)v11 )
        {
          if ( (_DWORD)v11 != 1 )
          {
            goto LABEL_39;
          }
          *(_DWORD *)a4 = 2;
        }
        else
        {
          *(_DWORD *)a4 = 1;
        }
        goto LABEL_31;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_52;
      }
      v18 = 244;
      goto LABEL_51;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = 245;
      goto LABEL_69;
    }
LABEL_71:
    v17 = -1073741789;
    goto LABEL_85;
  }
  if ( (unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline(v11, v10) )
  {
    if ( RtlCompareMemory(a2, &GUID_USB_CAPABILITY_CONTROLLER_EUSB2_DOUBLE_ISOCH_COMPATIBLE, 0x10uLL) == 16 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v9 + 88) + 108LL) & 0x800) == 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_39;
        }
        v13 = 247;
        goto LABEL_38;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v14 = 246;
        goto LABEL_30;
      }
      goto LABEL_31;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_84;
    }
    v19 = 248;
    goto LABEL_83;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v19 = 249;
LABEL_83:
    WPP_RECORDER_SF__guid_(*(PVOID *)(v9 + 72), v10, v12, v19, MessageGuid, (__int64)a2);
  }
LABEL_84:
  v17 = -1073741822;
LABEL_85:
  if ( Microsoft_Windows_USB_USBXHCIEnableBits < 0 )
  {
    *(_DWORD *)v22 = v17;
    McTemplateK0pjqq_EtwWriteTransfer(v11, v10, v12, a1, a2, *(_QWORD *)v22, v8);
  }
  return v17;
}
