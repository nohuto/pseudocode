/*
 * XREFs of RaUnitSetQOSIoctl
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     McTemplateK0zqjuuujsssq_EtwWriteTransfer
 *     RaCallMiniportUnitControl
 *     RaidAdapterEnableQosWaitTimeoutCheck
 *     RaidIsUnitControlSupported
 *     RaidUnitDisableWaitCheckTimer
 *     StorEnableSortedEventQueue
 *     StorpTelemetryMarkUnitResponsive
 *     WPP_SF_q
 */

__int64 __fastcall RaUnitSetQOSIoctl(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r12
  int v4; // r14d
  __int64 v5; // r15
  int v8; // ebx
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  unsigned __int16 v10; // dx
  _BYTE *v11; // rax
  char v12; // al
  unsigned int *v13; // rdx
  unsigned int v14; // ecx
  __int64 v15; // rcx
  __int64 v16; // rcx
  unsigned int v17; // eax
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  WPP_TRACE_CONTROL_BLOCK *v21; // rcx
  unsigned __int16 v22; // dx
  unsigned int v23; // ecx
  __int64 v24; // rcx
  __int64 v25; // rcx
  unsigned int v26; // ecx
  unsigned int v27; // edx
  int v28; // ecx
  unsigned int v29; // edx
  unsigned int v30; // edx
  __int64 v31; // rax
  char v32; // dl
  bool v33; // zf
  unsigned __int64 v34; // rcx
  __int64 v35; // rdx
  int *v36; // rax
  const EVENT_DESCRIPTOR *v37; // rdx
  __int64 v38; // rdx
  char v39; // r15
  _BYTE *v40; // r9
  unsigned __int8 v41; // r10
  char v42; // r11
  char v43; // di
  char v44; // r12
  char *v45; // rdi
  unsigned int v46; // r8d
  unsigned int *v47; // rax
  __int64 v48; // rax
  unsigned __int64 v49; // rsi
  char v50; // cl
  char v51; // r8
  _BYTE *v52; // rax
  unsigned int v53; // eax
  unsigned __int64 v54; // r8
  char v55; // al
  __int64 v57; // [rsp+20h] [rbp-99h]
  __int64 v58; // [rsp+28h] [rbp-91h]
  __int64 v59; // [rsp+30h] [rbp-89h]
  __int64 v60; // [rsp+38h] [rbp-81h]
  __int64 v61; // [rsp+40h] [rbp-79h]
  __int64 v62; // [rsp+48h] [rbp-71h]
  char v63; // [rsp+70h] [rbp-49h]
  char v64; // [rsp+71h] [rbp-48h]
  int v65; // [rsp+78h] [rbp-41h]
  __int64 v66; // [rsp+80h] [rbp-39h]
  __int128 v67; // [rsp+88h] [rbp-31h] BYREF
  __int128 v68; // [rsp+98h] [rbp-21h]
  __int128 v69; // [rsp+A8h] [rbp-11h]
  __int64 v70; // [rsp+B8h] [rbp-1h]
  GUID Guid; // [rsp+C0h] [rbp+7h] BYREF

  v3 = *(_QWORD *)(a2 + 184);
  v4 = 0;
  v5 = *(_QWORD *)(a2 + 24);
  v8 = 0;
  v70 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  if ( *(_DWORD *)(a1 + 1036) || *(_DWORD *)(a1 + 1044) || *(_DWORD *)(a1 + 1040) || (*(_BYTE *)(a1 + 506) & 1) != 0 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_104;
    }
    v10 = 41;
    goto LABEL_103;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 24) + 112LL) & 2) != 0 && !RaidIsUnitControlSupported(a1, 31) )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_104;
    }
    v10 = 42;
