/*
 * XREFs of IppReceivePackets
 * Callers:
 *     FlpFlushPackets
 *     FlpReceiveNonPreValidatedNetBufferListChain
 *     FlsReceiveCalloutRoutine
 *     IpFlcReceivePackets
 *     IpFlcReceivePreValidatedPackets
 *     IppBatchDpcRecvWorker
 *     IppInjectIpsPackets
 *     IppInspectInjectReceive
 *     IppInspectInjectReceiveEx
 *     IppIpsInjectPackets
 *     IppReceivePackets
 * Callees:
 *     _guard_dispatch_icall
 *     IpIpsAcquireServiceChainRundownProtection
 *     IppCompleteAndFreePacketList
 *     IppDequeueForwardInjectedPacketsAtDpc
 *     IppDiscardReceivedPackets
 *     IppDispatchReceivePacketHelper
 *     IppFragmentPackets
 *     IppIndicatePacketsToIpsServiceChain
 *     IppReceiveHeaderBatch
 *     IppReceivePackets
 *     memcmp
 *     memset
 */

void __fastcall IppReceivePackets(__int64 a1, __int64 a2, bool a3, unsigned int a4)
{
  KIRQL v5; // r12
  __int64 v6; // rax
  bool v7; // r13
  _QWORD *v8; // r15
  __int64 v9; // r14
  __int64 v10; // rsi
  _QWORD *v11; // rdi
  _DWORD *v12; // r14
  int *v13; // rbx
  int v14; // eax
  __int64 v15; // r13
  bool v16; // al
  __int64 v17; // r12
  int v18; // edx
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rbx
  char v22; // r9
  _QWORD *v23; // rax
  char v24; // cl
  __int64 v25; // r8
  char v26; // cl
  char v27; // cl
  __int64 v28; // rbx
  _QWORD *v29; // rdx
  unsigned int v30; // r13d
  _DWORD *v31; // rcx
  bool v32; // zf
  _QWORD *v33; // r13
  __int64 v34; // rdx
  __int64 v35; // r8
  _DWORD *v36; // rcx
  bool v37; // zf
  __int64 v38; // r13
  _QWORD *v39; // rax
  int *v40; // rbx
  int v41; // eax
  unsigned int LockArray_high; // eax
  __int64 v43; // rdi
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rdx
  _QWORD *v47; // rbx
  KIRQL NewIrql; // [rsp+48h] [rbp-89h]
  bool NewIrql_1; // [rsp+49h] [rbp-88h]
  unsigned int v50; // [rsp+4Ch] [rbp-85h]
  unsigned int v51; // [rsp+50h] [rbp-81h]
  __int64 v52; // [rsp+58h] [rbp-79h]
  __int64 v53; // [rsp+60h] [rbp-71h] BYREF
  __int64 *v54; // [rsp+68h] [rbp-69h]
  _QWORD *v55; // [rsp+70h] [rbp-61h] BYREF
  int v56; // [rsp+78h] [rbp-59h]
  int v57; // [rsp+7Ch] [rbp-55h]
  __int64 v58; // [rsp+80h] [rbp-51h]
  __int64 v59; // [rsp+88h] [rbp-49h]
  int v60; // [rsp+90h] [rbp-41h]
  __int64 v61; // [rsp+98h] [rbp-39h]
  _DWORD *v62; // [rsp+A0h] [rbp-31h]
  _QWORD *v63[2]; // [rsp+A8h] [rbp-29h] BYREF
  __int64 v64; // [rsp+B8h] [rbp-19h] BYREF
  _QWORD *v65[2]; // [rsp+C8h] [rbp-9h] BYREF
  __int64 v66; // [rsp+D8h] [rbp+7h] BYREF
  __int64 *v67; // [rsp+E0h] [rbp+Fh]
  _QWORD *v69; // [rsp+140h] [rbp+6Fh]
  bool v70; // [rsp+148h] [rbp+77h]
  bool v71; // [rsp+150h] [rbp+7Fh]

  v70 = a3;
  v69 = (_QWORD *)a2;
  v64 = 0LL;
  v5 = 0;
  v58 = *(_QWORD *)(a1 + 8);
  v6 = a4 >> 1;
  v7 = a3;
  NewIrql = 0;
  v8 = (_QWORD *)a2;
  v61 = *(_QWORD *)v58;
  v71 = (a4 & 2) != 0;
  v9 = *(_QWORD *)(v61 + 40);
  v52 = v9;
  v56 = a4 & 1;
  if ( !a3 )
  {
    NewIrql = KfRaiseIrql(2u);
    v5 = NewIrql;
    v7 = NewIrql == 2;
    v70 = NewIrql == 2;
  }
  LODWORD(v6) = HIDWORD(KeGetPcr()[1].LockArray);
  v51 = v6;
  v10 = *((_QWORD *)qword_14022D8E8 + v6);
  v11 = (_QWORD *)(*(_QWORD *)(v9 + 20264) + ((unsigned __int64)(unsigned int)v6 << 8));
  v59 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 8 * v6);
  if ( (*(_BYTE *)(v58 + 392) & 1) != 0 )
  {
    goto LABEL_40;
  }
  v12 = (_DWORD *)(v10 + 21508);
  v32 = *(_DWORD *)(v10 + 21508) == 3;
  v62 = (_DWORD *)(v10 + 21508);
  if ( v32 )
  {
    v9 = v52;
LABEL_40:
    if ( !v7 )
    {
      KeLowerIrql(v5);
    }
    v55 = v8;
    if ( v8 )
    {
      v38 = v59;
      v39 = v8;
      do
      {
        v46 = v39[1];
        ++*(_QWORD *)(v38 + 48);
        ++*v11;
        *(_QWORD *)(v38 + 56) += *(unsigned int *)(v46 + 24);
        v47 = v55;
        v11[1] += *(unsigned int *)(v46 + 24);
        IppDiscardReceivedPackets(v9, 10, 0LL, a1, (__int64)v47, 3, -536854215);
        *((_DWORD *)v47 + 35) = -1073741285;
        v39 = (_QWORD *)*v47;
        v55 = v39;
      }
      while ( v39 );
      v8 = v69;
      v7 = v70;
    }
    LOBYTE(a2) = v7;
    NetioDereferenceNetBufferListChain((__int64)v8, a2);
    return;
  }
  v13 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v14 = *v13;
  if ( *v13 )
  {
    if ( v14 == 1 )
    {
      ++v13[32];
    }
    else if ( v14 == 2 )
    {
      ++v13[28];
    }
  }
  else
  {
    if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v13 + 2)) )
    {
      *((_QWORD *)v13 + 1) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *v13 = 2;
      *((_OWORD *)v13 + 1) = 0LL;
      *((_OWORD *)v13 + 2) = 0LL;
      *((_OWORD *)v13 + 3) = 0LL;
      *((_OWORD *)v13 + 4) = 0LL;
      *((_OWORD *)v13 + 5) = 0LL;
      *((_OWORD *)v13 + 6) = 0LL;
    }
    else
    {
      *v13 = 1;
      *((_OWORD *)v13 + 2) = 0LL;
      *((_OWORD *)v13 + 3) = 0LL;
      *((_OWORD *)v13 + 4) = 0LL;
      *((_OWORD *)v13 + 5) = 0LL;
      *((_OWORD *)v13 + 6) = 0LL;
      *((_OWORD *)v13 + 7) = 0LL;
      v13[32] = 1;
    }
    v13[28] = 1;
  }
  ++*v12;
  while ( 2 )
  {
    v15 = v52;
LABEL_11:
    v53 = 0LL;
    v63[0] = 0LL;
    v65[0] = 0LL;
    v66 = 0LL;
    v50 = 0;
    v54 = &v53;
    v63[1] = v63;
    v65[1] = v65;
    v67 = &v66;
    v16 = IpIpsAcquireServiceChainRundownProtection(*(_QWORD *)(v58 + 96));
    v17 = v59;
    NewIrql_1 = v16;
    v18 = 64 - 32 / (1 << (*v12 - 1));
    v19 = *(_DWORD *)(v10 + 21504);
    v60 = v18;
    v57 = v19;
    do
    {
      v20 = *(unsigned int *)(v10 + 21504);
      if ( (_DWORD)v20 == v18 )
      {
        break;
      }
      v21 = v10 + 336 * v20;
      *(_DWORD *)(v10 + 21504) = v20 + 1;
      memset((void *)v21, 0, 0x150uLL);
      v22 = v56;
      v23 = v8;
      v8 = (_QWORD *)*v8;
      v55 = v23;
      v24 = (_BYTE)v56 << 7;
      *v23 = 0LL;
      v25 = v23[1];
      *(_QWORD *)(v21 + 8) = v23;
      *(_QWORD *)(v21 + 224) = a1;
      v26 = *(_BYTE *)(v21 + 186) & 0x7F | v24;
      *(_QWORD *)(v21 + 200) = v61;
      *(_BYTE *)(v21 + 186) = v26;
      v64 = v23[18];
      if ( !v22 )
      {
        ++*(_QWORD *)(v17 + 48);
        ++*v11;
        *(_QWORD *)(v17 + 56) += *(unsigned int *)(v25 + 24);
        v11[1] += *(unsigned int *)(v25 + 24);
      }
      if ( (*(int (__fastcall **)(__int64, __int64 *, __int64))(v15 + 88))(v21, &v64, v25) < 0 )
      {
        *v67 = v21;
        v67 = (__int64 *)v21;
      }
      else
      {
        if ( !NewIrql_1 || (_BYTE)v56 )
        {
          goto LABEL_17;
        }
        IppIndicatePacketsToIpsServiceChain(a1, (__int64 *)&v55, (unsigned __int64)v55, 0LL, 0, 0);
        v33 = v55;
        v34 = 0LL;
        if ( v55 )
        {
          if ( v55 == *(_QWORD **)(v21 + 8) && !*v55 )
          {
            v15 = v52;
LABEL_17:
            if ( v53
              && memcmp(
                   *(const void **)(v53 + 248),
                   *(const void **)(v21 + 248),
                   *(unsigned __int16 *)(*(_QWORD *)(v15 + 16) + 6LL)) )
            {
              IppDispatchReceivePacketHelper(v15, v61, v58, (__int64)&v53, v50, (__int64)v63, (__int64)v65);
              v53 = 0LL;
              v50 = 0;
              v54 = &v53;
            }
            v27 = *(_BYTE *)(v21 + 184) & 0xEF;
            *(_BYTE *)(v21 + 16) = v71 | *(_BYTE *)(v21 + 16) & 0xFE;
            ++v50;
            *(_BYTE *)(v21 + 184) = (16 * v71) | v27;
            *v54 = v21;
            v54 = (__int64 *)v21;
            goto LABEL_19;
          }
          *(_QWORD *)(v21 + 8) = 0LL;
          LOBYTE(v34) = 1;
          IppCompleteAndFreePacketList(v21, v34);
          --*(_DWORD *)(v10 + 21504);
          LOBYTE(v35) = v70;
          IppReceivePackets(a1, v33, v35, 1LL);
        }
        else
        {
          *(_QWORD *)(v21 + 8) = 0LL;
          LOBYTE(v34) = 1;
          IppCompleteAndFreePacketList(v21, v34);
          --*(_DWORD *)(v10 + 21504);
        }
      }
LABEL_19:
      v15 = v52;
      v18 = v60;
    }
    while ( v8 );
    v12 = v62;
    v28 = v58;
    v15 = v52;
    if ( v53 )
    {
      IppDispatchReceivePacketHelper(v52, v61, v58, (__int64)&v53, v50, (__int64)v63, (__int64)v65);
      v53 = 0LL;
      v54 = &v53;
    }
    if ( v63[0] )
    {
      IppReceiveHeaderBatch(v52, v63);
    }
    if ( NewIrql_1 )
    {
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v28 + 96) + 16LL), 1u);
    }
    v29 = v65[0];
    if ( v65[0] )
    {
      IppFragmentPackets(v52, v65[0]);
    }
    if ( v66 )
    {
      LOBYTE(v29) = 1;
      IppCompleteAndFreePacketList(v66, v29);
    }
    *(_DWORD *)(v10 + 21504) = v57;
    if ( v70 )
    {
      v30 = v51;
      v62 = v12;
      if ( !v8 )
      {
        goto LABEL_32;
      }
      continue;
    }
    break;
  }
  if ( v8 )
  {
    IppDequeueForwardInjectedPacketsAtDpc(v51);
    --*v12;
    v36 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v36 == 1 )
    {
      v37 = v36[32]-- == 1;
    }
    else
    {
      if ( *v36 != 2 )
      {
LABEL_70:
        KeLowerIrql(NewIrql);
        NewIrql = KfRaiseIrql(2u);
        v40 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        v41 = *v40;
        if ( *v40 )
        {
          if ( v41 == 1 )
          {
            ++v40[32];
          }
          else if ( v41 == 2 )
          {
            ++v40[28];
          }
        }
        else
        {
          if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v40 + 2)) )
          {
            *((_QWORD *)v40 + 1) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
            *v40 = 2;
            *((_OWORD *)v40 + 1) = 0LL;
            *((_OWORD *)v40 + 2) = 0LL;
            *((_OWORD *)v40 + 3) = 0LL;
            *((_OWORD *)v40 + 4) = 0LL;
            *((_OWORD *)v40 + 5) = 0LL;
            *((_OWORD *)v40 + 6) = 0LL;
          }
          else
          {
            *v40 = 1;
            *((_OWORD *)v40 + 2) = 0LL;
            *((_OWORD *)v40 + 3) = 0LL;
            *((_OWORD *)v40 + 4) = 0LL;
            *((_OWORD *)v40 + 5) = 0LL;
            *((_OWORD *)v40 + 6) = 0LL;
            *((_OWORD *)v40 + 7) = 0LL;
            v40[32] = 1;
          }
          v40[28] = 1;
        }
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        v43 = LockArray_high;
        v51 = LockArray_high;
        v10 = *((_QWORD *)qword_14022D8E8 + LockArray_high);
        v12 = (_DWORD *)(v10 + 21508);
        ++*(_DWORD *)(v10 + 21508);
        v44 = *(_QWORD *)(a1 + 104);
        v62 = (_DWORD *)(v10 + 21508);
        v45 = *(_QWORD *)(v44 + 8 * v43);
        v11 = (_QWORD *)(*(_QWORD *)(v52 + 20264) + (v43 << 8));
        v59 = v45;
        goto LABEL_11;
      }
      v37 = v36[28]-- == 1;
    }
    if ( v37 )
    {
      *v36 = 0;
    }
    goto LABEL_70;
  }
  v30 = v51;
LABEL_32:
  IppDequeueForwardInjectedPacketsAtDpc(v30);
  --*(_DWORD *)(v10 + 21508);
  v31 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v31 == 1 )
  {
    v32 = v31[32]-- == 1;
LABEL_34:
    if ( v32 )
    {
      *v31 = 0;
    }
  }
  else if ( *v31 == 2 )
  {
    v32 = v31[28]-- == 1;
    goto LABEL_34;
  }
  if ( !v70 )
  {
    KeLowerIrql(NewIrql);
  }
}
