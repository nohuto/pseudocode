/*
 * XREFs of Interrupter_PrepareInterrupter
 * Callers:
 *     Interrupter_PrepareHardware
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Controller_IsSecureDevice
 *     Debug_FreAssertMsg
 *     Feature_2121161016__private_IsEnabledDeviceUsageNoInline
 *     Interrupter_DetermineSegmentSizeAndCount
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     RtlStringCchPrintfA
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_qDD
 *     XilCommonBuffer_AcquireBufferEx
 *     XilCommonBuffer_AcquireBufferFromPhysicalAddress
 *     XilCommonBuffer_ReleaseBuffer
 *     XilRegister_WriteUlong
 */

__int64 __fastcall Interrupter_PrepareInterrupter(PHYSICAL_ADDRESS *a1, __int64 a2, unsigned __int8 a3)
{
  _QWORD *v3; // rsi
  __int64 v5; // rdx
  int v7; // ecx
  unsigned int v8; // edi
  int v9; // edi
  unsigned int LowPart; // eax
  int v11; // eax
  __int64 v12; // r14
  _KEVENT *v13; // r11
  int v14; // r10d
  _KEVENT *v15; // r11
  unsigned int *v16; // rax
  USHORT v17; // r9
  bool v18; // zf
  _QWORD *v19; // rdi
  int v20; // esi
  _KEVENT *v21; // r14
  unsigned int v22; // eax
  __int64 v23; // rcx
  unsigned int v24; // edx
  unsigned int v25; // edx
  _QWORD *v26; // rax
  unsigned int v27; // eax
  unsigned int *v28; // rdi
  unsigned int v29; // edx
  __int64 v30; // rcx
  __int64 v31; // rax
  unsigned int v32; // r8d
  unsigned int v33; // edx
  const char *v34; // r9
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  int v38; // edx
  unsigned int v39; // r8d
  unsigned __int64 v40; // r9
  __int64 v41; // r10
  __int64 v42; // r11
  void *v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // r8
  unsigned __int64 v47; // r8
  unsigned __int64 v48; // rcx
  void *v49; // rcx
  __int64 v50; // rax
  _KEVENT *v51; // rcx
  __int64 v52; // rdx
  _QWORD *v53; // rdx
  __int64 v54; // rax
  __int64 v55; // rcx
  _DWORD *v56; // rdx
  __int64 v57; // r8
  _QWORD *v58; // rdx
  __int64 v59; // r9
  __int64 v60; // rcx
  _DEVICE_OBJECT *v61; // rax
  __int64 v62; // r9
  unsigned int v63; // eax
  __int64 v64; // rcx
  signed __int32 v66[8]; // [rsp+0h] [rbp-89h] BYREF
  char v67[8]; // [rsp+28h] [rbp-61h]
  __int64 v68; // [rsp+30h] [rbp-59h]
  __int64 v69; // [rsp+38h] [rbp-51h]
  int v70; // [rsp+40h] [rbp-49h]
  int v71; // [rsp+44h] [rbp-45h]
  _KEVENT *v72; // [rsp+48h] [rbp-41h]
  unsigned int v73; // [rsp+50h] [rbp-39h]
  __int64 v74; // [rsp+58h] [rbp-31h]
  PHYSICAL_ADDRESS *v75; // [rsp+60h] [rbp-29h]
  RECORDER_LOG_CREATE_PARAMS CreateParams; // [rsp+68h] [rbp-21h] BYREF

  v3 = (_QWORD *)(a2 + 176);
  v75 = a1;
  *(_QWORD *)(a2 + 184) = a2 + 176;
  *(_QWORD *)(a2 + 176) = a2 + 176;
  v5 = *(_QWORD *)(a2 + 8);
  memset(&CreateParams, 0, sizeof(CreateParams));
  v7 = *(_DWORD *)(v5 + 1176);
  if ( v7 )
  {
    if ( (unsigned int)(v7 - 1) >= 2 )
    {
      Debug_FreAssertMsg(
        "Unexpected DMA Mode",
        0LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\interrupter.c",
        820LL);
      return (unsigned int)-1073741630;
    }
    v9 = 3;
  }
  else
  {
    LowPart = a1[8].LowPart;
    if ( !LowPart || !a1[10].QuadPart || (v9 = 4, *(_DWORD *)(a2 + 32) != LowPart) )
    {
      v9 = 1;
    }
  }
  v11 = *(_DWORD *)(a2 + 112);
  v12 = *(_QWORD *)(v5 + 88);
  v13 = *(_KEVENT **)(v5 + 120);
  v70 = v9;
  v74 = v12;
  v72 = v13;
  *(_DWORD *)(a2 + 112) = v11 ^ (v11 ^ a3) & 1;
  Interrupter_DetermineSegmentSizeAndCount(a2);
  v16 = XilCommonBuffer_AcquireBufferEx(v15, 16 * *(_DWORD *)(a2 + 124), (void **)a2, 0x31746E49u, v14);
  *(_QWORD *)(a2 + 168) = v16;
  if ( !v16 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v17 = 28;
      goto LABEL_12;
    }
    goto LABEL_13;
  }
  v18 = *(_DWORD *)(a2 + 124) == 0;
  v73 = 0;
  if ( v18 )
  {
LABEL_31:
    v28 = (unsigned int *)(a2 + 32);
    if ( (unsigned int)Feature_2121161016__private_IsEnabledDeviceUsageNoInline() )
    {
      v29 = *v28;
      if ( *v28 >= 0x400 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v30 = *(_QWORD *)(a2 + 8);
          *(_DWORD *)v67 = *v28;
          WPP_RECORDER_SF_D(
            *(PVOID *)(v30 + 72),
            2u,
            9u,
            0x1Fu,
            (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids,
            *(_QWORD *)v67);
        }
        v31 = *(_QWORD *)(v12 + 8);
        v32 = *v28;
        if ( *(_DWORD *)(v31 + 644) == 1 )
        {
          v33 = *(unsigned __int16 *)(v31 + 652) | (*(unsigned __int16 *)(v31 + 648) << 16);
        }
        else
        {
          v33 = 0;
        }
        v34 = "Invalid interrupter index";
LABEL_67:
        MicrosoftTelemetryAssertTriggeredArgsMsgKM("USBXHCI.SYS", v33, v32, (__int64)v34);
        v8 = -1073741811;
        goto LABEL_68;
      }
      v35 = *(_QWORD *)(v12 + 40) - *(_QWORD *)(v12 + 24);
      v71 = 32 * v29;
      v74 = v35;
      if ( 32 * v29 + 32 > (unsigned __int64)(0xFFFFFFFFLL - v35) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v36 = *(_QWORD *)(a2 + 8);
          *(_DWORD *)v67 = v29;
          WPP_RECORDER_SF_D(
            *(PVOID *)(v36 + 72),
            2u,
            9u,
            0x20u,
            (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids,
            *(_QWORD *)v67);
        }
        v37 = *(_QWORD *)(v12 + 8);
        v32 = *v28;
        if ( *(_DWORD *)(v37 + 644) == 1 )
        {
          v33 = *(unsigned __int16 *)(v37 + 652) | (*(unsigned __int16 *)(v37 + 648) << 16);
        }
        else
        {
          v33 = 0;
        }
        v34 = "Register offset overflow for interrupter";
        goto LABEL_67;
      }
      if ( Controller_IsSecureDevice(*(_QWORD *)(a2 + 8)) && *(_BYTE *)(v12 + 137) && v39 > 0xFE0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v43 = *(void **)(v42 + 72);
          *(_DWORD *)v67 = v38;
          WPP_RECORDER_SF_D(
            v43,
            2u,
            9u,
            0x21u,
            (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids,
            *(_QWORD *)v67);
        }
        v44 = *(_QWORD *)(v12 + 8);
        v32 = *v28;
        if ( *(_DWORD *)(v44 + 644) == 1 )
        {
          v33 = *(unsigned __int16 *)(v44 + 652) | (*(unsigned __int16 *)(v44 + 648) << 16);
        }
        else
        {
          v33 = 0;
        }
        v34 = "Interrupter register set exceeds VTL0 runtime register space";
        goto LABEL_67;
      }
      if ( !v40 )
      {
        goto LABEL_61;
      }
      v45 = *(unsigned int *)(v12 + 20);
      if ( !(_DWORD)v45 )
      {
        goto LABEL_61;
      }
      v46 = v40;
      if ( ((v40 + v45 - 1) | 0xFFF) + 1 >= v40 )
      {
        v46 = ((v40 + v45 - 1) | 0xFFF) + 1;
      }
      v47 = v46 - v40;
      v48 = (unsigned int)(v74 + v71 + 32);
      if ( v48 >= v47 || v47 - v48 < 0x20 )
      {
LABEL_61:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v49 = *(void **)(v42 + 72);
          *(_DWORD *)v67 = v38;
          WPP_RECORDER_SF_D(
            v49,
            2u,
            9u,
            0x22u,
            (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids,
            *(_QWORD *)v67);
        }
        v50 = *(_QWORD *)(v12 + 8);
        if ( *(_DWORD *)(v50 + 644) == 1 )
        {
          v33 = *(unsigned __int16 *)(v50 + 652) | (*(unsigned __int16 *)(v50 + 648) << 16);
        }
        else
        {
          v33 = 0;
        }
        v32 = *v28;
        v34 = "Interrupter register set is outside mapped register space";
        goto LABEL_67;
      }
    }
    else
    {
      v41 = *(_QWORD *)(v12 + 40);
    }
    v55 = 32LL * *v28;
    v56 = (_DWORD *)(v41 + v55 + 40);
    *(_QWORD *)(a2 + 24) = v41 + v55 + 32;
    if ( *(_BYTE *)(v12 + 137) )
    {
      *v56 = 0;
      _InterlockedOr(v66, 0);
    }
    else
    {
      XilRegister_WriteUlong(v12, v56, 0);
    }
    v57 = 0LL;
    v58 = (_QWORD *)*v3;
    v59 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 16LL);
    while ( v3 != v58 )
    {
      v60 = 2LL * (unsigned int)v57;
      v57 = (unsigned int)(v57 + 1);
      *(_QWORD *)(v59 + 8 * v60) = v58[3];
      *(_WORD *)(v59 + 8 * v60 + 8) = *(_WORD *)(a2 + 132);
      v58 = (_QWORD *)*v58;
    }
    if ( g_IoTryQueueWorkItem )
    {
      v61 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64))(WdfFunctions_01033 + 248))(
                                WdfDriverGlobals,
                                **(_QWORD **)(a2 + 8),
                                v57,
                                v59);
      *(_QWORD *)(a2 + 216) = IoAllocateWorkItem(v61);
      KeInitializeEvent((PRKEVENT)(a2 + 192), NotificationEvent, 1u);
    }
    else
    {
      *(_QWORD *)(a2 + 216) = 0LL;
    }
    v62 = *(_QWORD *)(a2 + 8);
    v63 = *v28;
    *(_QWORD *)&CreateParams.Size = 56LL;
    CreateParams.LogIdentifier[0] = 0;
    CreateParams.LogIdentifierSize = 16;
    CreateParams.LogIdentifierAppendValue = 0LL;
    CreateParams.LogIdentifierAppendValueSet = 0;
    CreateParams.UseTimeStamp = WppRecorderUseDefault;
    CreateParams.PreciseTimeStamp = WppRecorderUseDefault;
    CreateParams.TotalBufferSize = 1024;
    CreateParams.ErrorPartitionSize = 200;
    RtlStringCchPrintfA(CreateParams.LogIdentifier, 0x10uLL, "%02d INT%02d", *(_DWORD *)(v62 + 176), v63);
    if ( imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &CreateParams, (RECORDER_LOG *)(a2 + 16)) < 0 )
    {
      *(_QWORD *)(a2 + 16) = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 72LL);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v64 = *(_QWORD *)(a2 + 8);
      LODWORD(v69) = *(_DWORD *)(a2 + 124);
      LODWORD(v68) = *(_DWORD *)(a2 + 120);
      WPP_RECORDER_SF_qDD(
        *(PVOID *)(v64 + 72),
        4u,
        9u,
        0x23u,
        (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids,
        *(_QWORD *)(a2 + 24),
        v68,
        v69);
    }
    *(_DWORD *)(a2 + 116) = 1;
    return 0;
  }
  while ( 1 )
  {
    if ( v9 == 4 )
    {
      v19 = XilCommonBuffer_AcquireBufferFromPhysicalAddress(
              (__int64)v72,
              v75[10],
              *(_DWORD *)(a2 + 120),
              a2,
              829713993);
    }
    else
    {
      v19 = XilCommonBuffer_AcquireBufferEx(v72, *(_DWORD *)(a2 + 120), (void **)a2, 0x31746E49u, v9);
      if ( v19 )
      {
        goto LABEL_26;
      }
      v20 = v70;
      v21 = v72;
      do
      {
        v22 = *(_DWORD *)(a2 + 120);
        v71 = v22;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v23 = *(_QWORD *)(a2 + 8);
          *(_DWORD *)v67 = v22;
          WPP_RECORDER_SF_D(
            *(PVOID *)(v23 + 72),
            2u,
            9u,
            0x1Du,
            (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids,
            *(_QWORD *)v67);
        }
        v24 = *(_DWORD *)(a2 + 120);
        if ( v24 <= 0x1000 )
        {
          break;
        }
        v25 = v24 >> 1;
        *(_DWORD *)(a2 + 120) = v25;
        v19 = XilCommonBuffer_AcquireBufferEx(v21, v25, (void **)a2, 0x31746E49u, v20);
      }
      while ( !v19 );
      v3 = (_QWORD *)(a2 + 176);
      v12 = v74;
      if ( v71 )
      {
        MicrosoftTelemetryAssertTriggeredArgsMsgKM(
          "usbxhci.sys",
          0x31746E49u,
          v71,
          (__int64)"Common buffer allocation failure for large buffer (only asserting at the smallest allocation size failure)");
      }
    }
    if ( !v19 )
    {
      break;
    }
LABEL_26:
    v26 = *(_QWORD **)(a2 + 184);
    if ( (_QWORD *)*v26 != v3 )
    {
LABEL_76:
      __fastfail(3u);
    }
    v19[1] = v26;
    *v19 = v3;
    *v26 = v19;
    v27 = v73 + 1;
    *(_QWORD *)(a2 + 184) = v19;
    v73 = v27;
    if ( v27 >= *(_DWORD *)(a2 + 124) )
    {
      goto LABEL_31;
    }
    v9 = v70;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v17 = 30;
LABEL_12:
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)(a2 + 8) + 72LL),
      2u,
      9u,
      v17,
      (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids);
  }
LABEL_13:
  v8 = -1073741670;
LABEL_68:
  v51 = v72;
  if ( v72 )
  {
    v52 = *(_QWORD *)(a2 + 168);
    if ( !v52 )
    {
      goto LABEL_72;
    }
    XilCommonBuffer_ReleaseBuffer((__int64)v72, v52);
    *(_QWORD *)(a2 + 168) = 0LL;
    while ( 1 )
    {
      v51 = v72;
LABEL_72:
      v53 = (_QWORD *)*v3;
      if ( (_QWORD *)*v3 == v3 )
      {
        break;
      }
      if ( (_QWORD *)v53[1] != v3 )
      {
        goto LABEL_76;
      }
      v54 = *v53;
      if ( *(_QWORD **)(*v53 + 8LL) != v53 )
      {
        goto LABEL_76;
      }
      *v3 = v54;
      *(_QWORD *)(v54 + 8) = v3;
      XilCommonBuffer_ReleaseBuffer((__int64)v51, (__int64)v53);
    }
  }
  return v8;
}
