/*
 * XREFs of Interrupter_PrepareInterrupter
 * Callers:
 *     Interrupter_PrepareHardware
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Controller_IsSecureDevice
 *     Debug_FreAssertMsg
 *     Feature_2322487609__private_IsEnabledDeviceUsageNoInline
 *     Interrupter_DetermineSegmentSizeAndCount
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     RtlStringCchPrintfA
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_qDD
 *     XilCommonBuffer_AcquireBufferEx
 *     XilCommonBuffer_AcquireBufferFromPhysicalAddress
 *     XilCommonBuffer_ReleaseBuffer
 *     XilRegister_WriteUlong
 */

__int64 __fastcall Interrupter_PrepareInterrupter(PHYSICAL_ADDRESS *a1, __int64 a2, unsigned __int8 a3)
{
  _QWORD *v3; // r12
  __int64 v5; // rcx
  __int64 v7; // rdi
  _KEVENT *v8; // r14
  int v9; // edx
  unsigned int v10; // edi
  int v11; // esi
  int v12; // r13d
  unsigned int LowPart; // eax
  unsigned int *v14; // rax
  USHORT v15; // r9
  _QWORD *v16; // r12
  _KEVENT *v17; // rdi
  int v18; // eax
  __int64 v19; // rcx
  unsigned int v20; // edx
  unsigned int v21; // edx
  _QWORD *v22; // rax
  unsigned int v23; // eax
  unsigned int v24; // edx
  __int64 v25; // rcx
  __int64 v26; // rax
  int v27; // ecx
  const char *v28; // r9
  int v29; // r8d
  unsigned int v30; // edx
  __int64 v31; // rcx
  __int64 v32; // rax
  unsigned int v33; // r8d
  int v34; // r9d
  unsigned __int64 v35; // r10
  __int64 v36; // r11
  void *v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rax
  unsigned int v40; // r8d
  unsigned __int64 v41; // rcx
  unsigned __int64 v42; // rcx
  void *v43; // rcx
  __int64 v44; // rax
  _KEVENT *v45; // rcx
  __int64 v46; // rdx
  _QWORD **v47; // rbx
  _QWORD *v48; // rdx
  _QWORD *v49; // rax
  __int64 v50; // rcx
  _DWORD *v51; // rdx
  __int64 v52; // r8
  _QWORD *v53; // rdx
  __int64 v54; // r9
  __int64 v55; // rcx
  _DEVICE_OBJECT *v56; // rax
  __int64 v57; // r9
  int v58; // eax
  __int64 v59; // rcx
  signed __int32 v61[8]; // [rsp+0h] [rbp-79h] BYREF
  char v62[8]; // [rsp+28h] [rbp-51h]
  __int64 v63; // [rsp+30h] [rbp-49h]
  __int64 v64; // [rsp+38h] [rbp-41h]
  _KEVENT *v65; // [rsp+40h] [rbp-39h]
  unsigned int v66; // [rsp+48h] [rbp-31h]
  int v67; // [rsp+4Ch] [rbp-2Dh]
  PHYSICAL_ADDRESS *v68; // [rsp+50h] [rbp-29h]
  __int64 v69; // [rsp+58h] [rbp-21h]
  RECORDER_LOG_CREATE_PARAMS CreateParams; // [rsp+60h] [rbp-19h] BYREF

  v3 = (_QWORD *)(a2 + 176);
  v68 = a1;
  *(_QWORD *)(a2 + 184) = a2 + 176;
  *(_QWORD *)(a2 + 176) = a2 + 176;
  memset(&CreateParams, 0, sizeof(CreateParams));
  v5 = *(_QWORD *)(a2 + 8);
  v7 = *(_QWORD *)(v5 + 88);
  v8 = *(_KEVENT **)(v5 + 120);
  v9 = *(_DWORD *)(v5 + 1176);
  v69 = v7;
  v65 = v8;
  if ( v9 )
  {
    if ( (unsigned int)(v9 - 1) >= 2 )
    {
      Debug_FreAssertMsg(
        "Unexpected DMA Mode",
        0LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\interrupter.c",
        820LL);
      return (unsigned int)-1073741630;
    }
    v11 = 3;
    v12 = 3;
  }
  else
  {
    LowPart = a1[8].LowPart;
    if ( !LowPart || !a1[10].QuadPart || (v12 = 4, *(_DWORD *)(a2 + 32) != LowPart) )
    {
      v12 = 1;
    }
    v11 = 1;
  }
  *(_DWORD *)(a2 + 112) ^= (*(_DWORD *)(a2 + 112) ^ a3) & 1;
  Interrupter_DetermineSegmentSizeAndCount(a2);
  v14 = XilCommonBuffer_AcquireBufferEx(v8, 16 * *(_DWORD *)(a2 + 124), (void **)a2, 0x31746E49u, v11);
  *(_QWORD *)(a2 + 168) = v14;
  if ( !v14 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = 28;
      goto LABEL_13;
    }
    goto LABEL_14;
  }
  v66 = 0;
  if ( !*(_DWORD *)(a2 + 124) )
  {
LABEL_30:
    if ( (unsigned int)Feature_2322487609__private_IsEnabledDeviceUsageNoInline() )
    {
      v24 = *(_DWORD *)(a2 + 32);
      if ( v24 >= 0x400 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v25 = *(_QWORD *)(a2 + 8);
          *(_DWORD *)v62 = *(_DWORD *)(a2 + 32);
          WPP_RECORDER_SF_d(
            *(PVOID *)(v25 + 72),
            2u,
            9u,
            0x1Fu,
            (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids,
            *(_QWORD *)v62);
          v24 = *(_DWORD *)(a2 + 32);
        }
        v26 = *(_QWORD *)(v7 + 8);
        if ( *(_DWORD *)(v26 + 644) == 1 )
        {
          v27 = *(unsigned __int16 *)(v26 + 652) | (*(unsigned __int16 *)(v26 + 648) << 16);
        }
        else
        {
          v27 = 0;
        }
        v28 = "Invalid interrupter index";
LABEL_40:
        v29 = v24;
        v30 = v27;
LABEL_69:
        MicrosoftTelemetryAssertTriggeredArgsMsgKM("USBXHCI.SYS", v30, v29, (__int64)v28);
        v10 = -1073741811;
        goto LABEL_70;
      }
      if ( 32 * (v24 + 1) > (unsigned __int64)(0xFFFFFFFFLL - (*(_QWORD *)(v7 + 40) - *(_QWORD *)(v7 + 24))) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v31 = *(_QWORD *)(a2 + 8);
          *(_DWORD *)v62 = *(_DWORD *)(a2 + 32);
          WPP_RECORDER_SF_d(
            *(PVOID *)(v31 + 72),
            2u,
            9u,
            0x20u,
            (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids,
            *(_QWORD *)v62);
          v24 = *(_DWORD *)(a2 + 32);
        }
        v32 = *(_QWORD *)(v7 + 8);
        if ( *(_DWORD *)(v32 + 644) == 1 )
        {
          v27 = *(unsigned __int16 *)(v32 + 652) | (*(unsigned __int16 *)(v32 + 648) << 16);
        }
        else
        {
          v27 = 0;
        }
        v28 = "Register offset overflow for interrupter";
        goto LABEL_40;
      }
      if ( Controller_IsSecureDevice(*(_QWORD *)(a2 + 8)) && *(_BYTE *)(v7 + 137) && v33 > 0xFE0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v37 = *(void **)(v36 + 72);
          *(_DWORD *)v62 = v24;
          WPP_RECORDER_SF_d(
            v37,
            2u,
            9u,
            0x21u,
            (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids,
            *(_QWORD *)v62);
          v24 = *(_DWORD *)(a2 + 32);
        }
        v38 = *(_QWORD *)(v7 + 8);
        if ( *(_DWORD *)(v38 + 644) == 1 )
        {
          v27 = *(unsigned __int16 *)(v38 + 652) | (*(unsigned __int16 *)(v38 + 648) << 16);
        }
        else
        {
          v27 = 0;
        }
        v28 = "Interrupter register set exceeds VTL0 runtime register space";
        goto LABEL_40;
      }
      v39 = *(unsigned int *)(v7 + 20);
      v40 = v34 + v33;
      if ( !v35 || !(_DWORD)v39 )
      {
        goto LABEL_63;
      }
      v41 = ((v35 + v39 - 1) | 0xFFF) + 1;
      if ( v41 < v35 )
      {
        v41 = v35;
      }
      v42 = v41 - v35;
      if ( v40 >= v42 || v42 - v40 < 0x20 )
      {
LABEL_63:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v43 = *(void **)(v36 + 72);
          *(_DWORD *)v62 = v24;
          WPP_RECORDER_SF_d(
            v43,
            2u,
            9u,
            0x22u,
            (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids,
            *(_QWORD *)v62);
        }
        v44 = *(_QWORD *)(v7 + 8);
        if ( *(_DWORD *)(v44 + 644) == 1 )
        {
          v30 = *(unsigned __int16 *)(v44 + 652) | (*(unsigned __int16 *)(v44 + 648) << 16);
        }
        else
        {
          v30 = 0;
        }
        v29 = *(_DWORD *)(a2 + 32);
        v28 = "Interrupter register set is outside mapped register space";
        goto LABEL_69;
      }
    }
    v50 = *(_QWORD *)(v7 + 40) + 32 * (*(unsigned int *)(a2 + 32) + 1LL);
    *(_QWORD *)(a2 + 24) = v50;
    v51 = (_DWORD *)(v50 + 8);
    if ( *(_BYTE *)(v7 + 137) )
    {
      *v51 = 0;
      _InterlockedOr(v61, 0);
    }
    else
    {
      XilRegister_WriteUlong(v7, v51, 0);
    }
    v52 = 0LL;
    v53 = *(_QWORD **)(a2 + 176);
    v54 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 16LL);
    while ( v3 != v53 )
    {
      v55 = 2LL * (unsigned int)v52;
      v52 = (unsigned int)(v52 + 1);
      *(_QWORD *)(v54 + 8 * v55) = v53[3];
      *(_WORD *)(v54 + 8 * v55 + 8) = *(_WORD *)(a2 + 132);
      v53 = (_QWORD *)*v53;
    }
    if ( g_IoTryQueueWorkItem )
    {
      v56 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64))(WdfFunctions_01033 + 248))(
                                WdfDriverGlobals,
                                **(_QWORD **)(a2 + 8),
                                v52,
                                v54);
      *(_QWORD *)(a2 + 216) = IoAllocateWorkItem(v56);
      KeInitializeEvent((PRKEVENT)(a2 + 192), NotificationEvent, 1u);
    }
    else
    {
      *(_QWORD *)(a2 + 216) = 0LL;
    }
    v57 = *(_QWORD *)(a2 + 8);
    v58 = *(_DWORD *)(a2 + 32);
    *(_QWORD *)&CreateParams.Size = 56LL;
    CreateParams.LogIdentifier[0] = 0;
    CreateParams.LogIdentifierSize = 16;
    CreateParams.LogIdentifierAppendValue = 0LL;
    CreateParams.LogIdentifierAppendValueSet = 0;
    CreateParams.UseTimeStamp = WppRecorderUseDefault;
    CreateParams.PreciseTimeStamp = WppRecorderUseDefault;
    CreateParams.TotalBufferSize = 1024;
    CreateParams.ErrorPartitionSize = 200;
    RtlStringCchPrintfA(CreateParams.LogIdentifier, 0x10uLL, "%02d INT%02d", *(_DWORD *)(v57 + 176), v58);
    if ( imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &CreateParams, (RECORDER_LOG *)(a2 + 16)) < 0 )
    {
      *(_QWORD *)(a2 + 16) = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 72LL);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v59 = *(_QWORD *)(a2 + 8);
      LODWORD(v64) = *(_DWORD *)(a2 + 124);
      LODWORD(v63) = *(_DWORD *)(a2 + 120);
      WPP_RECORDER_SF_qDD(
        *(PVOID *)(v59 + 72),
        4u,
        9u,
        0x23u,
        (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids,
        *(_QWORD *)(a2 + 24),
        v63,
        v64);
    }
    *(_DWORD *)(a2 + 116) = 1;
    return 0;
  }
  while ( 1 )
  {
    if ( v12 == 4 )
    {
      v16 = XilCommonBuffer_AcquireBufferFromPhysicalAddress(
              (__int64)v65,
              v68[10],
              *(_DWORD *)(a2 + 120),
              a2,
              829713993);
      goto LABEL_26;
    }
    v16 = XilCommonBuffer_AcquireBufferEx(v65, *(_DWORD *)(a2 + 120), (void **)a2, 0x31746E49u, v12);
    if ( !v16 )
    {
      break;
    }
LABEL_27:
    v22 = *(_QWORD **)(a2 + 184);
    if ( *v22 != a2 + 176 )
    {
LABEL_78:
      __fastfail(3u);
    }
    v16[1] = v22;
    *v16 = a2 + 176;
    *v22 = v16;
    v23 = v66 + 1;
    *(_QWORD *)(a2 + 184) = v16;
    v66 = v23;
    if ( v23 >= *(_DWORD *)(a2 + 124) )
    {
      v3 = (_QWORD *)(a2 + 176);
      goto LABEL_30;
    }
  }
  v17 = v65;
  do
  {
    v18 = *(_DWORD *)(a2 + 120);
    v67 = v18;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v19 = *(_QWORD *)(a2 + 8);
      *(_DWORD *)v62 = v18;
      WPP_RECORDER_SF_D(
        *(PVOID *)(v19 + 72),
        2u,
        9u,
        0x1Du,
        (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids,
        *(_QWORD *)v62);
    }
    v20 = *(_DWORD *)(a2 + 120);
    if ( v20 <= 0x1000 )
    {
      break;
    }
    v21 = v20 >> 1;
    *(_DWORD *)(a2 + 120) = v21;
    v16 = XilCommonBuffer_AcquireBufferEx(v17, v21, (void **)a2, 0x31746E49u, v12);
  }
  while ( !v16 );
  v7 = v69;
  if ( v67 )
  {
    MicrosoftTelemetryAssertTriggeredArgsMsgKM(
      "usbxhci.sys",
      0x31746E49u,
      v67,
      (__int64)"Common buffer allocation failure for large buffer (only asserting at the smallest allocation size failure)");
  }
LABEL_26:
  if ( v16 )
  {
    goto LABEL_27;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v15 = 30;
LABEL_13:
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)(a2 + 8) + 72LL),
      2u,
      9u,
      v15,
      (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids);
  }
LABEL_14:
  v10 = -1073741670;
LABEL_70:
  v45 = v65;
  if ( v65 )
  {
    v46 = *(_QWORD *)(a2 + 168);
    if ( v46 )
    {
      XilCommonBuffer_ReleaseBuffer((__int64)v65, v46);
      v45 = v65;
      *(_QWORD *)(a2 + 168) = 0LL;
    }
    v47 = (_QWORD **)(a2 + 176);
    while ( 1 )
    {
      v48 = *v47;
      if ( *v47 == v47 )
      {
        break;
      }
      if ( (_QWORD **)v48[1] != v47 )
      {
        goto LABEL_78;
      }
      v49 = (_QWORD *)*v48;
      if ( *(_QWORD **)(*v48 + 8LL) != v48 )
      {
        goto LABEL_78;
      }
      *v47 = v49;
      v49[1] = v47;
      XilCommonBuffer_ReleaseBuffer((__int64)v45, (__int64)v48);
      v45 = v65;
    }
  }
  return v10;
}
