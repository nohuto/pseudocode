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

__int64 __fastcall RaUnitSetQOSIoctl(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  int v3; // r14d
  __int64 v4; // r15
  int v7; // ebx
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  unsigned __int16 v9; // dx
  _BYTE *v10; // rax
  char v11; // al
  unsigned int *v12; // rdx
  unsigned int v13; // ecx
  __int64 v14; // rcx
  __int64 v15; // rcx
  unsigned int v16; // eax
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  WPP_TRACE_CONTROL_BLOCK *v20; // rcx
  unsigned __int16 v21; // dx
  unsigned int v22; // ecx
  __int64 v23; // rcx
  __int64 v24; // rcx
  unsigned int v25; // ecx
  unsigned int v26; // edx
  int v27; // ecx
  unsigned int v28; // edx
  unsigned int v29; // edx
  __int64 v30; // rax
  char v31; // dl
  bool v32; // zf
  unsigned __int64 v33; // rcx
  __int64 v34; // rdx
  int *v35; // rax
  const EVENT_DESCRIPTOR *v36; // rdx
  __int64 v37; // rdx
  char v38; // r15
  _BYTE *v39; // r9
  unsigned __int8 v40; // r10
  char v41; // r11
  char v42; // di
  char v43; // r12
  char *v44; // rdi
  unsigned int v45; // r8d
  unsigned int *v46; // rax
  __int64 v47; // rax
  unsigned __int64 v48; // rsi
  char v49; // cl
  char v50; // r8
  _BYTE *v51; // rax
  unsigned int v52; // eax
  unsigned __int64 v53; // r8
  char v54; // al
  __int64 v56; // [rsp+20h] [rbp-99h]
  __int64 v57; // [rsp+28h] [rbp-91h]
  __int64 v58; // [rsp+30h] [rbp-89h]
  __int64 v59; // [rsp+38h] [rbp-81h]
  __int64 v60; // [rsp+40h] [rbp-79h]
  __int64 v61; // [rsp+48h] [rbp-71h]
  char v62; // [rsp+70h] [rbp-49h]
  char v63; // [rsp+71h] [rbp-48h]
  int v64; // [rsp+78h] [rbp-41h]
  __int64 v65; // [rsp+80h] [rbp-39h]
  __int128 v66; // [rsp+88h] [rbp-31h] BYREF
  __int128 v67; // [rsp+98h] [rbp-21h]
  __int128 v68; // [rsp+A8h] [rbp-11h]
  __int64 v69; // [rsp+B8h] [rbp-1h]
  GUID Guid; // [rsp+C0h] [rbp+7h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v3 = 0;
  v4 = *(_QWORD *)(a2 + 24);
  v7 = 0;
  v69 = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  if ( *(_DWORD *)(a1 + 1036) || *(_DWORD *)(a1 + 1044) || *(_DWORD *)(a1 + 1040) || (*(_BYTE *)(a1 + 506) & 1) != 0 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_104;
    }
    v9 = 41;
    goto LABEL_103;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 24) + 112LL) & 2) != 0 && !RaidIsUnitControlSupported(a1, 31) )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_104;
    }
    v9 = 42;
