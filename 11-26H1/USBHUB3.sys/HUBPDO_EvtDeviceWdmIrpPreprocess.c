/*
 * XREFs of HUBPDO_EvtDeviceWdmIrpPreprocess
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EventWriteUSBHUB3_ETW_EVENT_CLIENT_INITIATED_RECOVERY_ACTION_Wrapper
 *     HUBIDLE_AddEvent
 *     HUBMISC_GenerateControllerSuffix
 *     HUBMISC_VerifierDbgBreak
 *     HUBMISC_WaitForSignal
 *     HUBPDO_GetHubName
 *     HUBPDO_RecordFailure
 *     HUBPDO_RegisterPortPLDRCapability
 *     HUBPDO_ReturnDeviceConfigInfo
 *     HUBPDO_UnregisterPortPLDRCapability
 *     HUBPDO_ValidateURB
 *     HUBSM_AddEvent
 *     HUBUCX_GetControllerName
 *     HUBUCX_GetDeviceBusInfo
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0pjq_EtwWriteTransfer
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     memmove
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall HUBPDO_EvtDeviceWdmIrpPreprocess(__int64 a1, _IRP *a2)
{
  unsigned int Status; // ebx
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  __int64 v8; // rdi
  unsigned int LowPart; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  bool v17; // zf
  _IRP *MasterIrp; // rdx
  int v21; // r14d
  bool v22; // cl
  __int16 v23; // dx
  ULONG v24; // esi
  _IO_SECURITY_CONTEXT *v25; // r14
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  bool v30; // zf
  __int64 v31; // rcx
  __int64 v32; // rcx
  USHORT v33; // r9
  UCHAR v34; // dl
  __int64 v35; // rdx
  __int64 v36; // rcx
  _IO_SECURITY_CONTEXT *SecurityContext; // r15
  __int64 v38; // rcx
  _ACCESS_STATE *v39; // rax
  _SECURITY_QUALITY_OF_SERVICE *v40; // rcx
  PVOID v41; // r10
  __int64 v42; // rdx
  unsigned __int16 *v43; // rdx
  unsigned int *v44; // rsi
  unsigned int v45; // ebx
  __int64 v46; // rdx
  _SECURITY_QUALITY_OF_SERVICE *SecurityQos; // rcx
  PVOID v48; // rcx
  unsigned int AccessState_high; // eax
  unsigned int v50; // ebx
  unsigned __int16 v51; // cx
  unsigned int v52; // ecx
  unsigned int v53; // ecx
  unsigned int v54; // ecx
  unsigned int v55; // ecx
  _IO_STACK_LOCATION *v56; // rax
  _IO_STACK_LOCATION *v57; // rax
  const void *v58; // rbx
  __int64 v59; // rdx
  __int64 v60; // rax
  int v61; // eax
  USHORT v62; // r9
  UCHAR v63; // dl
  int v64; // eax
  __int64 v65; // rcx
  unsigned int v66; // eax
  unsigned int v67; // eax
  unsigned int v68; // eax
  unsigned int v69; // eax
  unsigned int v70; // eax
  unsigned int v71; // eax
  unsigned int DeviceBusInfo; // eax
  USHORT v73; // r9
  UCHAR v74; // dl
  __int64 v75; // rdx
  _IO_SECURITY_CONTEXT *v76; // rax
  _IO_STACK_LOCATION *v77; // rax
  _IO_STACK_LOCATION *v78; // rax
  __int64 v79; // rdx
  _NAMED_PIPE_CREATE_PARAMETERS *Parameters; // rax
  unsigned int v81; // eax
  unsigned int v82; // eax
  unsigned int v83; // eax
  unsigned int v84; // eax
  unsigned int v85; // eax
  unsigned int v86; // eax
  _IO_SECURITY_CONTEXT *v87; // rcx
  __int64 v88; // rax
  __int16 v89; // dx
  __int64 v90; // r8
  unsigned int v91; // eax
  unsigned int v92; // eax
  unsigned int v93; // eax
  unsigned int v94; // eax
  unsigned int v95; // eax
  unsigned int v96; // eax
  _IO_SECURITY_CONTEXT *v97; // rax
  __int64 v98; // rcx
  _IO_SECURITY_CONTEXT *v99; // r8
  __int64 v100; // rax
  __int64 v101; // rdx
  __int64 v102; // rcx
  char v103; // cl
  __int64 v104; // rcx
  char v105; // cl
  unsigned int v106; // eax
  unsigned int v107; // eax
  unsigned int v108; // eax
  unsigned int v109; // eax
  unsigned int v110; // eax
  unsigned int v111; // eax
  USHORT v112; // r9
  _IO_SECURITY_CONTEXT *v113; // rax
  int v114; // eax
  int v115; // r14d
  int v116; // r14d
  int v117; // r14d
  int v118; // r14d
  _IO_STACK_LOCATION *v119; // rax
  __int64 v120; // rdx
  __int64 v121; // rax
  int v122; // ecx
  ULONG BugCheckOnFailure[2]; // [rsp+20h] [rbp-60h]
  ULONG BugCheckOnFailurea[2]; // [rsp+20h] [rbp-60h]
  ULONG Priority[2]; // [rsp+28h] [rbp-58h]
  unsigned int v126; // [rsp+30h] [rbp-50h]
  _IO_STACK_LOCATION *v127; // [rsp+38h] [rbp-48h]
  _KEVENT Event; // [rsp+40h] [rbp-40h] BYREF
  int v129[4]; // [rsp+58h] [rbp-28h] BYREF
  __int128 Source1; // [rsp+68h] [rbp-18h] BYREF

  *(_QWORD *)v129 = a1;
  Status = 0;
  memset(&Event, 0, sizeof(Event));
  Source1 = 0LL;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14006C180);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v8 = v4;
  v127 = CurrentStackLocation;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v126 = LowPart;
  if ( CurrentStackLocation->MajorFunction == 14 )
  {
    v10 = LowPart - 2229348;
    if ( v10 )
    {
      v11 = v10 - 4;
      if ( !v11 )
      {
        if ( CurrentStackLocation->Parameters.Read.Length != 36 )
        {
LABEL_20:
          Status = -1073741811;
          v21 = 2;
          goto LABEL_257;
        }
        v17 = CurrentStackLocation->Parameters.Create.Options == 36;
LABEL_12:
        if ( v17 )
        {
          MasterIrp = a2->AssociatedIrp.MasterIrp;
          if ( MasterIrp )
          {
            *(_QWORD *)(&MasterIrp->Size + 1) = *(_QWORD *)(*(_QWORD *)(v8 + 24) + 24LL);
            goto LABEL_15;
          }
        }
        goto LABEL_20;
      }
      v12 = v11 - 4;
      if ( v12 )
      {
        v13 = v12 - 4;
        if ( v13 )
        {
          v14 = v13 - 4;
          if ( !v14 )
          {
            goto LABEL_15;
          }
          v15 = v14 - 4;
          if ( !v15 )
          {
            goto LABEL_15;
          }
          v16 = v15 - 4;
          if ( !v16 )
          {
            goto LABEL_15;
          }
          if ( v16 != 4 )
          {
            goto LABEL_119;
          }
          if ( CurrentStackLocation->Parameters.Read.Length != 24 )
          {
            goto LABEL_20;
          }
          v17 = CurrentStackLocation->Parameters.Create.Options == 24;
          goto LABEL_12;
        }
      }
    }
    goto LABEL_110;
  }
  v22 = 0;
  switch ( LowPart )
  {
    case 0x220003u:
      v23 = *(_WORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 2);
      if ( v23 == 53 || v23 == 54 )
      {
        v22 = 1;
      }
      LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
      break;
    case 0x490007u:
    case 0x49104Bu:
      v22 = 1;
      break;
    case 0x220FB3u:
      LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
      v22 = (*(_DWORD *)(v8 + 32) & 0x20) != 0;
      break;
    case 0x220463u:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          *(PVOID *)(*(_QWORD *)(*(_QWORD *)(v8 + 24) + 8LL) + 1432LL),
          4u,
          5u,
          0x39u,
          &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
          a2);
      }
      *(_DWORD *)(*(_QWORD *)(v8 + 24) + 1640LL) |= 0x80000u;
      goto LABEL_58;
  }
  if ( *(_BYTE *)v8 && !v22 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(*(_QWORD *)(*(_QWORD *)(v8 + 24) + 8LL) + 1432LL),
        3u,
        5u,
        0x3Au,
        &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
        a2);
    }
    v24 = v126;
    Status = -1073741810;
    if ( v126 == 2228227 )
    {
      *(_DWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 4) = -2147482880;
    }
LABEL_59:
    if ( (*(_DWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
                        WdfDriverGlobals,
                        WdfDriverGlobals->Driver,
                        off_14006C270)
                    + 4) & 0x1000) != 0 )
    {
      *(_OWORD *)v129 = 0LL;
      if ( g_IoGetActivityIdIrp )
      {
        g_IoGetActivityIdIrp(a2, v129);
      }
      if ( (byte_14006FD11 & 4) != 0 )
      {
        BugCheckOnFailure[0] = v24;
        McTemplateK0pq_EtwWriteTransfer(
          v36,
          &USBHUB3_ETW_EVENT_DEVICE_INTERNAL_IOCTL_START,
          (const GUID *)v129,
          *(_QWORD *)(*(_QWORD *)(v8 + 24) + 24LL),
          *(_QWORD *)BugCheckOnFailure);
      }
      if ( v24 != 2228227 )
      {
        if ( v24 == 4788299 )
        {
          if ( (byte_14006FD11 & 4) == 0 )
          {
            goto LABEL_279;
          }
          Priority[0] = Status;
          McTemplateK0pjq_EtwWriteTransfer(
            v36,
            v35,
            (const GUID *)v129,
            *(_QWORD *)(*(_QWORD *)(v8 + 24) + 24LL),
            &Source1,
            *(_QWORD *)Priority);
        }
LABEL_277:
        if ( (byte_14006FD11 & 4) != 0 )
        {
          Priority[0] = Status;
          BugCheckOnFailure[0] = v24;
          McTemplateK0pqq_EtwWriteTransfer(
            v36,
            &USBHUB3_ETW_EVENT_DEVICE_INTERNAL_IOCTL_COMPLETE,
            (const GUID *)v129,
            *(_QWORD *)(*(_QWORD *)(v8 + 24) + 24LL),
            *(_QWORD *)BugCheckOnFailure,
            *(_QWORD *)Priority);
        }
        goto LABEL_279;
      }
      SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
      if ( (byte_14006FD11 & 4) != 0 )
      {
        BugCheckOnFailure[0] = WORD1(SecurityContext->SecurityQos);
        McTemplateK0pq_EtwWriteTransfer(
          v36,
          &USBHUB3_ETW_EVENT_DEVICE_URB_START,
          (const GUID *)v129,
          *(_QWORD *)(*(_QWORD *)(v8 + 24) + 24LL),
          *(_QWORD *)BugCheckOnFailure);
        if ( (byte_14006FD11 & 4) != 0 )
        {
          Priority[0] = HIDWORD(SecurityContext->SecurityQos);
          BugCheckOnFailurea[0] = WORD1(SecurityContext->SecurityQos);
          McTemplateK0pqq_EtwWriteTransfer(
            WORD1(SecurityContext->SecurityQos),
            &USBHUB3_ETW_EVENT_DEVICE_URB_COMPLETE,
            (const GUID *)v129,
            *(_QWORD *)(*(_QWORD *)(v8 + 24) + 24LL),
            *(_QWORD *)BugCheckOnFailurea,
            *(_QWORD *)Priority);
          goto LABEL_277;
        }
      }
    }
LABEL_279:
    a2->IoStatus.Status = Status;
    goto LABEL_280;
  }
  if ( LowPart == 2228227 )
  {
    v25 = CurrentStackLocation->Parameters.Create.SecurityContext;
    v26 = WORD1(v25->SecurityQos);
    if ( v26 == 9 || (_WORD)v26 == 10 || (unsigned __int16)(v26 - 57) <= 1u )
    {
      goto LABEL_117;
    }
    if ( v26 > 0x2A )
    {
      v52 = v26 - 48;
      if ( v52 )
      {
        v53 = v52 - 1;
        if ( v53 )
        {
          v54 = v53 - 4;
          if ( !v54 || (v55 = v54 - 1) == 0 )
          {
            v25->AccessState = *(_ACCESS_STATE **)(*(_QWORD *)(v8 + 24) + 24LL);
            goto LABEL_119;
          }
          v30 = v55 == 5;
LABEL_116:
          if ( !v30 )
          {
            goto LABEL_117;
          }
        }
      }
    }
    else
    {
      if ( v26 == 42 )
      {
        v46 = *(_QWORD *)(v8 + 24);
        if ( WORD2(v25[5].AccessState) != 7 )
        {
          v51 = *(_WORD *)(v46 + 1998);
          if ( (v51 >= 0x200u || v51 < 0x100u) && (*(_DWORD *)(v46 + 1640) & 0x80u) == 0
            || (*(_DWORD *)(v46 + 1652) & 2) != 0 )
          {
            BYTE1(v25[5].AccessState) = *(_BYTE *)(v46 + 2060);
            v25->AccessState = *(_ACCESS_STATE **)(*(_QWORD *)(v8 + 24) + 24LL);
LABEL_110:
            v21 = 1;
            goto LABEL_257;
          }
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_56;
          }
          v32 = *(_QWORD *)(v46 + 8);
          v33 = 59;
          v34 = 3;
          goto LABEL_55;
        }
        if ( (*(_DWORD *)(v46 + 2472) & 2) == 0 )
        {
          goto LABEL_56;
        }
        SecurityQos = v25[2].SecurityQos;
        if ( SecurityQos )
        {
          v48 = (*(&SecurityQos->EffectiveOnly + 1) & 5) != 0
              ? *(PVOID *)&SecurityQos[2].Length
              : MmMapLockedPagesSpecifyCache(
                  (PMDL)SecurityQos,
                  0,
                  MmCached,
                  0LL,
                  0,
                  ExDefaultMdlProtection | 0x40000010u);
        }
        else
        {
          v48 = *(PVOID *)&v25[1].DesiredAccess;
        }
        if ( !v48 )
        {
          goto LABEL_56;
        }
        AccessState_high = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v8 + 24) + 2496LL) + 8LL);
        if ( AccessState_high >= HIDWORD(v25[1].AccessState) )
        {
          AccessState_high = HIDWORD(v25[1].AccessState);
        }
        v50 = AccessState_high;
        memmove(v48, *(const void **)(*(_QWORD *)(v8 + 24) + 2496LL), AccessState_high);
        HIDWORD(v25[1].AccessState) = v50;
        goto LABEL_91;
      }
      if ( WORD1(v25->SecurityQos) )
      {
        v27 = v26 - 1;
        if ( v27 )
        {
          v28 = v27 - 10;
          if ( v28 )
          {
            v29 = v28 - 8;
            if ( v29 )
            {
              v30 = v29 == 11;
              goto LABEL_116;
            }
            v31 = *(_QWORD *)(v8 + 24);
            if ( (*(_DWORD *)(v31 + 1640) & 0x80000) != 0 )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
LABEL_56:
                Status = -1073741637;
LABEL_57:
                CurrentStackLocation = v127;
                goto LABEL_58;
              }
              v32 = *(_QWORD *)(v31 + 8);
              v33 = 60;
              v34 = 4;
LABEL_55:
              WPP_RECORDER_SF_(*(PVOID *)(v32 + 1432), v34, 5u, v33, &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids);
              goto LABEL_56;
            }
LABEL_117:
            v25->AccessState = *(_ACCESS_STATE **)(*(_QWORD *)(v8 + 24) + 24LL);
            goto LABEL_15;
          }
          v38 = *(_QWORD *)(v8 + 24);
          if ( *(_WORD *)(v38 + 1998) <= 0x200u )
          {
            v39 = *(_ACCESS_STATE **)(v38 + 24);
LABEL_70:
            v25->AccessState = v39;
            goto LABEL_15;
          }
          Status = HUBPDO_ValidateURB(v8, (unsigned __int16 *)v25, 10LL);
          if ( (Status & 0x80000000) != 0 )
          {
            goto LABEL_57;
          }
          v40 = v25[2].SecurityQos;
          if ( v40 )
          {
            if ( (*(&v40->EffectiveOnly + 1) & 5) != 0 )
            {
              v41 = *(PVOID *)&v40[2].Length;
            }
            else
            {
              v41 = MmMapLockedPagesSpecifyCache((PMDL)v40, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
            }
          }
          else
          {
            v41 = *(PVOID *)&v25[1].DesiredAccess;
          }
          if ( !v41 )
          {
            Status = -1073741811;
            HIDWORD(v25->SecurityQos) = -2147482880;
            goto LABEL_57;
          }
          if ( BYTE3(v25[5].AccessState) == 1 )
          {
            v44 = (unsigned int *)&v25[1].AccessState + 1;
            v43 = (unsigned __int16 *)(*(_QWORD *)(v8 + 24) + 1996LL);
            v45 = 18;
            if ( HIDWORD(v25[1].AccessState) <= 0x12 )
            {
              v45 = HIDWORD(v25[1].AccessState);
            }
          }
          else
          {
            if ( BYTE3(v25[5].AccessState) != 2 )
            {
              goto LABEL_117;
            }
            v42 = *(_QWORD *)(v8 + 24);
            if ( BYTE2(v25[5].AccessState) )
            {
              v39 = *(_ACCESS_STATE **)(v42 + 24);
              goto LABEL_70;
            }
            v43 = *(unsigned __int16 **)(v42 + 2024);
            v44 = (unsigned int *)&v25[1].AccessState + 1;
            v45 = v43[1];
            if ( v45 >= HIDWORD(v25[1].AccessState) )
            {
              v45 = HIDWORD(v25[1].AccessState);
            }
          }
          LODWORD(v25[1].AccessState) |= 1u;
          if ( ((__int64)v25[1].AccessState & 8) != 0 )
          {
            WORD1(v25->SecurityQos) = 8;
          }
          memmove(v41, v43, v45);
          *v44 = v45;
LABEL_91:
          Status = 0;
          goto LABEL_57;
        }
      }
    }
    v64 = HUBPDO_ValidateURB(v8, (unsigned __int16 *)v25, 10LL);
    Status = v64;
    if ( v64 < 0 )
    {
      goto LABEL_57;
    }
    if ( v64 != 128 )
    {
      v21 = (*(_DWORD *)(*(_QWORD *)(v8 + 24) + 1640LL) & 2) != 0 ? 5 : 3;
      goto LABEL_257;
    }
    goto LABEL_91;
  }
  if ( LowPart <= 0x22043F )
  {
    if ( LowPart == 2229311 )
    {
      v87 = CurrentStackLocation->Parameters.Create.SecurityContext;
      if ( v87 )
      {
        v88 = *(_QWORD *)(v8 + 16);
        *(_OWORD *)&v87->SecurityQos = *(_OWORD *)(v88 + 312);
        *(_OWORD *)&v87->DesiredAccess = *(_OWORD *)(v88 + 328);
        v89 = *(_WORD *)(v8 + 48);
        v90 = *(unsigned __int8 *)(*(_QWORD *)(v8 + 16) + 240LL);
        if ( (_BYTE)v90 )
        {
          *((_WORD *)&v87->DesiredAccess + v90) = v89;
        }
        else
        {
          LOWORD(v87->DesiredAccess) = v89;
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            *(PVOID *)(*(_QWORD *)(*(_QWORD *)(v8 + 24) + 8LL) + 1432LL),
            3u,
            5u,
            0xBu,
            &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids);
        }
        Status = -1073741811;
      }
      goto LABEL_58;
    }
    v65 = 2228263LL;
    if ( LowPart > 0x220027 )
    {
      v81 = LowPart - 2228267;
      if ( !v81 )
      {
        DeviceBusInfo = HUBPDO_RecordFailure(v8, (__int64)a2);
        goto LABEL_137;
      }
      v82 = v81 - 1013;
      if ( !v82 )
      {
        DeviceBusInfo = HUBUCX_GetDeviceBusInfo(
                          *(_QWORD *)(v8 + 16),
                          *(_QWORD *)(*(_QWORD *)(v8 + 24) + 24LL),
                          CurrentStackLocation->Parameters.Create.SecurityContext);
        goto LABEL_137;
      }
      v83 = v82 - 4;
      if ( !v83 )
      {
        DeviceBusInfo = HUBUCX_GetControllerName(
                          *(_QWORD *)(v8 + 16),
                          CurrentStackLocation->Parameters.Create.SecurityContext,
                          CurrentStackLocation->Parameters.Create.Options);
        goto LABEL_137;
      }
      v84 = v83 - 8;
      if ( v84 )
      {
        v85 = v84 - 7;
        if ( !v85 )
        {
          Status = CurrentStackLocation->Parameters.WMI.ProviderId == 0 ? 0xC000000D : 0;
          goto LABEL_58;
        }
        v86 = v85 - 4;
        if ( v86 )
        {
          if ( v86 != 4 )
          {
LABEL_239:
            Status = a2->IoStatus.Status;
            goto LABEL_58;
          }
        }
      }
      goto LABEL_184;
    }
    if ( LowPart != 2228263 )
    {
      v66 = LowPart - 2228231;
      if ( !v66 )
      {
        if ( (*(_DWORD *)(v8 + 32) & 1) != 0 )
        {
          if ( !KeGetCurrentIrql() )
          {
            goto LABEL_119;
          }
          Status = -1073741811;
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_58;
          }
          v73 = 64;
        }
        else
        {
          Status = -1073741101;
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_58;
          }
          v73 = 63;
        }
        goto LABEL_141;
      }
      v67 = v66 - 8;
      if ( v67 )
      {
        v68 = v67 - 4;
        if ( !v68 )
        {
          if ( KeGetCurrentIrql() )
          {
            Status = -1073741811;
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_58;
            }
            v73 = 61;
          }
          else
          {
            v76 = CurrentStackLocation->Parameters.Create.SecurityContext;
            if ( v76 )
            {
              LODWORD(v76->SecurityQos) = 0;
              CurrentStackLocation->Parameters.QueryDirectory.FileName = (_UNICODE_STRING *)v8;
LABEL_157:
              v77 = a2->Tail.Overlay.CurrentStackLocation;
              *(_OWORD *)&v77[-1].MajorFunction = *(_OWORD *)&v77->MajorFunction;
              *(_OWORD *)&v77[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v77->Parameters.NotifyDirectoryEx.CompletionFilter;
              *(_OWORD *)(&v77[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v77->Parameters.SetQuota + 6);
              v77[-1].FileObject = v77->FileObject;
              v77[-1].Control = 0;
              KeInitializeEvent(&Event, NotificationEvent, 0);
              v78 = a2->Tail.Overlay.CurrentStackLocation;
              v58 = *(const void **)v129;
              v79 = *(_QWORD *)v129;
              v78[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&HUBPDO_SyncCompletionRoutine;
              v78[-1].Context = &Event;
              v78[-1].Control = -32;
              v61 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, _QWORD, int))(WdfFunctions_01015
                                                                                                 + 3216))(
                      WdfDriverGlobals,
                      v79,
                      a2,
                      *(_QWORD *)(*(_QWORD *)(v8 + 16) + 2416LL),
                      2);
              if ( v61 >= 0 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                goto LABEL_161;
              }
              v62 = 72;
              v63 = 2;
LABEL_160:
              WPP_RECORDER_SF_d(
                *(PVOID *)(*(_QWORD *)(*(_QWORD *)(v8 + 24) + 8LL) + 1432LL),
                v63,
                5u,
                v62,
                &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
                v61);
LABEL_161:
              HUBMISC_WaitForSignal(&Event, "Client Driver Request", v58);
              Status = a2->IoStatus.Status;
LABEL_280:
              IofCompleteRequest(a2, 0);
              return Status;
            }
            Status = -1073741811;
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_58;
            }
            v73 = 62;
          }
          v74 = 2;
          goto LABEL_142;
        }
        v69 = v68 - 4;
        if ( !v69 )
        {
          goto LABEL_58;
        }
        v70 = v69 - 4;
        if ( !v70 )
        {
          goto LABEL_58;
        }
        v71 = v70 - 4;
        if ( v71 )
        {
          if ( v71 == 1 )
          {
            DeviceBusInfo = HUBPDO_GetHubName(v8, a2);
LABEL_137:
            Status = DeviceBusInfo;
            goto LABEL_58;
          }
          goto LABEL_239;
        }
        if ( KeGetCurrentIrql() )
        {
          Status = -1073741811;
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_58;
          }
          v73 = 67;
        }
        else
        {
          if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v8 + 4), 1, 0) )
          {
            v75 = *(_QWORD *)(v8 + 24);
            if ( (*(_DWORD *)(v75 + 2444) & 0x400) != 0 )
            {
              HUBMISC_VerifierDbgBreak("DeviceHwVerifierClientInitiatedCyclePort", v75 + 512);
            }
            EventWriteUSBHUB3_ETW_EVENT_CLIENT_INITIATED_RECOVERY_ACTION_Wrapper(*(_QWORD *)(v8 + 24), 2228255LL, 0);
            HUBSM_AddEvent(*(_QWORD *)(v8 + 24) + 512LL, 4011);
            goto LABEL_58;
          }
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
LABEL_58:
            v24 = v126;
            goto LABEL_59;
          }
          v73 = 68;
        }
LABEL_141:
        v74 = 3;
LABEL_142:
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(*(_QWORD *)(v8 + 24) + 8LL) + 1432LL),
          v74,
          5u,
          v73,
          &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids);
        goto LABEL_58;
      }
LABEL_184:
      Status = -1073741637;
      goto LABEL_58;
    }
    Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
    if ( Parameters && *(_QWORD *)&Parameters->NamedPipeType )
    {
      *(_OWORD *)v129 = 0LL;
      if ( g_IoGetActivityIdIrp )
      {
        g_IoGetActivityIdIrp(a2, v129);
      }
      if ( (byte_14006FD11 & 4) != 0 )
      {
        McTemplateK0p_EtwWriteTransfer(
          v65,
          &USBHUB3_ETW_EVENT_DEVICE_SUBMIT_IDLE_NOTIFICATION_START,
          (const GUID *)v129,
          *(_QWORD *)(*(_QWORD *)(v8 + 24) + 24LL));
      }
      return (unsigned int)HUBIDLE_AddEvent(v8 + 72, 6003, a2);
    }
    Status = -1073741224;
    v21 = 2;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_57;
    }
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)(*(_QWORD *)(v8 + 24) + 8LL) + 1432LL),
      3u,
      5u,
      0x45u,
      &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids);
LABEL_257:
    v115 = v21 - 1;
    if ( !v115 )
    {
      goto LABEL_15;
    }
    v116 = v115 - 1;
    if ( v116 )
    {
      v117 = v116 - 1;
      if ( v117 )
      {
        v118 = v117 - 1;
        if ( v118 )
        {
          if ( v118 != 1 )
          {
            return Status;
          }
          goto LABEL_262;
        }
        goto LABEL_157;
      }
LABEL_119:
      v56 = a2->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&v56[-1].MajorFunction = *(_OWORD *)&v56->MajorFunction;
      *(_OWORD *)&v56[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v56->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&v56[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v56->Parameters.SetQuota + 6);
      v56[-1].FileObject = v56->FileObject;
      v56[-1].Control = 0;
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v57 = a2->Tail.Overlay.CurrentStackLocation;
      v58 = *(const void **)v129;
      v59 = *(_QWORD *)v129;
      v57[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&HUBPDO_SyncCompletionRoutine;
      v57[-1].Context = &Event;
      v57[-1].Control = -32;
      v60 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 736))(WdfDriverGlobals, v59);
      v61 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, const void *, _IRP *, __int64, int))(WdfFunctions_01015
                                                                                               + 3216))(
              WdfDriverGlobals,
              v58,
              a2,
              v60,
              2);
      if ( v61 >= 0 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_161;
      }
      v62 = 73;
      v63 = 3;
      goto LABEL_160;
    }
    goto LABEL_57;
  }
  if ( LowPart <= 0x491043 )
  {
    if ( LowPart == 4788291 )
    {
      v99 = CurrentStackLocation->Parameters.Create.SecurityContext;
      v99->SecurityQos = *(_SECURITY_QUALITY_OF_SERVICE **)(*(_QWORD *)(v8 + 16) + 2464LL);
      v100 = *(_QWORD *)(v8 + 24);
      *(_OWORD *)&v99->AccessState = *(_OWORD *)(v100 + 1996);
      LOWORD(v99[1].SecurityQos) = *(_WORD *)(v100 + 2012);
      WORD1(v99[1].SecurityQos) = *(_WORD *)(*(_QWORD *)(v8 + 24) + 2200LL);
      WORD2(v99[1].SecurityQos) = *(_WORD *)(*(_QWORD *)(v8 + 24) + 2202LL);
      v99[2].AccessState = *(_ACCESS_STATE **)(*(_QWORD *)(v8 + 24) + 2576LL);
      v99[2].DesiredAccess = *(_DWORD *)(*(_QWORD *)(v8 + 24) + 2584LL);
      BYTE2(v99[1].DesiredAccess) = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v8 + 24) + 8LL) + 202LL);
      HIWORD(v99[1].AccessState) = *(_WORD *)(*(_QWORD *)(v8 + 24) + 2210LL);
      LOWORD(v99[1].DesiredAccess) = *(_WORD *)(*(_QWORD *)(v8 + 24) + 2212LL);
      v101 = *(_QWORD *)(v8 + 16);
      LOWORD(v99[1].FullCreateOptions) = *(_WORD *)(v101 + 1204)
                                       + *(_WORD *)(*(_QWORD *)(v8 + 24) + 2590LL)
                                       + *(_WORD *)(v101 + 2508);
      v102 = *(_QWORD *)(v8 + 24);
      if ( (*(_DWORD *)(v102 + 2224) & 1) != 0 )
      {
        HIWORD(v99[1].SecurityQos) = *(unsigned __int8 *)(v102 + 2205);
        v103 = *(_BYTE *)(*(_QWORD *)(v8 + 16) + 240LL);
      }
      else
      {
        HIWORD(v99[1].SecurityQos) = *(_WORD *)(v101 + 2494);
        v103 = *(_BYTE *)(v101 + 2496);
      }
      LOBYTE(v99[1].AccessState) = v103;
      v104 = *(_QWORD *)(v8 + 24);
      if ( (*(_DWORD *)(v104 + 2224) & 2) != 0 )
      {
        WORD1(v99[1].AccessState) = *(_WORD *)(v104 + 2208);
        v105 = *(_BYTE *)(*(_QWORD *)(v8 + 16) + 240LL);
      }
      else
      {
        WORD1(v99[1].AccessState) = *(_WORD *)(v101 + 2498);
        v105 = *(_BYTE *)(v101 + 2500);
      }
      BYTE4(v99[1].AccessState) = v105;
      if ( (*(_DWORD *)(v101 + 2512) & 1) != 0 )
      {
        LODWORD(v99[2].SecurityQos) |= 1u;
      }
      if ( (*(_DWORD *)(v101 + 2512) & 4) != 0 )
      {
        LODWORD(v99[2].SecurityQos) |= 4u;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v8 + 24) + 1640LL) & 0x2000) != 0 )
      {
        LODWORD(v99[2].SecurityQos) |= 2u;
      }
      if ( (((unsigned __int8)*(_DWORD *)(v101 + 2512) | *(_BYTE *)(*(_QWORD *)(v8 + 16) + 44LL)) & 8) != 0 )
      {
        LODWORD(v99[2].SecurityQos) |= 8u;
      }
      goto LABEL_58;
    }
    v91 = LowPart - 2229315;
    if ( !v91 )
    {
      goto LABEL_184;
    }
    v92 = v91 - 12;
    if ( !v92 )
    {
      DeviceBusInfo = HUBPDO_ReturnDeviceConfigInfo(v8, (__int64)a2);
      goto LABEL_137;
    }
    v93 = v92 - 2916;
    if ( !v93 )
    {
      if ( (*(_DWORD *)(v8 + 32) & 1) != 0 )
      {
        if ( KeGetCurrentIrql() <= 2u )
        {
LABEL_262:
          v119 = a2->Tail.Overlay.CurrentStackLocation;
          v120 = *(_QWORD *)v129;
          *(_OWORD *)&v119[-1].MajorFunction = *(_OWORD *)&v119->MajorFunction;
          *(_OWORD *)&v119[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v119->Parameters.NotifyDirectoryEx.CompletionFilter;
          *(_OWORD *)(&v119[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v119->Parameters.SetQuota + 6);
          v119[-1].FileObject = v119->FileObject;
          v119[-1].Control = 0;
          v121 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 736))(
                   WdfDriverGlobals,
                   v120);
          return (unsigned int)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _IRP *, __int64, int))(WdfFunctions_01015 + 3216))(
                                 WdfDriverGlobals,
                                 *(_QWORD *)v129,
                                 a2,
                                 v121,
                                 2);
        }
        Status = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_58;
        }
        v73 = 66;
      }
      else
      {
        Status = -1073741101;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_58;
        }
        v73 = 65;
      }
      goto LABEL_141;
    }
    v94 = v93 - 8;
    if ( !v94 )
    {
      v98 = *(_QWORD *)(v8 + 24);
      if ( (*(_DWORD *)(v98 + 1652) & 0x1000000) == 0 )
      {
        Status = -1073741275;
        goto LABEL_58;
      }
      DeviceBusInfo = HUBMISC_GenerateControllerSuffix(
                        (_QWORD *)v98,
                        (__int64)CurrentStackLocation->Parameters.Create.SecurityContext,
                        v5,
                        v6);
      goto LABEL_137;
    }
    v95 = v94 - 2551880;
    if ( !v95 )
    {
      v97 = CurrentStackLocation->Parameters.Create.SecurityContext;
      CurrentStackLocation->Parameters.QueryDirectory.FileName = *(_UNICODE_STRING **)(*(_QWORD *)(v8 + 24) + 24LL);
      if ( (v97->DesiredAccess & 1) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v8 + 32), 0x10u);
      }
      goto LABEL_15;
    }
    v96 = v95 - 4;
    if ( v96 && v96 != 4 )
    {
      goto LABEL_239;
    }
    goto LABEL_205;
  }
  v106 = LowPart - 4788299;
  if ( !v106 )
  {
    v113 = CurrentStackLocation->Parameters.Create.SecurityContext;
    Source1 = *(_OWORD *)&v113->DesiredAccess;
    HIDWORD(v113[1].AccessState) = 0;
    if ( RtlCompareMemory(&Source1, &GUID_USB_CAPABILITY_FUNCTION_SUSPEND, 0x10uLL) == 16 )
    {
      v114 = -((*(_DWORD *)(*(_QWORD *)(v8 + 24) + 1464LL) & 0x10000) != 0);
    }
    else
    {
      if ( RtlCompareMemory(&Source1, &GUID_USB_CAPABILITY_STATIC_STREAMS, 0x10uLL) == 16 )
      {
        Status = (*(_DWORD *)(*(_QWORD *)(v8 + 24) + 1464LL) & 0x10000) != 0 ? 0xC00000BB : 0;
        v21 = ((*(_DWORD *)(*(_QWORD *)(v8 + 24) + 1464LL) & 0x10000) != 0) + 1;
        goto LABEL_257;
      }
      if ( RtlCompareMemory(&Source1, &GUID_USB_CAPABILITY_DEVICE_CONNECTION_SUPER_SPEED_COMPATIBLE, 0x10uLL) == 16 )
      {
        v122 = *(_DWORD *)(*(_QWORD *)(v8 + 24) + 1464LL) & 0x800;
      }
      else if ( RtlCompareMemory(&Source1, &GUID_USB_CAPABILITY_DEVICE_CONNECTION_HIGH_SPEED_COMPATIBLE, 0x10uLL) == 16 )
      {
        v122 = *(_DWORD *)(*(_QWORD *)(v8 + 24) + 1464LL) & 0x900;
      }
      else
      {
        if ( RtlCompareMemory(&Source1, &GUID_USB_CAPABILITY_DEVICE_CONNECTION_FULL_SPEED_COMPATIBLE, 0x10uLL) != 16 )
        {
          if ( RtlCompareMemory(&Source1, &GUID_USB_CAPABILITY_DEVICE_CONNECTION_LOW_SPEED_COMPATIBLE, 0x10uLL) != 16
            && RtlCompareMemory(&Source1, &GUID_USB_CAPABILITY_SSP_ISOCH_PIPE_FLAGS, 0x10uLL) != 16 )
          {
            goto LABEL_15;
          }
          Status = 0;
          goto LABEL_58;
        }
        v122 = *(_DWORD *)(*(_QWORD *)(v8 + 24) + 1464LL) & 0xB00;
      }
      v114 = -(v122 == 0);
    }
    Status = v114 & 0xC00000BB;
    goto LABEL_58;
  }
  v107 = v106 - 4;
  if ( !v107 )
  {
LABEL_205:
    CurrentStackLocation->Parameters.QueryDirectory.FileName = *(_UNICODE_STRING **)(*(_QWORD *)(v8 + 24) + 24LL);
    goto LABEL_15;
  }
  v108 = v107 - 949;
  if ( !v108 )
  {
    a2->AssociatedIrp.MasterIrp->AssociatedIrp.MasterIrp = *(_IRP **)(*(_QWORD *)(v8 + 24) + 24LL);
    goto LABEL_15;
  }
  v109 = v108 - 4;
  if ( v109 )
  {
    v110 = v109 - 7;
    if ( !v110 )
    {
      *(_QWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 8) = *(_QWORD *)(*(_QWORD *)(v8 + 24) + 24LL);
      goto LABEL_15;
    }
    v111 = v110 - 1016;
    if ( v111 )
    {
      if ( v111 != 4 )
      {
        goto LABEL_239;
      }
      if ( !KeGetCurrentIrql() )
      {
        DeviceBusInfo = HUBPDO_UnregisterPortPLDRCapability(*(_QWORD *)(v8 + 24));
        goto LABEL_137;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v112 = 71;
LABEL_243:
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(*(_QWORD *)(v8 + 24) + 8LL) + 1432LL),
          3u,
          5u,
          v112,
          &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids);
      }
    }
    else
    {
      if ( !KeGetCurrentIrql() )
      {
        DeviceBusInfo = HUBPDO_RegisterPortPLDRCapability(*(__int64 **)(v8 + 24));
        goto LABEL_137;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v112 = 70;
        goto LABEL_243;
      }
    }
    Status = -1073741808;
    goto LABEL_58;
  }
LABEL_15:
  ++a2->Tail.Overlay.CurrentStackLocation;
  ++a2->CurrentLocation;
  return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v8 + 8), a2);
}
