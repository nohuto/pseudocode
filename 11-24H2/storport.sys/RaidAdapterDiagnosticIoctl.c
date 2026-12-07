/*
 * XREFs of RaidAdapterDiagnosticIoctl
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memmove
 *     memset_0
 *     RaBuildDiagnosticBufferForMiniport
 *     RaidAdapterPoFxActivateComponent
 *     RaidAdapterPoFxIdleComponent
 *     RaidAdapterPoFxIdleComponentFromMiniport
 *     RaidAdapterPostScatterGatherExecute
 *     RaidAdapterRaiseIrqlAndExecuteXrb
 *     RaidAllocateSrb
 *     RaidCallerIsAdmin
 *     RaidDiagnosticIoctlStatusToNtStatus
 *     RaidFreeSrb
 *     RaidSrbStatusToNtStatus
 *     RaidXrbDeallocateResources
 *     RaidXrbSetCompletionRoutine
 *     RaidZeroXrb
 *     RaSrbSetMiniportContext
 *     StorAllocateContiguousIoResources
 *     StorFreeContiguousIoResources
 *     WPP_SF_DD
 *     WPP_SF_qq
 */

__int64 __fastcall RaidAdapterDiagnosticIoctl(__int64 a1, __int64 a2)
{
  int v2; // ebx
  int v5; // edi
  _WORD *Srb; // r14
  unsigned int *v7; // r12
  __int64 v8; // r15
  unsigned int v9; // r12d
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rax
  _QWORD *ContiguousIoResources; // rax
  __int64 v14; // rdx
  __int64 v15; // rdi
  int v16; // eax
  __int64 v17; // rax
  int v18; // eax
  int v19; // ecx
  _DWORD *v20; // rdx
  __int128 v21; // xmm0
  _DWORD *v22; // rdx
  unsigned int v23; // ecx
  unsigned int v24; // eax
  __int64 v25; // rax
  __int64 v26; // r15
  bool v27; // zf
  unsigned __int64 v28; // rcx
  __int64 v29; // rdx
  int *v30; // rax
  const EVENT_DESCRIPTOR *v31; // rdx
  __int64 v32; // rdx
  char v33; // r12
  _BYTE *v34; // r9
  unsigned __int8 v35; // r10
  char v36; // r11
  char v37; // r14
  char v38; // r13
  char *v39; // r14
  int v40; // eax
  unsigned int v41; // r8d
  unsigned int *v42; // rax
  __int64 v43; // rax
  unsigned __int64 v44; // r15
  char v45; // cl
  char v46; // r8
  _BYTE *v47; // rax
  unsigned int v48; // eax
  unsigned __int64 v49; // r8
  char v50; // al
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-59h]
  char v53; // [rsp+60h] [rbp-19h]
  char v54; // [rsp+61h] [rbp-18h]
  int v55; // [rsp+64h] [rbp-15h] BYREF
  size_t Size; // [rsp+68h] [rbp-11h]
  PVOID Object; // [rsp+70h] [rbp-9h] BYREF
  _QWORD *v58; // [rsp+78h] [rbp-1h]
  GUID Guid; // [rsp+80h] [rbp+7h] BYREF

  v2 = 0;
  v58 = *(_QWORD **)(a2 + 184);
  Object = 0LL;
  v5 = 0;
  v55 = 0;
  Srb = 0LL;
  LODWORD(Size) = *((_DWORD *)v58 + 2);
  v7 = 0LL;
  if ( !RaidCallerIsAdmin() )
  {
    goto LABEL_62;
  }
  if ( *(struct _KTHREAD **)(a2 + 152) != KeGetCurrentThread() )
  {
    v7 = (unsigned int *)Object;
LABEL_62:
    v5 = -1073741790;
    goto LABEL_63;
  }
  v8 = *(_QWORD *)(a2 + 24);
  if ( v8 )
  {
    if ( *((_DWORD *)v58 + 4) >= 0x14u )
    {
      v9 = Size;
      if ( (unsigned int)Size >= 0x24 && *(_DWORD *)v8 == 20 && *(_DWORD *)(v8 + 4) == 20 )
      {
        v10 = *(_DWORD *)(v8 + 12);
        if ( v10 )
        {
          if ( v10 < 4 && *(int *)(v8 + 16) < 1 )
          {
            if ( v10 == 1 )
            {
              memset_0(*(void **)(a2 + 24), 0, (unsigned int)Size);
              *(_DWORD *)v8 = 36;
              *(GUID *)(v8 + 8) = GUID_DIAGNOSTIC_PROVIDER_STORPORT;
              if ( v9 >= 0x1200038 )
              {
                *(_DWORD *)(v8 + 32) = 18874392;
                *(_DWORD *)(v8 + 36) = 2;
                *(_DWORD *)(v8 + 40) = *(_DWORD *)(a1 + 4932);
                *(_DWORD *)(v8 + 44) = *(_DWORD *)(a1 + 4928);
                memmove((void *)(v8 + 48), *(const void **)(a1 + 4936), 48LL * *(unsigned int *)(a1 + 4932));
                *(_DWORD *)(v8 + 18874416) = *(_DWORD *)(a1 + 5656);
                *(_DWORD *)(v8 + 18874420) = *(_DWORD *)(a1 + 5660);
                *(_DWORD *)(v8 + 24) = 18874392;
                *(_DWORD *)(v8 + 4) = 18874424;
                *(_QWORD *)(a2 + 56) = 18874424LL;
              }
              else
              {
                *(_DWORD *)(v8 + 24) = 18874392;
                v5 = -2147483643;
                *(_DWORD *)(v8 + 4) = 36;
                *(_QWORD *)(a2 + 56) = 36LL;
              }
              goto LABEL_70;
            }
            if ( (unsigned int)(v10 - 2) > 1 )
            {
              v5 = -1073741637;
              goto LABEL_70;
            }
            v5 = RaBuildDiagnosticBufferForMiniport(*(_QWORD **)(a1 + 8), a2, Size, &Object, &v55);
            if ( v5 >= 0 )
            {
              Srb = RaidAllocateSrb(*(PVOID *)(a1 + 8), 2, *(_BYTE *)(a1 + 482), 0);
              if ( Srb )
              {
                v12 = 316LL;
                if ( *(_DWORD *)a1 != 1314275652 )
                {
                  v12 = 524LL;
                }
                ContiguousIoResources = StorAllocateContiguousIoResources(
                                          ((*(_DWORD *)(v12 + a1) + 7) & 0xFFFFFFF8) + 1200,
                                          v11,
                                          (_QWORD *)a1);
                v58 = ContiguousIoResources;
                if ( ContiguousIoResources )
                {
                  v15 = (__int64)(ContiguousIoResources + 6);
                  RaidZeroXrb((__int64)(ContiguousIoResources + 6), v14, 0, 0LL);
                  v7 = (unsigned int *)Object;
                  v16 = v55;
                  *(_QWORD *)(v15 + 184) = Object;
                  *(_QWORD *)(v15 + 176) = a2;
                  *(_QWORD *)(v15 + 168) = Srb;
                  if ( *(_BYTE *)(a1 + 482) == 1 )
                  {
                    *((_DWORD *)Srb + 15) = v16;
                    *((_QWORD *)Srb + 12) = v15;
                    *((_QWORD *)Srb + 10) = a2;
                    *((_DWORD *)Srb + 5) = 2;
                    *((_QWORD *)Srb + 8) = v7;
                    *((_DWORD *)Srb + 6) = 256;
                    *((_DWORD *)Srb + 10) = *(_DWORD *)(a1 + 4124);
                    v17 = *((unsigned int *)Srb + 13);
                    *(_WORD *)((char *)Srb + v17 + 8) = 0;
                    *((_BYTE *)Srb + v17 + 10) = 0;
                  }
                  else
                  {
                    *((_QWORD *)Srb + 6) = v15;
                    *((_BYTE *)Srb + 2) = 2;
                    *((_QWORD *)Srb + 3) = v7;
                    *((_DWORD *)Srb + 4) = v16;
                    *Srb = 88;
                    *((_DWORD *)Srb + 3) = 256;
                    *((_DWORD *)Srb + 5) = *(_DWORD *)(a1 + 4124);
                    *(_WORD *)((char *)Srb + 5) = 0;
                    *((_BYTE *)Srb + 7) = 0;
                  }
                  RaSrbSetMiniportContext((int *)a1, (__int64)Srb, (__int64)(v58 + 150));
                  Object = (PVOID)(v15 + 664);
                  KeInitializeEvent((PRKEVENT)(v15 + 664), NotificationEvent, 0);
                  RaidXrbSetCompletionRoutine(v15, (__int64)RaidXrbSignalCompletion);
                  if ( *(_DWORD *)(v8 + 12) == 2 )
                  {
                    *(_BYTE *)(v15 + 17) |= 8u;
                  }
                  if ( *(_DWORD *)(v8 + 12) == 3 && *(_QWORD *)(a1 + 4960) )
                  {
                    RaidAdapterPoFxActivateComponent(a1, 0, 1u);
                  }
                  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
                    && WPP_GLOBAL_Control->Level )
                  {
                    WPP_SF_qq(
                      WPP_GLOBAL_Control->Logger,
                      0x47u,
                      (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids,
                      v15,
                      Srb);
                  }
                  if ( *(_BYTE *)(a1 + 4370) )
                  {
                    v18 = RaidAdapterRaiseIrqlAndExecuteXrb(a1, v15);
                  }
                  else
                  {
                    v18 = RaidAdapterPostScatterGatherExecute(a1, v15);
                  }
                  v5 = v18;
                  if ( v18 >= 0 )
                  {
                    KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
                    v5 = RaidSrbStatusToNtStatus(*((_BYTE *)Srb + 3));
                  }
                  if ( *(_DWORD *)(v8 + 12) == 3 )
                  {
                    if ( (*((_BYTE *)v58 + 65) & 1) != 0 )
                    {
                      RaidAdapterPoFxIdleComponentFromMiniport(a1, *((_DWORD *)v58 + 199));
                      *((_BYTE *)v58 + 65) &= ~1u;
                    }
                    if ( *(_QWORD *)(a1 + 4960) )
                    {
                      RaidAdapterPoFxIdleComponent(a1, 0, 0);
                    }
                  }
                  if ( v5 < 0 )
                  {
                    v25 = 0LL;
                  }
                  else
                  {
                    Object = (char *)v7 + *v7;
                    memset_0((void *)v8, 0, (unsigned int)Size);
                    v19 = v7[5];
                    if ( v19 == 6 )
                    {
                      v20 = Object;
                      v5 = -2147483643;
                      *(_DWORD *)v8 = 36;
                      *(_DWORD *)(v8 + 24) = v20[8];
                      v21 = *((_OWORD *)v20 + 1);
                      *(_DWORD *)(v8 + 4) = 36;
                      *(_OWORD *)(v8 + 8) = v21;
                      *(_QWORD *)(a2 + 56) = 36LL;
LABEL_60:
                      v26 = (__int64)v58;
                      RaidXrbDeallocateResources((__int64)(v58 + 6), 0);
                      StorFreeContiguousIoResources(a1, v26);
                      goto LABEL_63;
                    }
                    if ( v19 )
                    {
                      v5 = RaidDiagnosticIoctlStatusToNtStatus(v19);
                      *(_QWORD *)(a2 + 56) = 0LL;
                      goto LABEL_60;
                    }
                    v22 = Object;
                    v23 = Size - 32;
                    *(_DWORD *)v8 = 36;
                    v24 = v22[8];
                    if ( v24 >= v23 )
                    {
                      v24 = v23;
                    }
                    *(_DWORD *)(v8 + 4) = v24 + 32;
                    *(_DWORD *)(v8 + 24) = v24;
                    *(_OWORD *)(v8 + 8) = *((_OWORD *)v22 + 1);
                    memmove((void *)(v8 + 32), v22 + 10, v24);
                    v25 = *(unsigned int *)(v8 + 4);
                  }
                  *(_QWORD *)(a2 + 56) = v25;
                  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
                    && WPP_GLOBAL_Control->Level )
                  {
                    LODWORD(Timeout) = *((unsigned __int8 *)Srb + 3);
                    WPP_SF_DD(
                      WPP_GLOBAL_Control->Logger,
                      0x48u,
                      (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids,
                      v5,
                      Timeout);
                  }
                  goto LABEL_60;
                }
              }
              v5 = -1073741670;
            }
            v7 = (unsigned int *)Object;
LABEL_63:
            if ( v7 )
            {
              ExFreePoolWithTag(v7, 'rSaR');
            }
            if ( Srb )
            {
              if ( *(_BYTE *)(a1 + 482) == 1 )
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
            goto LABEL_70;
          }
        }
      }
    }
  }
  v5 = -1073741811;
LABEL_70:
  v27 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v5;
  if ( v27 )
  {
    goto LABEL_136;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v29 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v29 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_136;
    }
    v31 = &EventNonReadWriteRequestComplete;
    goto LABEL_135;
  }
  if ( *(_BYTE *)v29 != 15 )
  {
    if ( *(_BYTE *)v29 != 27 )
    {
      goto LABEL_136;
    }
    if ( *(_BYTE *)(v29 + 1) == 7 && !*(_DWORD *)(v29 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v30 = *(int **)(a2 + 56);
        if ( v30 )
        {
          v2 = *v30;
        }
        LODWORD(Timeout) = v2;
        McTemplateK0pqd_EtwWriteTransfer(v28, v29, &Guid, a2, Timeout, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_136;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_136;
    }
    v31 = &EventPnpRequestComplete;
LABEL_135:
    LODWORD(Timeout) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v28, v31, &Guid, a2, Timeout);
    goto LABEL_136;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_136;
  }
  v32 = *(_QWORD *)(v29 + 8);
  v33 = 0;
  v34 = 0LL;
  v53 = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  if ( *(_BYTE *)(v32 + 2) != 40 )
  {
    v45 = *(_BYTE *)(v32 + 72);
    v34 = *(_BYTE **)(v32 + 32);
    v35 = *(_BYTE *)(v32 + 11);
    v33 = *(_BYTE *)(v32 + 4);
    if ( !*(_BYTE *)(v32 + 2) )
    {
      goto LABEL_112;
    }
    goto LABEL_136;
  }
  v39 = 0LL;
  v54 = 0;
  if ( *(_DWORD *)(v32 + 20) )
  {
    goto LABEL_136;
  }
  v40 = *(_DWORD *)(v32 + 56);
  v28 = 0LL;
  v55 = 0;
  LODWORD(Size) = v40;
  if ( !v40 )
  {
    goto LABEL_109;
  }
  v41 = Size;
  v42 = (unsigned int *)(v32 + 120);
  v58 = (_QWORD *)(v32 + 120);
  while ( 1 )
  {
    v43 = *v42;
    if ( (unsigned int)v43 >= 0x80 )
    {
      v44 = *(unsigned int *)(v32 + 16);
      if ( (unsigned int)v43 < (unsigned int)v44 )
      {
        break;
      }
    }
LABEL_103:
    v28 = (unsigned int)(v28 + 1);
    v42 = (unsigned int *)v58 + 1;
    v55 = v28;
    v58 = (_QWORD *)((char *)v58 + 4);
    if ( (unsigned int)v28 >= v41 )
    {
      goto LABEL_109;
    }
  }
  if ( *(_DWORD *)(v43 + v32) != 64 )
  {
    v28 = (unsigned int)(*(_DWORD *)(v43 + v32) - 65);
    if ( *(_DWORD *)(v43 + v32) == 65 )
    {
      v28 = v43 + 56;
      if ( v43 + 56 <= v44 )
      {
        v54 = 1;
        if ( *(_BYTE *)(v43 + v32 + 10) )
        {
          v39 = (char *)(v43 + v32 + 24);
        }
        v33 = *(_BYTE *)(v43 + v32 + 8);
        v34 = *(_BYTE **)(v43 + v32 + 16);
        v35 = *(_BYTE *)(v43 + v32 + 9);
      }
    }
    else if ( *(_DWORD *)(v43 + v32) == 66 )
    {
      v28 = v43 + 40;
      if ( v43 + 40 <= v44 )
      {
        if ( *(_DWORD *)(v43 + v32 + 12) )
        {
          v39 = (char *)(v43 + v32 + 32);
        }
        v34 = *(_BYTE **)(v43 + v32 + 24);
        goto LABEL_108;
      }
    }
    goto LABEL_101;
  }
  v28 = v43 + 40;
  if ( v43 + 40 > v44 )
  {
LABEL_101:
    if ( v54 )
    {
      goto LABEL_109;
    }
    LODWORD(v28) = v55;
    v41 = Size;
    goto LABEL_103;
  }
  if ( *(_BYTE *)(v43 + v32 + 10) )
  {
    v39 = (char *)(v43 + v32 + 24);
  }
  v34 = *(_BYTE **)(v43 + v32 + 16);
LABEL_108:
  v35 = *(_BYTE *)(v43 + v32 + 9);
  v33 = *(_BYTE *)(v43 + v32 + 8);
LABEL_109:
  if ( v39 )
  {
    v45 = *v39;
    v37 = 0;
LABEL_112:
    LOBYTE(v28) = v45 - 8;
    if ( (v28 & 0x5D) == 0 )
    {
      if ( *(_BYTE *)(v32 + 3) == 1 || !v34 || !v35 )
      {
        goto LABEL_131;
      }
      v46 = 0;
      v28 = (unsigned __int64)&v34[v35];
      v47 = v34 + 8;
      if ( (unsigned __int8)((*v34 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v47 <= v28 )
        {
          v46 = 1;
          v37 = v34[2];
          v36 = v34[1] & 0xF;
          v38 = v34[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v47 <= v28 )
        {
          v36 = v34[2] & 0xF;
          v48 = v35;
          if ( (unsigned int)(unsigned __int8)v34[7] + 8 <= v35 )
          {
            v48 = (unsigned __int8)v34[7] + 8;
          }
          v28 = (unsigned __int64)(v34 + 13);
          v49 = (unsigned __int64)&v34[v48];
          if ( (unsigned __int64)(v34 + 13) > v49 )
          {
            v53 = 0;
          }
          else
          {
            v53 = v34[12];
          }
          if ( (unsigned __int64)(v34 + 14) <= v49 )
          {
            v38 = *(_BYTE *)v28;
          }
          v46 = 1;
        }
        v37 = v53;
      }
      if ( v46 )
      {
        LOBYTE(v2) = v37;
        v50 = v38;
      }
      else
      {
LABEL_131:
        v36 = 0;
        v50 = 0;
      }
      LODWORD(Timeout) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v28, v32, &Guid, a2, Timeout, *(_BYTE *)(v32 + 3), v33, v36, v2, v50, a2);
    }
  }
LABEL_136:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v5;
}