LABEL_103:
    WPP_SF_q(v8->Logger, v9, (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids, a1);
LABEL_104:
    v7 = -1073741637;
    goto LABEL_105;
  }
  v10 = *(_BYTE **)(a1 + 112);
  if ( v10 )
  {
    v11 = *v10 & 0x1F;
    if ( v11 )
    {
      if ( v11 != 20 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          goto LABEL_104;
        }
        v9 = 43;
        goto LABEL_103;
      }
    }
  }
  if ( *(_DWORD *)(v2 + 16) < 0x24u )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x2Cu, (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids, a1);
    }
    v7 = -1073741820;
    goto LABEL_105;
  }
  if ( *(_DWORD *)v4 == 36 && *(_DWORD *)(v4 + 4) == 36 )
  {
    if ( !*(_BYTE *)(v4 + 8) )
    {
      if ( *(_BYTE *)(a1 + 3368) )
      {
        v12 = *(unsigned int **)(a1 + 560);
        v13 = *v12;
        *v12 &= ~2u;
        if ( (v13 & 4) == 0 )
        {
          *v12 = v13 & 0xFFFFFFFC;
        }
        v14 = *(_QWORD *)(a1 + 24);
        *(_QWORD *)(a1 + 3408) = -1LL;
        *(_BYTE *)(a1 + 3368) = 0;
        *(_QWORD *)(a1 + 3380) = 0LL;
        *(_QWORD *)(a1 + 3388) = 0LL;
        *(_DWORD *)(a1 + 3376) = 0;
        if ( (*(_BYTE *)(v14 + 112) & 2) == 0 )
        {
          goto LABEL_41;
        }
        BYTE12(v66) = 0;
        LODWORD(v66) = 56;
        *(_QWORD *)((char *)&v66 + 4) = 56LL;
        WORD4(v68) = 1;
        HIDWORD(v68) = 4;
        WORD5(v68) = *(_WORD *)(v14 + 56);
        LOWORD(v69) = *(_WORD *)(a1 + 104);
        BYTE2(v69) = *(_BYTE *)(a1 + 106);
        if ( *(_DWORD *)v14 == 1094997074 )
        {
          v15 = v14 + 376;
        }
        else
        {
          v15 = *(_DWORD *)v14 == 1314275652 ? v14 + 168 : 0LL;
        }
        v7 = RaCallMiniportUnitControl(v15, 31LL, (__int64)&v66);
        if ( v7 >= 0 )
        {
LABEL_41:
          if ( (*(_BYTE *)(a1 + 506) & 2) != 0 )
          {
            if ( (byte_140176524 & 4) != 0 )
            {
              v16 = *(_DWORD *)(a1 + 104);
              McTemplateK0zqjuuujsssq_EtwWriteTransfer(
                v16 >> 8,
                &EventUnitResponsive,
                a1 + 242,
                *(const wchar_t **)(*(_QWORD *)(a1 + 24) + 4720LL),
                *(_DWORD *)(*(_QWORD *)(a1 + 24) + 56LL),
                *(_QWORD *)(a1 + 24) + 5064LL,
                v16,
                SBYTE1(v16),
                SBYTE2(v16),
                a1 + 2104,
                (const char *)(a1 + 168),
                (const char *)(a1 + 177),
                (const char *)(a1 + 242),
                3);
            }
            StorpTelemetryMarkUnitResponsive(a1);
            *(_BYTE *)(a1 + 506) &= ~2u;
          }
          RaidUnitDisableWaitCheckTimer(a1);
          *(_BYTE *)(a1 + 3396) = 1;
          v7 = 0;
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
    v17 = *(_DWORD *)(v4 + 20);
    if ( v17 >= 0x3E8 && v17 == 1000 * (v17 / 0x3E8) )
    {
      v18 = *(_DWORD *)(v4 + 24);
      if ( v18 >= 0x3E8 && v18 == 1000 * (v18 / 0x3E8) )
      {
        v19 = *(_DWORD *)(v4 + 16);
        if ( v19 == -1 || v19 == 500 * (v19 / 0x1F4) )
        {
          v22 = *(_DWORD *)(v4 + 28);
          if ( v22 == -1 || v22 == 500 * (v22 / 0x1F4) )
          {
            v23 = *(_QWORD *)(a1 + 24);
            if ( (*(_BYTE *)(v23 + 112) & 2) == 0 )
            {
              goto LABEL_69;
            }
            BYTE12(v66) = 1;
            LODWORD(v66) = 56;
            *(_QWORD *)((char *)&v66 + 4) = 56LL;
            v67 = *(_OWORD *)(v4 + 12);
            *(_QWORD *)&v68 = *(_QWORD *)(v4 + 28);
            WORD4(v68) = 1;
            HIDWORD(v68) = 4;
            WORD5(v68) = *(_WORD *)(v23 + 56);
            LOWORD(v69) = *(_WORD *)(a1 + 104);
            BYTE2(v69) = *(_BYTE *)(a1 + 106);
            if ( *(_DWORD *)v23 == 1094997074 )
            {
              v24 = v23 + 376;
            }
            else
            {
              v24 = *(_DWORD *)v23 == 1314275652 ? v23 + 168 : 0LL;
            }
            v7 = RaCallMiniportUnitControl(v24, 31LL, (__int64)&v66);
            if ( v7 >= 0 )
            {
LABEL_69:
              *(_DWORD *)(a1 + 3372) = *(_DWORD *)(v4 + 12);
              *(_DWORD *)(a1 + 3384) = *(_DWORD *)(v4 + 20) / 0x3E8u;
              v25 = *(_DWORD *)(v4 + 16);
              if ( v25 == -1 )
              {
                v26 = -1;
              }
              else
              {
                v26 = v25 / 0x1F4;
              }
              *(_DWORD *)(a1 + 3392) = v26;
              *(_DWORD *)(a1 + 3388) = *(_DWORD *)(v4 + 24) / 0x3E8u;
              v27 = *(_DWORD *)(v4 + 32);
              *(_DWORD *)(a1 + 3380) = v27;
              v28 = *(_DWORD *)(v4 + 28);
              if ( v28 == -1 )
              {
                v29 = -1;
              }
              else
              {
                v29 = v28 / 0x1F4;
              }
              *(_DWORD *)(a1 + 3376) = v29;
              if ( *(_DWORD *)(a1 + 3392) == -1 && !v27 && v29 == -1 )
              {
                RaidUnitDisableWaitCheckTimer(a1);
              }
              else if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 3400), 1, 0) )
              {
                RaidAdapterEnableQosWaitTimeoutCheck(*(_QWORD *)(a1 + 24));
              }
              v30 = 10000000
                  * (*(_DWORD *)(a1 + 3384) + 1 + ((unsigned int)(*(_DWORD *)(a1 + 3376) + *(_DWORD *)(a1 + 3392)) >> 1));
              if ( (unsigned int)v30 > 0x11E1A300 )
              {
                v30 = 300000000LL;
              }
              *(_QWORD *)(a1 + 3408) = v30;
              if ( !*(_BYTE *)(a1 + 3368) )
              {
                StorEnableSortedEventQueue(*(int **)(a1 + 560), 1);
                *(_BYTE *)(a1 + 3368) = v31;
                *(_BYTE *)(a1 + 3396) = v31;
              }
            }
            goto LABEL_105;
          }
          v20 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            goto LABEL_98;
          }
          v21 = 50;
        }
        else
        {
          v20 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            goto LABEL_98;
          }
          v21 = 49;
        }
      }
      else
      {
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          goto LABEL_98;
        }
        v21 = 48;
      }
    }
    else
    {
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        goto LABEL_98;
      }
      v21 = 47;
    }
  }
  else
  {
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_98;
    }
    v21 = 45;
  }
  WPP_SF_q(v20->Logger, v21, (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids, a1);
LABEL_98:
  v7 = -1073741811;
LABEL_105:
  v32 = StorEtwLoggingEnabled == 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v7;
  if ( v32 )
  {
    goto LABEL_171;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v34 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v34 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_171;
    }
    v36 = &EventNonReadWriteRequestComplete;
    goto LABEL_170;
  }
  if ( *(_BYTE *)v34 != 15 )
  {
    if ( *(_BYTE *)v34 != 27 )
    {
      goto LABEL_171;
    }
    if ( *(_BYTE *)(v34 + 1) == 7 && !*(_DWORD *)(v34 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v35 = *(int **)(a2 + 56);
        if ( v35 )
        {
          v3 = *v35;
        }
        LODWORD(v57) = *(_DWORD *)(a2 + 48);
        LODWORD(v56) = v3;
        McTemplateK0pqd_EtwWriteTransfer(v33, v34, &Guid, a2, v56, v57);
      }
      goto LABEL_171;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_171;
    }
    v36 = &EventPnpRequestComplete;
LABEL_170:
    LODWORD(v56) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v33, v36, &Guid, a2, v56);
    goto LABEL_171;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_171;
  }
  v37 = *(_QWORD *)(v34 + 8);
  v38 = 0;
  v39 = 0LL;
  v62 = 0;
  v40 = 0;
  v41 = 0;
  v42 = 0;
  v43 = 0;
  if ( *(_BYTE *)(v37 + 2) != 40 )
  {
    v49 = *(_BYTE *)(v37 + 72);
    v39 = *(_BYTE **)(v37 + 32);
    v40 = *(_BYTE *)(v37 + 11);
    v38 = *(_BYTE *)(v37 + 4);
    if ( !*(_BYTE *)(v37 + 2) )
    {
      goto LABEL_147;
    }
    goto LABEL_171;
  }
  v44 = 0LL;
  v63 = 0;
  if ( *(_DWORD *)(v37 + 20) )
  {
    goto LABEL_171;
  }
  v33 = 0LL;
  v64 = 0;
  if ( !*(_DWORD *)(v37 + 56) )
  {
    goto LABEL_144;
  }
  v45 = *(_DWORD *)(v37 + 56);
  v46 = (unsigned int *)(v37 + 120);
  v65 = v37 + 120;
  while ( 1 )
  {
    v47 = *v46;
    if ( (unsigned int)v47 >= 0x80 )
    {
      v48 = *(unsigned int *)(v37 + 16);
      if ( (unsigned int)v47 < (unsigned int)v48 )
      {
        break;
      }
    }
LABEL_138:
    v33 = (unsigned int)(v33 + 1);
    v46 = (unsigned int *)(v65 + 4);
    v64 = v33;
    v65 += 4LL;
    if ( (unsigned int)v33 >= v45 )
    {
      goto LABEL_144;
    }
  }
  if ( *(_DWORD *)(v47 + v37) != 64 )
  {
    v33 = (unsigned int)(*(_DWORD *)(v47 + v37) - 65);
    if ( *(_DWORD *)(v47 + v37) == 65 )
    {
      v33 = v47 + 56;
      if ( v47 + 56 <= v48 )
      {
        v63 = 1;
        if ( *(_BYTE *)(v47 + v37 + 10) )
        {
          v44 = (char *)(v47 + v37 + 24);
        }
        v38 = *(_BYTE *)(v47 + v37 + 8);
        v39 = *(_BYTE **)(v47 + v37 + 16);
        v40 = *(_BYTE *)(v47 + v37 + 9);
      }
    }
    else if ( *(_DWORD *)(v47 + v37) == 66 )
    {
      v33 = v47 + 40;
      if ( v47 + 40 <= v48 )
      {
        if ( *(_DWORD *)(v47 + v37 + 12) )
        {
          v44 = (char *)(v47 + v37 + 32);
        }
        v39 = *(_BYTE **)(v47 + v37 + 24);
        goto LABEL_143;
      }
    }
    goto LABEL_136;
  }
  v33 = v47 + 40;
  if ( v47 + 40 > v48 )
  {
LABEL_136:
    if ( v63 )
    {
      goto LABEL_144;
    }
    LODWORD(v33) = v64;
    v45 = *(_DWORD *)(v37 + 56);
    goto LABEL_138;
  }
  if ( *(_BYTE *)(v47 + v37 + 10) )
  {
    v44 = (char *)(v47 + v37 + 24);
  }
  v39 = *(_BYTE **)(v47 + v37 + 16);