LABEL_103:
    WPP_SF_q(v9->Logger, v10, (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids, a1);
LABEL_104:
    v8 = -1073741637;
    goto LABEL_105;
  }
  v11 = *(_BYTE **)(a1 + 112);
  if ( v11 )
  {
    v12 = *v11 & 0x1F;
    if ( v12 )
    {
      if ( v12 != 20 )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          goto LABEL_104;
        }
        v10 = 43;
        goto LABEL_103;
      }
    }
  }
  if ( *(_DWORD *)(v3 + 16) < 0x24u )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x2Cu, (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids, a1);
    }
    v8 = -1073741820;
    goto LABEL_105;
  }
  if ( *(_DWORD *)v5 == 36 && *(_DWORD *)(v5 + 4) == 36 )
  {
    if ( !*(_BYTE *)(v5 + 8) )
    {
      if ( *(_BYTE *)(a1 + 3368) )
      {
        v13 = *(unsigned int **)(a1 + 560);
        v14 = *v13;
        *v13 &= ~2u;
        if ( (v14 & 4) == 0 )
        {
          *v13 = v14 & 0xFFFFFFFC;
        }
        v15 = *(_QWORD *)(a1 + 24);
        *(_QWORD *)(a1 + 3408) = -1LL;
        *(_BYTE *)(a1 + 3368) = 0;
        *(_QWORD *)(a1 + 3380) = 0LL;
        *(_QWORD *)(a1 + 3388) = 0LL;
        *(_DWORD *)(a1 + 3376) = 0;
        if ( (*(_BYTE *)(v15 + 112) & 2) == 0 )
        {
          goto LABEL_41;
        }
        BYTE12(v67) = 0;
        LODWORD(v67) = 56;
        *(_QWORD *)((char *)&v67 + 4) = 56LL;
        WORD4(v69) = 1;
        HIDWORD(v69) = 4;
        WORD5(v69) = *(_WORD *)(v15 + 56);
        LOWORD(v70) = *(_WORD *)(a1 + 104);
        BYTE2(v70) = *(_BYTE *)(a1 + 106);
        if ( *(_DWORD *)v15 == 1094997074 )
        {
          v16 = v15 + 376;
        }
        else
        {
          v16 = *(_DWORD *)v15 == 1314275652 ? v15 + 168 : 0LL;
        }
        v8 = RaCallMiniportUnitControl(v16, 31LL, (__int64)&v67);
        if ( v8 >= 0 )
        {
LABEL_41:
          if ( (*(_BYTE *)(a1 + 506) & 2) != 0 )
          {
            if ( (byte_140176514 & 4) != 0 )
            {
              v17 = *(_DWORD *)(a1 + 104);
              McTemplateK0zqjuuujsssq_EtwWriteTransfer(
                v17 >> 8,
                &EventUnitResponsive,
                a1 + 242,
                *(const wchar_t **)(*(_QWORD *)(a1 + 24) + 4720LL),
                *(_DWORD *)(*(_QWORD *)(a1 + 24) + 56LL),
                *(_QWORD *)(a1 + 24) + 5064LL,
                v17,
                SBYTE1(v17),
                SBYTE2(v17),
                a1 + 2104,
                (const char *)(a1 + 168),
                (const char *)(a1 + 177),
                (const char *)(a1 + 242),
                3);
            }
            StorpTelemetryMarkUnitResponsive(a1, (__int64)v13, a3);
            *(_BYTE *)(a1 + 506) &= ~2u;
          }
          RaidUnitDisableWaitCheckTimer(a1);
          *(_BYTE *)(a1 + 3396) = 1;
          v8 = 0;
        }
      }
      else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
             && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x2Eu, (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids, a1);
      }
      goto LABEL_105;
    }
    v18 = *(_DWORD *)(v5 + 20);
    if ( v18 >= 0x3E8 && v18 == 1000 * (v18 / 0x3E8) )
    {
      v19 = *(_DWORD *)(v5 + 24);
      if ( v19 >= 0x3E8 && v19 == 1000 * (v19 / 0x3E8) )
      {
        v20 = *(_DWORD *)(v5 + 16);
        if ( v20 == -1 || v20 == 500 * (v20 / 0x1F4) )
        {
          v23 = *(_DWORD *)(v5 + 28);
          if ( v23 == -1 || v23 == 500 * (v23 / 0x1F4) )
          {
            v24 = *(_QWORD *)(a1 + 24);
            if ( (*(_BYTE *)(v24 + 112) & 2) == 0 )
            {
              goto LABEL_69;
            }
            BYTE12(v67) = 1;
            LODWORD(v67) = 56;
            *(_QWORD *)((char *)&v67 + 4) = 56LL;
            v68 = *(_OWORD *)(v5 + 12);
            *(_QWORD *)&v69 = *(_QWORD *)(v5 + 28);
            WORD4(v69) = 1;
            HIDWORD(v69) = 4;
            WORD5(v69) = *(_WORD *)(v24 + 56);
            LOWORD(v70) = *(_WORD *)(a1 + 104);
            BYTE2(v70) = *(_BYTE *)(a1 + 106);
            if ( *(_DWORD *)v24 == 1094997074 )
            {
              v25 = v24 + 376;
            }
            else
            {
              v25 = *(_DWORD *)v24 == 1314275652 ? v24 + 168 : 0LL;
            }
            v8 = RaCallMiniportUnitControl(v25, 31LL, (__int64)&v67);
            if ( v8 >= 0 )
            {
LABEL_69:
              *(_DWORD *)(a1 + 3372) = *(_DWORD *)(v5 + 12);
              *(_DWORD *)(a1 + 3384) = *(_DWORD *)(v5 + 20) / 0x3E8u;
              v26 = *(_DWORD *)(v5 + 16);
              if ( v26 == -1 )
              {
                v27 = -1;
              }
              else
              {
                v27 = v26 / 0x1F4;
              }
              *(_DWORD *)(a1 + 3392) = v27;
              *(_DWORD *)(a1 + 3388) = *(_DWORD *)(v5 + 24) / 0x3E8u;
              v28 = *(_DWORD *)(v5 + 32);
              *(_DWORD *)(a1 + 3380) = v28;
              v29 = *(_DWORD *)(v5 + 28);
              if ( v29 == -1 )
              {
                v30 = -1;
              }
              else
              {
                v30 = v29 / 0x1F4;
              }
              *(_DWORD *)(a1 + 3376) = v30;
              if ( *(_DWORD *)(a1 + 3392) == -1 && !v28 && v30 == -1 )
              {
                RaidUnitDisableWaitCheckTimer(a1);
              }
              else if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 3400), 1, 0) )
              {
                RaidAdapterEnableQosWaitTimeoutCheck(*(_QWORD *)(a1 + 24));
              }
              v31 = 10000000
                  * (*(_DWORD *)(a1 + 3384) + 1 + ((unsigned int)(*(_DWORD *)(a1 + 3376) + *(_DWORD *)(a1 + 3392)) >> 1));
              if ( (unsigned int)v31 > 0x11E1A300 )
              {
                v31 = 300000000LL;
              }
              *(_QWORD *)(a1 + 3408) = v31;
              if ( !*(_BYTE *)(a1 + 3368) )
              {
                StorEnableSortedEventQueue(*(int **)(a1 + 560), 1);
                *(_BYTE *)(a1 + 3368) = v32;
                *(_BYTE *)(a1 + 3396) = v32;
              }
            }
            goto LABEL_105;
          }
          v21 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            goto LABEL_98;
          }
          v22 = 50;
        }
        else
        {
          v21 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            goto LABEL_98;
          }
          v22 = 49;
        }
      }
      else
      {
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          goto LABEL_98;
        }
        v22 = 48;
      }
    }
    else
    {
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        goto LABEL_98;
      }
      v22 = 47;
    }
  }
  else
  {
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_98;
    }
    v22 = 45;
  }
  WPP_SF_q(v21->Logger, v22, (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids, a1);
LABEL_98:
  v8 = -1073741811;
LABEL_105:
  v33 = StorEtwLoggingEnabled == 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v8;
  if ( v33 )
  {
    goto LABEL_171;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v35 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v35 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_171;
    }
    v37 = &EventNonReadWriteRequestComplete;
    goto LABEL_170;
  }
  if ( *(_BYTE *)v35 != 15 )
  {
    if ( *(_BYTE *)v35 != 27 )
    {
      goto LABEL_171;
    }
    if ( *(_BYTE *)(v35 + 1) == 7 && !*(_DWORD *)(v35 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v36 = *(int **)(a2 + 56);
        if ( v36 )
        {
          v4 = *v36;
        }
        LODWORD(v58) = *(_DWORD *)(a2 + 48);
        LODWORD(v57) = v4;
        McTemplateK0pqd_EtwWriteTransfer(v34, v35, &Guid, a2, v57, v58);
      }
      goto LABEL_171;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_171;
    }
    v37 = &EventPnpRequestComplete;
LABEL_170:
    LODWORD(v57) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v34, v37, &Guid, a2, v57);
    goto LABEL_171;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_171;
  }
  v38 = *(_QWORD *)(v35 + 8);
  v39 = 0;
  v40 = 0LL;
  v63 = 0;
  v41 = 0;
  v42 = 0;
  v43 = 0;
  v44 = 0;
  if ( *(_BYTE *)(v38 + 2) != 40 )
  {
    v50 = *(_BYTE *)(v38 + 72);
    v40 = *(_BYTE **)(v38 + 32);
    v41 = *(_BYTE *)(v38 + 11);
    v39 = *(_BYTE *)(v38 + 4);
    if ( !*(_BYTE *)(v38 + 2) )
    {
      goto LABEL_147;
    }
    goto LABEL_171;
  }
  v45 = 0LL;
  v64 = 0;
  if ( *(_DWORD *)(v38 + 20) )
  {
    goto LABEL_171;
  }
  v34 = 0LL;
  v65 = 0;
  if ( !*(_DWORD *)(v38 + 56) )
  {
    goto LABEL_144;
  }
  v46 = *(_DWORD *)(v38 + 56);
  v47 = (unsigned int *)(v38 + 120);
  v66 = v38 + 120;
  while ( 1 )
  {
    v48 = *v47;
    if ( (unsigned int)v48 >= 0x80 )
    {
      v49 = *(unsigned int *)(v38 + 16);
      if ( (unsigned int)v48 < (unsigned int)v49 )
      {
        break;
      }
    }
LABEL_138:
    v34 = (unsigned int)(v34 + 1);
    v47 = (unsigned int *)(v66 + 4);
    v65 = v34;
    v66 += 4LL;
    if ( (unsigned int)v34 >= v46 )
    {
      goto LABEL_144;
    }
  }
  if ( *(_DWORD *)(v48 + v38) != 64 )
  {
    v34 = (unsigned int)(*(_DWORD *)(v48 + v38) - 65);
    if ( *(_DWORD *)(v48 + v38) == 65 )
    {
      v34 = v48 + 56;
      if ( v48 + 56 <= v49 )
      {
        v64 = 1;
        if ( *(_BYTE *)(v48 + v38 + 10) )
        {
          v45 = (char *)(v48 + v38 + 24);
        }
        v39 = *(_BYTE *)(v48 + v38 + 8);
        v40 = *(_BYTE **)(v48 + v38 + 16);
        v41 = *(_BYTE *)(v48 + v38 + 9);
      }
    }
    else if ( *(_DWORD *)(v48 + v38) == 66 )
    {
      v34 = v48 + 40;
      if ( v48 + 40 <= v49 )
      {
        if ( *(_DWORD *)(v48 + v38 + 12) )
        {
          v45 = (char *)(v48 + v38 + 32);
        }
        v40 = *(_BYTE **)(v48 + v38 + 24);
        goto LABEL_143;
      }
    }
    goto LABEL_136;
  }
  v34 = v48 + 40;
  if ( v48 + 40 > v49 )
  {
LABEL_136:
    if ( v64 )
    {
      goto LABEL_144;
    }
    LODWORD(v34) = v65;
    v46 = *(_DWORD *)(v38 + 56);
    goto LABEL_138;
  }
  if ( *(_BYTE *)(v48 + v38 + 10) )
  {
    v45 = (char *)(v48 + v38 + 24);
  }
  v40 = *(_BYTE **)(v48 + v38 + 16);
