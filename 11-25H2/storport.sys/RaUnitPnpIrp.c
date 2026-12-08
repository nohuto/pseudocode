/*
 * XREFs of RaUnitPnpIrp
 * Callers:
 *     RaDriverPnpIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pddp_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaUnitAcquireRemoveLock
 *     RaUnitCancelStopDeviceIrp
 *     RaUnitDeviceEnumeratedIrp
 *     RaUnitDeviceUsageNotificationIrp
 *     RaUnitIgnorePnpIrp
 *     RaUnitQueryCapabilitiesIrp
 *     RaUnitQueryDeviceRelationsIrp
 *     RaUnitQueryDeviceTextIrp
 *     RaUnitQueryIdIrp
 *     RaUnitQueryInterfaceIrp
 *     RaUnitQueryPnpDeviceStateIrp
 *     RaUnitQueryRemoveDeviceIrp
 *     RaUnitQueryStopDeviceIrp
 *     RaUnitRemoveDeviceIrp
 *     RaUnitStartDeviceIrp
 *     RaUnitStopDeviceIrp
 *     RaUnitSucceedPnpIrp
 *     RaUnitSurpriseRemovalIrp
 *     WPP_SF_qqD
 *     WPP_SF_qqDD
 */

__int64 __fastcall RaUnitPnpIrp(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // rdx
  unsigned int v6; // r14d
  unsigned int v7; // r15d
  __int64 v8; // rcx
  int v9; // eax
  bool v10; // zf
  unsigned __int64 v11; // rcx
  __int64 v12; // rdx
  int *v13; // rax
  const EVENT_DESCRIPTOR *v14; // rdx
  unsigned __int64 v15; // rdx
  char v16; // r15
  _BYTE *v17; // r9
  unsigned __int8 v18; // r10
  char v19; // si
  char v20; // r11
  char v21; // r12
  char *v22; // r11
  unsigned int *v23; // r13
  __int64 v24; // rax
  unsigned __int64 v25; // r14
  char v26; // cl
  char v27; // r8
  _BYTE *v28; // rax
  unsigned int v29; // eax
  char v30; // al
  char v31; // r12
  WPP_TRACE_CONTROL_BLOCK *v32; // rcx
  unsigned int PnpDeviceStateIrp; // eax
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  unsigned __int64 v37; // r8
  signed __int32 v38; // eax
  signed __int32 v39; // ett
  __int64 v41; // [rsp+20h] [rbp-59h]
  __int64 v42; // [rsp+28h] [rbp-51h]
  __int64 v43; // [rsp+30h] [rbp-49h]
  char v44; // [rsp+60h] [rbp-19h]
  char v45; // [rsp+61h] [rbp-18h]
  unsigned int v46; // [rsp+64h] [rbp-15h]
  int v47; // [rsp+68h] [rbp-11h]
  unsigned int v48; // [rsp+6Ch] [rbp-Dh]
  GUID v49; // [rsp+70h] [rbp-9h] BYREF
  GUID Guid; // [rsp+80h] [rbp+7h] BYREF

  Guid = 0LL;
  v4 = 0;
  v6 = RaUnitAcquireRemoveLock(a1, (_IRP *)a2, 1);
  v46 = v6;
  v7 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 184) + 1LL);
  if ( StorEtwLoggingEnabled )
  {
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    if ( v7 > 0x16 || (v9 = 4718720, !_bittest(&v9, v7)) )
    {
      if ( (byte_140176512 & 0x20) != 0 )
      {
        McTemplateK0pddp_EtwWriteTransfer(v8, v5, &Guid, a2, v7, 0, *(_QWORD *)(a1 + 8));
      }
    }
  }
  if ( (v6 & 0x80000000) != 0 )
  {
    v10 = StorEtwLoggingEnabled == 0;
    *(_QWORD *)(a2 + 56) = 0LL;
    *(_BYTE *)(a2 + 141) = -84;
    *(_DWORD *)(a2 + 48) = v6;
    if ( v10 )
    {
      goto LABEL_74;
    }
    v49 = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &v49);
    v12 = *(_QWORD *)(a2 + 184);
    switch ( *(_BYTE *)v12 )
    {
      case 0xE:
        if ( (byte_140176512 & 8) == 0 )
        {
          goto LABEL_74;
        }
        v14 = &EventNonReadWriteRequestComplete;
        break;
      case 0xF:
        if ( byte_140176511 >= 0 )
        {
          goto LABEL_74;
        }
        v15 = *(_QWORD *)(v12 + 8);
        v16 = 0;
        v17 = 0LL;
        v44 = 0;
        v18 = 0;
        v19 = 0;
        v20 = 0;
        v21 = 0;
        if ( *(_BYTE *)(v15 + 2) != 40 )
        {
          v26 = *(_BYTE *)(v15 + 72);
          v17 = *(_BYTE **)(v15 + 32);
          v18 = *(_BYTE *)(v15 + 11);
          v16 = *(_BYTE *)(v15 + 4);
          if ( !*(_BYTE *)(v15 + 2) )
          {
            goto LABEL_50;
          }
          goto LABEL_74;
        }
        v22 = 0LL;
        v45 = 0;
        if ( *(_DWORD *)(v15 + 20) )
        {
          goto LABEL_74;
        }
        v11 = 0LL;
        v47 = 0;
        v48 = *(_DWORD *)(v15 + 56);
        if ( !v48 )
        {
          goto LABEL_47;
        }
        v23 = (unsigned int *)(v15 + 120);
        while ( 1 )
        {
          v24 = *v23;
          if ( (unsigned int)v24 >= 0x80 )
          {
            v25 = *(unsigned int *)(v15 + 16);
            if ( (unsigned int)v24 < (unsigned int)v25 )
            {
              if ( *(_DWORD *)(v24 + v15) == 64 )
              {
                v11 = v24 + 40;
                if ( v24 + 40 <= v25 )
                {
                  if ( *(_BYTE *)(v24 + v15 + 10) )
                  {
                    v22 = (char *)(v24 + v15 + 24);
                  }
                  v17 = *(_BYTE **)(v24 + v15 + 16);
LABEL_45:
                  v18 = *(_BYTE *)(v24 + v15 + 9);
                  v16 = *(_BYTE *)(v24 + v15 + 8);
LABEL_46:
                  v6 = v46;
LABEL_47:
                  if ( v22 )
                  {
                    v26 = *v22;
                    v20 = 0;
LABEL_50:
                    LOBYTE(v11) = v26 - 8;
                    if ( (v11 & 0x5D) == 0 )
                    {
                      v27 = *(_BYTE *)(v15 + 3);
                      if ( v27 == 1 || !v17 || !v18 )
                      {
                        goto LABEL_69;
                      }
                      LOBYTE(v15) = 0;
                      v11 = (unsigned __int64)&v17[v18];
                      v28 = v17 + 8;
                      if ( (unsigned __int8)((*v17 & 0x7F) - 114) <= 1u )
                      {
                        if ( (unsigned __int64)v28 <= v11 )
                        {
                          LOBYTE(v15) = 1;
                          v20 = v17[2];
                          v19 = v17[1] & 0xF;
                          v21 = v17[3];
                        }
                      }
                      else
                      {
                        if ( (unsigned __int64)v28 <= v11 )
                        {
                          v19 = v17[2] & 0xF;
                          v29 = v18;
                          if ( (unsigned int)(unsigned __int8)v17[7] + 8 <= v18 )
                          {
                            v29 = (unsigned __int8)v17[7] + 8;
                          }
                          v11 = (unsigned __int64)(v17 + 13);
                          v15 = (unsigned __int64)&v17[v29];
                          if ( (unsigned __int64)(v17 + 13) > v15 )
                          {
                            v44 = 0;
                          }
                          else
                          {
                            v44 = v17[12];
                          }
                          if ( (unsigned __int64)(v17 + 14) <= v15 )
                          {
                            v21 = *(_BYTE *)v11;
                          }
                          LOBYTE(v15) = 1;
                        }
                        v20 = v44;
                      }
                      if ( (_BYTE)v15 )
                      {
                        LOBYTE(v4) = v20;
                        v30 = v21;
                      }
                      else
                      {
LABEL_69:
                        v19 = 0;
                        v30 = 0;
                      }
                      LOBYTE(v43) = v16;
                      LOBYTE(v42) = v27;
                      LODWORD(v41) = *(_DWORD *)(a2 + 48);
                      McTemplateK0pduuuuup_EtwWriteTransfer(v11, v15, &v49, a2, v41, v42, v43, v19, v4, v30, a2);
                    }
                  }
LABEL_74:
                  IofCompleteRequest((PIRP)a2, 0);
                  return v6;
                }
              }
              else
              {
                v11 = (unsigned int)(*(_DWORD *)(v24 + v15) - 65);
                if ( *(_DWORD *)(v24 + v15) == 65 )
                {
                  v11 = v24 + 56;
                  if ( v24 + 56 <= v25 )
                  {
                    v45 = 1;
                    if ( *(_BYTE *)(v24 + v15 + 10) )
                    {
                      v22 = (char *)(v24 + v15 + 24);
                    }
                    v16 = *(_BYTE *)(v24 + v15 + 8);
                    v17 = *(_BYTE **)(v24 + v15 + 16);
                    v18 = *(_BYTE *)(v24 + v15 + 9);
                  }
                }
                else if ( *(_DWORD *)(v24 + v15) == 66 )
                {
                  v11 = v24 + 40;
                  if ( v24 + 40 <= v25 )
                  {
                    if ( *(_DWORD *)(v24 + v15 + 12) )
                    {
                      v22 = (char *)(v24 + v15 + 32);
                    }
                    v17 = *(_BYTE **)(v24 + v15 + 24);
                    goto LABEL_45;
                  }
                }
              }
              if ( v45 )
              {
                goto LABEL_46;
              }
              LODWORD(v11) = v47;
            }
          }
          v11 = (unsigned int)(v11 + 1);
          ++v23;
          v47 = v11;
          if ( (unsigned int)v11 >= v48 )
          {
            goto LABEL_46;
          }
        }
      case 0x1B:
        if ( *(_BYTE *)(v12 + 1) == 7 && !*(_DWORD *)(v12 + 8) )
        {
          if ( (byte_140176512 & 0x40) != 0 )
          {
            v13 = *(int **)(a2 + 56);
            if ( v13 )
            {
              v4 = *v13;
            }
            LODWORD(v42) = *(_DWORD *)(a2 + 48);
            LODWORD(v41) = v4;
            McTemplateK0pqd_EtwWriteTransfer(v11, v12, &v49, a2, v41, v42);
          }
          goto LABEL_74;
        }
        if ( (byte_140176512 & 0x20) == 0 )
        {
          goto LABEL_74;
        }
        v14 = &EventPnpRequestComplete;
        break;
      default:
        goto LABEL_74;
    }
    LODWORD(v41) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v11, v14, &v49, a2, v41);
    goto LABEL_74;
  }
  v31 = 1;
  v32 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v42) = v7;
    WPP_SF_qqD(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids, a1, a2, v42);
  }
  if ( v7 > 0xC )
  {
    if ( v7 > 0x13 )
    {
      if ( v7 == 20 )
      {
        PnpDeviceStateIrp = RaUnitQueryPnpDeviceStateIrp((_DWORD *)a1, a2);
        goto LABEL_127;
      }
      if ( v7 == 21 )
      {
        goto LABEL_110;
      }
      if ( v7 != 22 )
      {
        if ( v7 == 23 )
        {
          PnpDeviceStateIrp = RaUnitSurpriseRemovalIrp(a1, a2);
          goto LABEL_92;
        }
        if ( v7 == 25 )
        {
          PnpDeviceStateIrp = RaUnitDeviceEnumeratedIrp(a1, a2);
          goto LABEL_127;
        }
LABEL_110:
        PnpDeviceStateIrp = RaUnitIgnorePnpIrp((__int64)v32, (PIRP)a2);
        goto LABEL_127;
      }
      if ( StorEtwLoggingEnabled && (byte_140176512 & 0x20) != 0 )
      {
        v36 = *(_QWORD *)(a2 + 184);
        LODWORD(v42) = *(_DWORD *)(v36 + 16);
        LODWORD(v41) = v7;
        McTemplateK0pddp_EtwWriteTransfer(v36, v5, &Guid, a2, v41, v42, *(_QWORD *)(a1 + 8));
      }
      PnpDeviceStateIrp = RaUnitDeviceUsageNotificationIrp(a1, a2);
    }
    else
    {
      if ( v7 != 19 )
      {
        goto LABEL_110;
      }
      if ( StorEtwLoggingEnabled && (byte_140176512 & 0x20) != 0 )
      {
        v35 = *(_QWORD *)(a2 + 184);
        LODWORD(v42) = *(_DWORD *)(v35 + 8);
        LODWORD(v41) = 19;
        McTemplateK0pddp_EtwWriteTransfer(v35, v5, &Guid, a2, v41, v42, *(_QWORD *)(a1 + 8));
      }
      PnpDeviceStateIrp = RaUnitQueryIdIrp(a1, a2);
    }
  }
  else
  {
    if ( v7 == 12 )
    {
      PnpDeviceStateIrp = RaUnitQueryDeviceTextIrp(a1, a2);
      goto LABEL_127;
    }
    if ( v7 <= 6 )
    {
      switch ( v7 )
      {
        case 6u:
          goto LABEL_90;
        case 0u:
          PnpDeviceStateIrp = RaUnitStartDeviceIrp(a1, a2);
          goto LABEL_127;
        case 1u:
          PnpDeviceStateIrp = RaUnitQueryRemoveDeviceIrp(a1, a2);
          goto LABEL_127;
      }
      if ( v7 != 2 )
      {
        if ( v7 != 3 )
        {
          if ( v7 == 4 )
          {
            PnpDeviceStateIrp = RaUnitStopDeviceIrp(a1, a2);
          }
          else
          {
            PnpDeviceStateIrp = RaUnitQueryStopDeviceIrp(a1, a2);
          }
          goto LABEL_127;
        }
LABEL_90:
        PnpDeviceStateIrp = RaUnitCancelStopDeviceIrp(a1, a2);
        goto LABEL_127;
      }
      PnpDeviceStateIrp = RaUnitRemoveDeviceIrp(a1, a2);
LABEL_92:
      v31 = 0;
      goto LABEL_127;
    }
    if ( v7 != 7 )
    {
      if ( v7 == 8 )
      {
        PnpDeviceStateIrp = RaUnitQueryInterfaceIrp(a1, a2);
        goto LABEL_127;
      }
      if ( v7 == 9 )
      {
        PnpDeviceStateIrp = RaUnitQueryCapabilitiesIrp(a1, a2);
        goto LABEL_127;
      }
      if ( v7 - 10 <= 1 )
      {
        PnpDeviceStateIrp = RaUnitSucceedPnpIrp((__int64)v32, (PIRP)a2);
        goto LABEL_127;
      }
      goto LABEL_110;
    }
    if ( StorEtwLoggingEnabled && (byte_140176512 & 0x20) != 0 )
    {
      v34 = *(_QWORD *)(a2 + 184);
      LODWORD(v42) = *(_DWORD *)(v34 + 8);
      LODWORD(v41) = 7;
      McTemplateK0pddp_EtwWriteTransfer(v34, v5, &Guid, a2, v41, v42, *(_QWORD *)(a1 + 8));
    }
    PnpDeviceStateIrp = RaUnitQueryDeviceRelationsIrp(a1, a2);
  }
LABEL_127:
  v6 = PnpDeviceStateIrp;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v43) = PnpDeviceStateIrp;
    LODWORD(v42) = v7;
    WPP_SF_qqDD(
      WPP_GLOBAL_Control->Logger,
      0xBu,
      (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids,
      a1,
      a2,
      v42,
      v43);
  }
  if ( v31 )
  {
    v37 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    v38 = *(_DWORD *)(v37 + *(_QWORD *)(a1 + 40));
    while ( (v38 & 1) == 0 )
    {
      v39 = v38;
      v38 = _InterlockedCompareExchange((volatile signed __int32 *)(v37 + *(_QWORD *)(a1 + 40)), v38 - 2, v38);
      if ( v39 == v38 )
      {
        return v6;
      }
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1032), 0xFFFFFFFF) == 1 )
    {
      KeSetEvent((PRKEVENT)(a1 + 520), 0, 0);
    }
  }
  return v6;
}