LABEL_143:
  v40 = *(_BYTE *)(v47 + v37 + 9);
  v38 = *(_BYTE *)(v47 + v37 + 8);
LABEL_144:
  if ( v44 )
  {
    v49 = *v44;
    v42 = 0;
LABEL_147:
    LOBYTE(v33) = v49 - 8;
    if ( (v33 & 0x5D) == 0 )
    {
      if ( *(_BYTE *)(v37 + 3) == 1 || !v39 || !v40 )
      {
        goto LABEL_166;
      }
      v50 = 0;
      v33 = (unsigned __int64)&v39[v40];
      v51 = v39 + 8;
      if ( (unsigned __int8)((*v39 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v51 <= v33 )
        {
          v50 = 1;
          v42 = v39[2];
          v41 = v39[1] & 0xF;
          v43 = v39[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v51 <= v33 )
        {
          v41 = v39[2] & 0xF;
          v52 = v40;
          if ( (unsigned int)(unsigned __int8)v39[7] + 8 <= v40 )
          {
            v52 = (unsigned __int8)v39[7] + 8;
          }
          v33 = (unsigned __int64)(v39 + 13);
          v53 = (unsigned __int64)&v39[v52];
          if ( (unsigned __int64)(v39 + 13) > v53 )
          {
            v62 = 0;
          }
          else
          {
            v62 = v39[12];
          }
          if ( (unsigned __int64)(v39 + 14) <= v53 )
          {
            v43 = *(_BYTE *)v33;
          }
          v50 = 1;
        }
        v42 = v62;
      }
      if ( v50 )
      {
        LOBYTE(v3) = v42;
        v54 = v43;
      }
      else
      {
LABEL_166:
        v41 = 0;
        v54 = 0;
      }
      LOBYTE(v61) = v54;
      LOBYTE(v60) = v3;
      LOBYTE(v59) = v41;
      LOBYTE(v58) = v38;
      LOBYTE(v57) = *(_BYTE *)(v37 + 3);
      LODWORD(v56) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v33, v37, &Guid, a2, v56, v57, v58, v59, v60, v61, a2);
    }
  }
LABEL_171:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v7;
}
