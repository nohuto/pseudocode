/*
 * XREFs of RaidAdapterPnpIrp
 * Callers:
 *     RaDriverPnpIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pddp_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeAdapterQueryIdIrp
 *     RaForwardIrp
 *     RaidAdapterCancelRemoveDeviceIrp
 *     RaidAdapterDeviceUsageNotificationIrp
 *     RaidAdapterFilterResourceRequirementsIrp
 *     RaidAdapterQueryCapabilitiesIrp
 *     RaidAdapterQueryDeviceRelationsIrp
 *     RaidAdapterQueryInterfaceIrp
 *     RaidAdapterQueryPnpDeviceStateIrp
 *     RaidAdapterQueryRemoveDeviceIrp
 *     RaidAdapterQueryStopDeviceIrp
 *     RaidAdapterRemoveDeviceIrp
 *     RaidAdapterStartDeviceIrp
 *     RaidAdapterStopDeviceIrp
 *     RaidAdapterSurpriseRemovalIrp
 *     WPP_SF_qqD
 *     WPP_SF_qqDD
 */

__int64 __fastcall RaidAdapterPnpIrp(__int64 a1, __int64 a2)
{
  _EX_RUNDOWN_REF_CACHE_AWARE *v3; // rcx
  int v4; // ebx
  char v5; // r12
  __int64 v7; // rdx
  BOOLEAN v8; // r14
  unsigned int v9; // eax
  unsigned int v10; // r15d
  __int64 v11; // rcx
  int v12; // eax
  unsigned int InterfaceIrp; // eax
  unsigned int v14; // r14d
  bool v16; // zf
  unsigned __int64 v17; // rcx
  __int64 v18; // rdx
  int *v19; // rax
  unsigned __int64 v20; // rdx
  char v21; // r15
  _BYTE *v22; // r9
  unsigned __int8 v23; // r10
  char v24; // si
  char v25; // r11
  char v26; // r13
  char v27; // cl
  char v28; // r8
  char v29; // al
  const EVENT_DESCRIPTOR *v30; // rdx
  char *v31; // r11
  unsigned int v32; // r8d
  unsigned int *v33; // rax
  __int64 v34; // rax
  unsigned __int64 v35; // r14
  _BYTE *v36; // rax
  unsigned int v37; // eax
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // [rsp+20h] [rbp-59h]
  __int64 v43; // [rsp+28h] [rbp-51h]
  __int64 v44; // [rsp+30h] [rbp-49h]
  char v45; // [rsp+60h] [rbp-19h]
  char v46; // [rsp+61h] [rbp-18h]
  unsigned int v47; // [rsp+64h] [rbp-15h]
  int v48; // [rsp+6Ch] [rbp-Dh]
  unsigned __int64 v49; // [rsp+70h] [rbp-9h]
  GUID v50; // [rsp+78h] [rbp-1h] BYREF
  GUID Guid; // [rsp+88h] [rbp+Fh] BYREF

  v3 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 336);
  v4 = 0;
  v5 = 0;
  Guid = 0LL;
  v8 = ExAcquireRundownProtectionCacheAware(v3);
  v9 = v8 == 0 ? 0xC0000056 : 0;
  v10 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 184) + 1LL);
  v47 = v9;
  if ( StorEtwLoggingEnabled )
  {
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    if ( v10 > 0x16 || (v12 = 4718720, !_bittest(&v12, v10)) )
    {
      if ( (byte_140176512 & 0x20) != 0 )
      {
        McTemplateK0pddp_EtwWriteTransfer(v11, v7, &Guid, a2, v10, 0, *(_QWORD *)(a1 + 8));
      }
    }
    v9 = v8 == 0 ? 0xC0000056 : 0;
  }
  if ( v8 )
  {
    v5 = 1;
    goto LABEL_9;
  }
  if ( (v10 == 2 || v10 == 20) && *(_DWORD *)(a1 + 88) == 5 )
  {
LABEL_9:
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      LODWORD(v43) = v10;
      WPP_SF_qqD(
        WPP_GLOBAL_Control->Logger,
        0xCu,
        (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids,
        a1,
        a2,
        v43);
    }
    if ( v10 > 7 )
    {
      switch ( v10 )
      {
        case 8u:
          InterfaceIrp = RaidAdapterQueryInterfaceIrp(a1, a2);
          break;
        case 9u:
          InterfaceIrp = RaidAdapterQueryCapabilitiesIrp(a1, (_IRP *)a2);
          break;
        case 0xDu:
          InterfaceIrp = RaidAdapterFilterResourceRequirementsIrp(a1, a2);
          break;
        case 0x13u:
          if ( StorEtwLoggingEnabled && (byte_140176512 & 0x20) != 0 )
          {
            v41 = *(_QWORD *)(a2 + 184);
            LODWORD(v43) = *(_DWORD *)(v41 + 8);
            LODWORD(v42) = v10;
            McTemplateK0pddp_EtwWriteTransfer(v41, v7, &Guid, a2, v42, v43, *(_QWORD *)(a1 + 8));
          }
          InterfaceIrp = NvmeAdapterQueryIdIrp(a1, (_IRP *)a2);
          break;
        case 0x14u:
          InterfaceIrp = RaidAdapterQueryPnpDeviceStateIrp(a1, a2);
          break;
        case 0x16u:
          if ( StorEtwLoggingEnabled && (byte_140176512 & 0x20) != 0 )
          {
            v40 = *(_QWORD *)(a2 + 184);
            LODWORD(v43) = *(_DWORD *)(v40 + 16);
            LODWORD(v42) = v10;
            McTemplateK0pddp_EtwWriteTransfer(v40, v7, &Guid, a2, v42, v43, *(_QWORD *)(a1 + 8));
          }
          InterfaceIrp = RaidAdapterDeviceUsageNotificationIrp(a1, a2);
          break;
        case 0x17u:
          v5 = 0;
          InterfaceIrp = RaidAdapterSurpriseRemovalIrp(a1, (_IRP *)a2);
          break;
        default:
          ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 336));
          v5 = 0;
          if ( StorEtwLoggingEnabled )
          {
            v50 = 0LL;
            IoGetActivityIdIrp((PIRP)a2, &v50);
            if ( (byte_140176512 & 0x20) != 0 )
            {
              LODWORD(v42) = *(_DWORD *)(a2 + 48);
              McTemplateK0pd_EtwWriteTransfer(v39, &EventPnpRequestComplete, &v50, a2, v42);
            }
          }
          InterfaceIrp = RaForwardIrp(*(_DEVICE_OBJECT **)(a1 + 24), (_IRP *)a2);
          break;
      }
      goto LABEL_15;
    }
    switch ( v10 )
    {
      case 7u:
        if ( StorEtwLoggingEnabled && (byte_140176512 & 0x20) != 0 )
        {
          v38 = *(_QWORD *)(a2 + 184);
          LODWORD(v43) = *(_DWORD *)(v38 + 8);
          LODWORD(v42) = 7;
          McTemplateK0pddp_EtwWriteTransfer(v38, v7, &Guid, a2, v42, v43, *(_QWORD *)(a1 + 8));
        }
        InterfaceIrp = RaidAdapterQueryDeviceRelationsIrp(a1, a2);
        break;
      case 0u:
        InterfaceIrp = RaidAdapterStartDeviceIrp(a1, (PIRP)a2);
        break;
      case 1u:
        InterfaceIrp = RaidAdapterQueryRemoveDeviceIrp(a1, (_IRP *)a2);
        break;
      case 2u:
        v5 = 0;
        InterfaceIrp = RaidAdapterRemoveDeviceIrp(a1, a2);
        break;
      case 3u:
        goto LABEL_116;
      case 4u:
        InterfaceIrp = RaidAdapterStopDeviceIrp(a1, (_IRP *)a2);
        break;
      case 5u:
        InterfaceIrp = RaidAdapterQueryStopDeviceIrp(a1, (_IRP *)a2);
        break;
      default:
LABEL_116:
        InterfaceIrp = RaidAdapterCancelRemoveDeviceIrp(a1, (_IRP *)a2);
        break;
    }
