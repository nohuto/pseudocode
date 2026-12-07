/*
 * XREFs of RaUnitStorageDataSetManagementIoctl
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaidAdapterPostScatterGatherExecute
 *     RaidAdapterRaiseIrqlAndExecuteXrb
 *     RaidAllocateSrb
 *     RaidFreeSrb
 *     RaidSrbStatusToNtStatus
 *     RaidXrbDeallocateResources
 *     RaidXrbSetCompletionRoutine
 *     RaidZeroXrb
 *     RaUnitBuildDsmGeneralBufferForMiniport
 *     RaUnitBuildDsmNotifyBufferForMiniport
 *     StorAllocateContiguousIoResources
 *     StorFreeContiguousIoResources
 *     WPP_SF_DD
 *     WPP_SF_qq
 */

__int64 __fastcall RaUnitStorageDataSetManagementIoctl(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r13
  int v3; // ebx
  _DWORD *v5; // rcx
  _WORD *Srb; // rsi
  _BYTE **v8; // r15
  unsigned __int64 v9; // rdx
  __int64 v10; // r9
  __int64 v11; // r8
  int v12; // eax
  int v13; // eax
  int v14; // r14d
  _DWORD *v15; // rax
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // r14
  _QWORD *ContiguousIoResources; // rax
  __int64 v21; // rdx
  __int64 v22; // r13
  PVOID v23; // rax
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rdx
  char *v27; // rdx
  int v28; // eax
  _QWORD *v29; // rcx
  int v30; // eax
  bool v31; // zf
  unsigned __int64 v32; // rcx
  _BYTE *v33; // rdx
  __int64 v35; // rax
  int *v36; // rax
  unsigned __int64 v37; // rdx
  char v38; // r12
  _BYTE *v39; // r9
  unsigned __int8 v40; // r10
  char v41; // r11
  char v42; // si
  char v43; // r13
  char v44; // cl
  char v45; // r8
  char v46; // al
  const EVENT_DESCRIPTOR *v47; // rdx
  char *v48; // rsi
  int v49; // eax
  unsigned int v50; // r8d
  unsigned int *v51; // rax
  __int64 v52; // rax
  unsigned __int64 v53; // r15
  _BYTE *v54; // rax
  unsigned int v55; // eax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-59h]
  char v57; // [rsp+60h] [rbp-19h]
  char v58; // [rsp+61h] [rbp-18h]
  int v59; // [rsp+64h] [rbp-15h] BYREF
  int v60; // [rsp+68h] [rbp-11h]
  PVOID P; // [rsp+70h] [rbp-9h] BYREF
  _QWORD *v62; // [rsp+78h] [rbp-1h]
  GUID Guid; // [rsp+80h] [rbp+7h] BYREF

  v2 = *(_QWORD **)(a1 + 24);
  v3 = 0;
  P = 0LL;
  v5 = *(_DWORD **)(a2 + 24);
  v59 = 0;
  Srb = 0LL;
  *(_QWORD *)&Guid.Data1 = v2;
  if ( !v5
    || (v8 = (_BYTE **)(a2 + 184), v9 = *(unsigned int *)(*(_QWORD *)(a2 + 184) + 16LL), (unsigned int)v9 < 0x1C)
    || (v10 = (unsigned int)v5[6], v9 < v10 + (unsigned __int64)(unsigned int)v5[5])
    || (v11 = (unsigned int)v5[4], v9 < v11 + (unsigned __int64)(unsigned int)v5[3])
    || v9 < v11 + v10 + 28 )
  {
    v14 = -1073741811;
    v8 = (_BYTE **)(a2 + 184);
    goto LABEL_37;
  }
  v12 = v5[1];
  if ( v12 != -2147483646 )
  {
    if ( v12 == 1 || v12 == -2147483636 )
    {
      if ( ExtendedDSMCommandsSupported )
      {
LABEL_11:
        v60 = 60;
        v13 = RaUnitBuildDsmGeneralBufferForMiniport(a1, a2, &P, &v59);
        goto LABEL_12;
      }
    }
    else if ( v12 == -2147483634 || v12 == -2147483633 )
    {
      goto LABEL_11;
    }
    v14 = -1073741637;
    goto LABEL_37;
  }
  v60 = 1;
  v13 = RaUnitBuildDsmNotifyBufferForMiniport(a1, a2, &P, &v59);
LABEL_12:
  v14 = v13;
  if ( v13 >= 0 )
  {
    *((_DWORD *)P + 3) = v60;
    v15 = *(_DWORD **)(a1 + 24);
    if ( *v15 == 1094997074 )
    {
      v16 = (__int64)v15 + 482;
    }
    else
    {
      v16 = (__int64)v15 + 274;
      if ( *v15 != 1314275652 )
      {
        v16 = 106LL;
      }
    }
    Srb = RaidAllocateSrb(*(PVOID *)(a1 + 8), 2, *(_BYTE *)v16, 0);
    if ( Srb )
    {
      v18 = 316LL;
      if ( *(_DWORD *)v2 != 1314275652 )
      {
        v18 = 524LL;
      }
      v19 = (__int64)v2;
      ContiguousIoResources = StorAllocateContiguousIoResources(
                                ((*(_DWORD *)((char *)v2 + v18) + 7) & 0xFFFFFFF8) + 1200,
                                v17,
                                v2);
      v62 = ContiguousIoResources;
      if ( ContiguousIoResources )
      {
        v22 = (__int64)(ContiguousIoResources + 6);
        RaidZeroXrb((__int64)(ContiguousIoResources + 6), v21, 0, 0LL);
        v23 = P;
        v24 = v19 + 376;
        *(_QWORD *)(v22 + 184) = P;
        *(_QWORD *)(v22 + 176) = a2;
        *(_QWORD *)(v22 + 168) = Srb;
        *(_QWORD *)(v22 + 224) = a1;
        if ( *(_DWORD *)v19 == 1094997074 )
        {
          v25 = v19 + 376;
        }
        else
        {
          v25 = 0LL;
          if ( *(_DWORD *)v19 == 1314275652 )
          {
            v25 = v19 + 168;
          }
        }
        if ( *(_BYTE *)(v25 + 106) == 1 )
        {
          v26 = *((unsigned int *)Srb + 13);
          *((_QWORD *)Srb + 8) = v23;
          v27 = (char *)Srb + v26;
          *((_DWORD *)Srb + 15) = v59;
          *((_DWORD *)Srb + 10) = v60;
          *((_QWORD *)Srb + 12) = v22;
          *((_QWORD *)Srb + 10) = a2;
          *((_DWORD *)Srb + 6) = 256;
          *((_WORD *)v27 + 1) = *(_WORD *)(*(_QWORD *)(a1 + 24) + 56LL);
          v27[8] = *(_BYTE *)(a1 + 104);
          v27[9] = *(_BYTE *)(a1 + 105);
          v27[10] = *(_BYTE *)(a1 + 106);
        }
        else
        {
          *((_QWORD *)Srb + 3) = v23;
          *((_DWORD *)Srb + 4) = v59;
          *((_DWORD *)Srb + 5) = v60;
          *((_QWORD *)Srb + 6) = v22;
          *((_BYTE *)Srb + 2) = 2;
          *Srb = 88;
          *((_DWORD *)Srb + 3) = 256;
          *((_BYTE *)Srb + 5) = *(_BYTE *)(a1 + 104);
          *((_BYTE *)Srb + 6) = *(_BYTE *)(a1 + 105);
          *((_BYTE *)Srb + 7) = *(_BYTE *)(a1 + 106);
        }
        v28 = *(_DWORD *)v19;
        v29 = v62 + 150;
        if ( *((_BYTE *)Srb + 2) == 40 )
        {
          if ( v28 == 1314275652 )
          {
            v24 = v19 + 168;
          }
          if ( ((*(_DWORD *)(v24 + 148) + 7) & 0xFFFFFFF8) != 0 )
          {
            *((_QWORD *)Srb + 13) = v29;
          }
        }
        else
        {
          if ( v28 == 1314275652 )
          {
            v24 = v19 + 168;
          }
          if ( ((*(_DWORD *)(v24 + 148) + 7) & 0xFFFFFFF8) != 0 )
          {
            *((_QWORD *)Srb + 7) = v29;
          }
        }
        KeInitializeEvent((PRKEVENT)(v22 + 664), NotificationEvent, 0);
        RaidXrbSetCompletionRoutine(v22, (__int64)RaidXrbSignalCompletion);
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
          && WPP_GLOBAL_Control->Level )
        {
          WPP_SF_qq(
            WPP_GLOBAL_Control->Logger,
            0x26u,
            (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids,
            v22,
            Srb);
        }
        if ( *(_BYTE *)(v19 + 4370) )
        {
          v30 = RaidAdapterRaiseIrqlAndExecuteXrb(v19, v22);
        }
        else
        {
          v30 = RaidAdapterPostScatterGatherExecute(v19, v22);
        }
        v14 = v30;
        if ( v30 >= 0 )
        {
          KeWaitForSingleObject((PVOID)(v22 + 664), Executive, 0, 0, 0LL);
          if ( !ExtendedDSMCommandsSupported || (v14 = *((_DWORD *)P + 5), v14 >= 0) )
          {
            v14 = RaidSrbStatusToNtStatus(*((_BYTE *)Srb + 3));
          }
        }
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
          && WPP_GLOBAL_Control->Level )
        {
          LODWORD(Timeout) = *((unsigned __int8 *)Srb + 3);
          WPP_SF_DD(
            WPP_GLOBAL_Control->Logger,
            0x27u,
            (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids,
            v14,
            Timeout);
        }
        RaidXrbDeallocateResources(v22, 0);
        v2 = *(_QWORD **)&Guid.Data1;
        StorFreeContiguousIoResources(*(__int64 *)&Guid.Data1, (__int64)v62);
      }
      else
      {
        v14 = -1073741670;
      }
    }
    else
    {
      v14 = -1073741670;
    }
  }
LABEL_37:
  if ( P )
  {
    ExFreePoolWithTag(P, 'rSaR');
  }
  if ( Srb )
  {
    if ( *(_DWORD *)v2 == 1094997074 )
    {
      v35 = (__int64)v2 + 482;
    }
    else
    {
      v35 = (__int64)v2 + 274;
      if ( *(_DWORD *)v2 != 1314275652 )
      {
        v35 = 106LL;
      }
    }
    if ( *(_BYTE *)v35 == 1 )
    {
      *((_QWORD *)Srb + 10) = 0LL;
      *((_QWORD *)Srb + 13) = 0LL;
    }
    else
    {
      *((_QWORD *)Srb + 6) = 0LL;
      *((_QWORD *)Srb + 7) = 0LL;
    }
    RaidFreeSrb(Srb);
  }
  v31 = StorEtwLoggingEnabled == 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v14;
  if ( v31 )
  {
    goto LABEL_44;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v33 = *v8;
  if ( **v8 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_44;
    }
    v47 = &EventNonReadWriteRequestComplete;
    goto LABEL_76;
  }
  if ( **v8 != 15 )
  {
    if ( **v8 != 27 )
    {
      goto LABEL_44;
    }
    if ( v33[1] == 7 && !*((_DWORD *)v33 + 2) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v36 = *(int **)(a2 + 56);
        if ( v36 )
        {
          v3 = *v36;
        }
        LODWORD(Timeout) = v3;
        McTemplateK0pqd_EtwWriteTransfer(v32, (__int64)v33, &Guid, a2, Timeout, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_44;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_44;
    }
    v47 = &EventPnpRequestComplete;
LABEL_76:
    LODWORD(Timeout) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v32, v47, &Guid, a2, Timeout);
    goto LABEL_44;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_44;
  }
  v37 = *((_QWORD *)v33 + 1);
  v38 = 0;
  v39 = 0LL;
  v57 = 0;
  v40 = 0;
  v41 = 0;
  v42 = 0;
  v43 = 0;
  if ( *(_BYTE *)(v37 + 2) != 40 )
  {
    v44 = *(_BYTE *)(v37 + 72);
    v39 = *(_BYTE **)(v37 + 32);
    v40 = *(_BYTE *)(v37 + 11);
    v38 = *(_BYTE *)(v37 + 4);
    if ( !*(_BYTE *)(v37 + 2) )
    {
LABEL_69:
      LOBYTE(v32) = v44 - 8;
      if ( (v32 & 0x5D) == 0 )
      {
        v45 = *(_BYTE *)(v37 + 3);
        if ( v45 == 1 || !v39 || !v40 )
        {
          goto LABEL_71;
        }
        LOBYTE(v37) = 0;
        v32 = (unsigned __int64)&v39[v40];
        v54 = v39 + 8;
        if ( (unsigned __int8)((*v39 & 0x7F) - 114) <= 1u )
        {
          if ( (unsigned __int64)v54 <= v32 )
          {
            LOBYTE(v37) = 1;
            v42 = v39[2];
            v41 = v39[1] & 0xF;
            v43 = v39[3];
          }
        }
        else
        {
          if ( (unsigned __int64)v54 <= v32 )
          {
            v41 = v39[2] & 0xF;
            v55 = v40;
            if ( (unsigned int)(unsigned __int8)v39[7] + 8 <= v40 )
            {
              v55 = (unsigned __int8)v39[7] + 8;
            }
            v32 = (unsigned __int64)(v39 + 13);
            v37 = (unsigned __int64)&v39[v55];
            if ( (unsigned __int64)(v39 + 13) > v37 )
            {
              v57 = 0;
            }
            else
            {
              v57 = v39[12];
            }
            if ( (unsigned __int64)(v39 + 14) <= v37 )
            {
              v43 = *(_BYTE *)v32;
            }
            LOBYTE(v37) = 1;
          }
          v42 = v57;
        }
        if ( (_BYTE)v37 )
        {
          LOBYTE(v3) = v42;
          v46 = v43;
        }
        else
        {
LABEL_71:
          v41 = 0;
          v46 = 0;
        }
        LODWORD(Timeout) = *(_DWORD *)(a2 + 48);
        McTemplateK0pduuuuup_EtwWriteTransfer(v32, v37, &Guid, a2, Timeout, v45, v38, v41, v3, v46, a2);
      }
    }
    goto LABEL_44;
  }
  v48 = 0LL;
  v58 = 0;
  if ( *(_DWORD *)(v37 + 20) )
  {
    goto LABEL_44;
  }
  v49 = *(_DWORD *)(v37 + 56);
  v32 = 0LL;
  v59 = 0;
  v60 = v49;
  if ( !v49 )
  {
    goto LABEL_87;
  }
  v50 = v60;
  v51 = (unsigned int *)(v37 + 120);
  v62 = (_QWORD *)(v37 + 120);
  while ( 1 )
  {
    v52 = *v51;
    if ( (unsigned int)v52 >= 0x80 )
    {
      v53 = *(unsigned int *)(v37 + 16);
      if ( (unsigned int)v52 < (unsigned int)v53 )
      {
        break;
      }
    }
LABEL_111:
    v32 = (unsigned int)(v32 + 1);
    v51 = (unsigned int *)v62 + 1;
    v59 = v32;
    v62 = (_QWORD *)((char *)v62 + 4);
    if ( (unsigned int)v32 >= v50 )
    {
      goto LABEL_87;
    }
  }
  if ( *(_DWORD *)(v52 + v37) == 64 )
  {
    v32 = v52 + 40;
    if ( v52 + 40 <= v53 )
    {
      if ( *(_BYTE *)(v52 + v37 + 10) )
      {
        v48 = (char *)(v52 + v37 + 24);
      }
      v39 = *(_BYTE **)(v52 + v37 + 16);
      goto LABEL_108;
    }
    goto LABEL_86;
  }
  v32 = (unsigned int)(*(_DWORD *)(v52 + v37) - 65);
  if ( *(_DWORD *)(v52 + v37) == 65 )
  {
    v32 = v52 + 56;
    if ( v52 + 56 <= v53 )
    {
      v58 = 1;
      if ( *(_BYTE *)(v52 + v37 + 10) )
      {
        v48 = (char *)(v52 + v37 + 24);
      }
      v38 = *(_BYTE *)(v52 + v37 + 8);
      v39 = *(_BYTE **)(v52 + v37 + 16);
      v40 = *(_BYTE *)(v52 + v37 + 9);
    }
    goto LABEL_86;
  }
  if ( *(_DWORD *)(v52 + v37) != 66 || (v32 = v52 + 40, v52 + 40 > v53) )
  {
LABEL_86:
    if ( v58 )
    {
      goto LABEL_87;
    }
    LODWORD(v32) = v59;
    v50 = v60;
    goto LABEL_111;
  }
  if ( *(_DWORD *)(v52 + v37 + 12) )
  {
    v48 = (char *)(v52 + v37 + 32);
  }
  v39 = *(_BYTE **)(v52 + v37 + 24);
LABEL_108:
  v40 = *(_BYTE *)(v52 + v37 + 9);
  v38 = *(_BYTE *)(v52 + v37 + 8);
LABEL_87:
  if ( v48 )
  {
    v44 = *v48;
    v42 = 0;
    goto LABEL_69;
  }
LABEL_44:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v14;
}