LABEL_143:
  v41 = *(_BYTE *)(v48 + v38 + 9);
  v39 = *(_BYTE *)(v48 + v38 + 8);
LABEL_144:
  if ( v45 )
  {
    v50 = *v45;
    v43 = 0;
LABEL_147:
    LOBYTE(v34) = v50 - 8;
    if ( (v34 & 0x5D) == 0 )
    {
      if ( *(_BYTE *)(v38 + 3) == 1 || !v40 || !v41 )
      {
        goto LABEL_166;
      }
      v51 = 0;
      v34 = (unsigned __int64)&v40[v41];
      v52 = v40 + 8;
      if ( (unsigned __int8)((*v40 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v52 <= v34 )
        {
          v51 = 1;
          v43 = v40[2];
          v42 = v40[1] & 0xF;
          v44 = v40[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v52 <= v34 )
        {
          v42 = v40[2] & 0xF;
          v53 = v41;
          if ( (unsigned int)(unsigned __int8)v40[7] + 8 <= v41 )
          {
            v53 = (unsigned __int8)v40[7] + 8;
          }
          v34 = (unsigned __int64)(v40 + 13);
          v54 = (unsigned __int64)&v40[v53];
          if ( (unsigned __int64)(v40 + 13) > v54 )
          {
            v63 = 0;
          }
          else
          {
            v63 = v40[12];
          }
          if ( (unsigned __int64)(v40 + 14) <= v54 )
          {
            v44 = *(_BYTE *)v34;
          }
          v51 = 1;
        }
        v43 = v63;
      }
      if ( v51 )
      {
        LOBYTE(v4) = v43;
        v55 = v44;
      }
      else
      {
LABEL_166:
        v42 = 0;
        v55 = 0;
      }
      LOBYTE(v62) = v55;
      LOBYTE(v61) = v4;
      LOBYTE(v60) = v42;
      LOBYTE(v59) = v39;
      LOBYTE(v58) = *(_BYTE *)(v38 + 3);
      LODWORD(v57) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v34, v38, &Guid, a2, v57, v58, v59, v60, v61, v62, a2);
    }
  }
LABEL_171:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v8;
}