LABEL_15:
    v14 = InterfaceIrp;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      LODWORD(v44) = InterfaceIrp;
      LODWORD(v43) = v10;
      WPP_SF_qqDD(
        WPP_GLOBAL_Control->Logger,
        0xDu,
        (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids,
        a1,
        a2,
        v43,
        v44);
    }
    if ( v5 )
    {
      ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 336));
    }
    return v14;
  }
  v16 = StorEtwLoggingEnabled == 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v9;
  if ( v16 )
  {
    goto LABEL_48;
  }
  v50 = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &v50);
  v18 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v18 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_48;
    }
    LODWORD(v42) = *(_DWORD *)(a2 + 48);
    v30 = &EventNonReadWriteRequestComplete;
    goto LABEL_64;
  }
  if ( *(_BYTE *)v18 != 15 )
  {
    if ( *(_BYTE *)v18 != 27 )
    {
      goto LABEL_48;
    }
    if ( *(_BYTE *)(v18 + 1) == 7 && !*(_DWORD *)(v18 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v19 = *(int **)(a2 + 56);
        if ( v19 )
        {
          v4 = *v19;
        }
        LODWORD(v43) = *(_DWORD *)(a2 + 48);
        LODWORD(v42) = v4;
        McTemplateK0pqd_EtwWriteTransfer(v17, v18, &v50, a2, v42, v43);
      }
      goto LABEL_48;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_48;
    }
    v30 = &EventPnpRequestComplete;
    LODWORD(v42) = *(_DWORD *)(a2 + 48);
LABEL_64:
    McTemplateK0pd_EtwWriteTransfer(v17, v30, &v50, a2, v42);
    goto LABEL_48;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_48;
  }
  v20 = *(_QWORD *)(v18 + 8);
  v21 = 0;
  v22 = 0LL;
  v45 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  if ( *(_BYTE *)(v20 + 2) != 40 )
  {
    v27 = *(_BYTE *)(v20 + 72);
    v22 = *(_BYTE **)(v20 + 32);
    v23 = *(_BYTE *)(v20 + 11);
    v21 = *(_BYTE *)(v20 + 4);
    if ( !*(_BYTE *)(v20 + 2) )
    {
LABEL_58:
      LOBYTE(v17) = v27 - 8;
      if ( (v17 & 0x5D) == 0 )
      {
        v28 = *(_BYTE *)(v20 + 3);
        if ( v28 == 1 || !v22 || !v23 )
        {
          goto LABEL_60;
        }
        LOBYTE(v20) = 0;
        v17 = (unsigned __int64)&v22[v23];
        v36 = v22 + 8;
        if ( (unsigned __int8)((*v22 & 0x7F) - 114) <= 1u )
        {
          if ( (unsigned __int64)v36 <= v17 )
          {
            LOBYTE(v20) = 1;
            v25 = v22[2];
            v24 = v22[1] & 0xF;
            v26 = v22[3];
          }
        }
        else
        {
          if ( (unsigned __int64)v36 <= v17 )
          {
            v24 = v22[2] & 0xF;
            v37 = v23;
            if ( (unsigned int)(unsigned __int8)v22[7] + 8 <= v23 )
            {
              v37 = (unsigned __int8)v22[7] + 8;
            }
            v17 = (unsigned __int64)(v22 + 13);
            v20 = (unsigned __int64)&v22[v37];
            if ( (unsigned __int64)(v22 + 13) > v20 )
            {
              v45 = 0;
            }
            else
            {
              v45 = v22[12];
            }
            if ( (unsigned __int64)(v22 + 14) <= v20 )
            {
              v26 = *(_BYTE *)v17;
            }
            LOBYTE(v20) = 1;
          }
          v25 = v45;
        }
        if ( (_BYTE)v20 )
        {
          LOBYTE(v4) = v25;
          v29 = v26;
        }
        else
        {
LABEL_60:
          v24 = 0;
          v29 = 0;
        }
        LOBYTE(v44) = v21;
        LOBYTE(v43) = v28;
        LODWORD(v42) = *(_DWORD *)(a2 + 48);
        McTemplateK0pduuuuup_EtwWriteTransfer(v17, v20, &v50, a2, v42, v43, v44, v24, v4, v29, a2);
      }
    }
    goto LABEL_48;
  }
  v31 = 0LL;
  v46 = 0;
  if ( *(_DWORD *)(v20 + 20) )
  {
    goto LABEL_48;
  }
  v17 = 0LL;
  v48 = 0;
  if ( !*(_DWORD *)(v20 + 56) )
  {
    goto LABEL_75;
  }
  v32 = *(_DWORD *)(v20 + 56);
  v33 = (unsigned int *)(v20 + 120);
  v49 = v20 + 120;
  while ( 1 )
  {
    v34 = *v33;
    if ( (unsigned int)v34 >= 0x80 )
    {
      v35 = *(unsigned int *)(v20 + 16);
      if ( (unsigned int)v34 < (unsigned int)v35 )
      {
        break;
      }
    }
LABEL_98:
    v17 = (unsigned int)(v17 + 1);
    v33 = (unsigned int *)(v49 + 4);
    v48 = v17;
    v49 += 4LL;
    if ( (unsigned int)v17 >= v32 )
    {
      goto LABEL_75;
    }
  }
  if ( *(_DWORD *)(v34 + v20) == 64 )
  {
    v17 = v34 + 40;
    if ( v34 + 40 <= v35 )
    {
      if ( *(_BYTE *)(v34 + v20 + 10) )
      {
        v31 = (char *)(v34 + v20 + 24);
      }
      v22 = *(_BYTE **)(v34 + v20 + 16);
      goto LABEL_96;
    }
    goto LABEL_74;
  }
  v17 = (unsigned int)(*(_DWORD *)(v34 + v20) - 65);
  if ( *(_DWORD *)(v34 + v20) == 65 )
  {
    v17 = v34 + 56;
    if ( v34 + 56 <= v35 )
    {
      v46 = 1;
      if ( *(_BYTE *)(v34 + v20 + 10) )
      {
        v31 = (char *)(v34 + v20 + 24);
      }
      v21 = *(_BYTE *)(v34 + v20 + 8);
      v22 = *(_BYTE **)(v34 + v20 + 16);
      v23 = *(_BYTE *)(v34 + v20 + 9);
    }
    goto LABEL_74;
  }
  if ( *(_DWORD *)(v34 + v20) != 66 || (v17 = v34 + 40, v34 + 40 > v35) )
  {
LABEL_74:
    if ( v46 )
    {
      goto LABEL_75;
    }
    LODWORD(v17) = v48;
    v32 = *(_DWORD *)(v20 + 56);
    goto LABEL_98;
  }
  if ( *(_DWORD *)(v34 + v20 + 12) )
  {
    v31 = (char *)(v34 + v20 + 32);
  }
  v22 = *(_BYTE **)(v34 + v20 + 24);
LABEL_96:
  v23 = *(_BYTE *)(v34 + v20 + 9);
  v21 = *(_BYTE *)(v34 + v20 + 8);
LABEL_75:
  if ( v31 )
  {
    v27 = *v31;
    v25 = 0;
    goto LABEL_58;
  }
LABEL_48:
  IofCompleteRequest((PIRP)a2, 0);
  return v47;
}
