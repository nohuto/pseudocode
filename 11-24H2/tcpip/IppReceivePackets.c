/*
 * XREFs of IppReceivePackets @ 0x14000C378
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x14000A150 (IpFlcReceivePreValidatedPackets.c)
 *     IppInspectInjectReceive @ 0x14000B870 (IppInspectInjectReceive.c)
 *     IppInspectInjectReceiveEx @ 0x14000BDB0 (IppInspectInjectReceiveEx.c)
 *     IpFlcReceivePackets @ 0x14000C360 (IpFlcReceivePackets.c)
 *     IppReceivePackets @ 0x14000C378 (IppReceivePackets.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x14003AC2C (FlpReceiveNonPreValidatedNetBufferListChain.c)
 *     IppInjectIpsPackets @ 0x1400E93A4 (IppInjectIpsPackets.c)
 *     IppIpsInjectPackets @ 0x140122678 (IppIpsInjectPackets.c)
 *     FlpFlushPackets @ 0x140129C88 (FlpFlushPackets.c)
 *     IppBatchDpcRecvWorker @ 0x14017FF90 (IppBatchDpcRecvWorker.c)
 *     FlsReceiveCalloutRoutine @ 0x1401A29E0 (FlsReceiveCalloutRoutine.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x140004BC0 (IppCompleteAndFreePacketList.c)
 *     IppFragmentPackets @ 0x1400059C0 (IppFragmentPackets.c)
 *     IppReceiveHeaderBatch @ 0x140008A50 (IppReceiveHeaderBatch.c)
 *     IppReceivePackets @ 0x14000C378 (IppReceivePackets.c)
 *     IppDiscardReceivedPackets @ 0x140061510 (IppDiscardReceivedPackets.c)
 *     IppDispatchReceivePacketHelper @ 0x1400D0CEC (IppDispatchReceivePacketHelper.c)
 *     IpIpsAcquireServiceChainRundownProtection @ 0x1400D6520 (IpIpsAcquireServiceChainRundownProtection.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x1400E4400 (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1400E9828 (IppIndicatePacketsToIpsServiceChain.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall IppReceivePackets(__int64 a1, _QWORD *a2, bool a3, unsigned int a4)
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
  char v16; // al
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
  __int64 *v28; // rbx
  unsigned int v29; // r13d
  _DWORD *v30; // rcx
  bool v31; // zf
  _QWORD *v32; // r13
  __int64 v33; // r8
  _DWORD *v34; // rcx
  bool v35; // zf
  __int64 v36; // r13
  _QWORD *v37; // rax
  int *v38; // rbx
  int v39; // eax
  unsigned int LockArray_high; // eax
  __int64 v41; // rdi
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rbx
  KIRQL NewIrql; // [rsp+48h] [rbp-89h]
  char NewIrql_1; // [rsp+49h] [rbp-88h]
  int v48; // [rsp+4Ch] [rbp-85h]
  unsigned int v49; // [rsp+50h] [rbp-81h]
  __int64 v50; // [rsp+58h] [rbp-79h]
  __int64 v51; // [rsp+60h] [rbp-71h] BYREF
  __int64 *v52; // [rsp+68h] [rbp-69h]
  _QWORD *v53; // [rsp+70h] [rbp-61h] BYREF
  int v54; // [rsp+78h] [rbp-59h]
  int v55; // [rsp+7Ch] [rbp-55h]
  __int64 *v56; // [rsp+80h] [rbp-51h]
  __int64 v57; // [rsp+88h] [rbp-49h]
  int v58; // [rsp+90h] [rbp-41h]
  __int64 v59; // [rsp+98h] [rbp-39h]
  _DWORD *v60; // [rsp+A0h] [rbp-31h]
  _QWORD *v61[2]; // [rsp+A8h] [rbp-29h] BYREF
  __int64 v62; // [rsp+B8h] [rbp-19h] BYREF
  _QWORD *v63[2]; // [rsp+C8h] [rbp-9h] BYREF
  _QWORD *v64; // [rsp+D8h] [rbp+7h] BYREF
  _QWORD *v65; // [rsp+E0h] [rbp+Fh]
  _QWORD *v67; // [rsp+140h] [rbp+6Fh]
  bool v68; // [rsp+148h] [rbp+77h]
  bool v69; // [rsp+150h] [rbp+7Fh]

  v68 = a3;
  v67 = a2;
  v62 = 0LL;
  v5 = 0;
  v56 = *(__int64 **)(a1 + 8);
  v6 = a4 >> 1;
  v7 = a3;
  NewIrql = 0;
  v8 = a2;
  v59 = *v56;
  v69 = (a4 & 2) != 0;
  v9 = *(_QWORD *)(v59 + 40);
  v50 = v9;
  v54 = a4 & 1;
  if ( !a3 )
  {
    NewIrql = KfRaiseIrql(2u);
    v5 = NewIrql;
    v7 = NewIrql == 2;
    v68 = NewIrql == 2;
  }
  LODWORD(v6) = HIDWORD(KeGetPcr()[1].LockArray);
  v49 = v6;
  v10 = *((_QWORD *)qword_14022D8E8 + v6);
  v11 = (_QWORD *)(*(_QWORD *)(v9 + 20264) + ((unsigned __int64)(unsigned int)v6 << 8));
  v57 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 8 * v6);
  if ( (v56[49] & 1) != 0 )
    goto LABEL_40;
  v12 = (_DWORD *)(v10 + 21508);
  v31 = *(_DWORD *)(v10 + 21508) == 3;
  v60 = (_DWORD *)(v10 + 21508);
  if ( v31 )
  {
    LODWORD(v9) = v50;
LABEL_40:
    if ( !v7 )
      KeLowerIrql(v5);
    v53 = v8;
    if ( v8 )
    {
      v36 = v57;
      v37 = v8;
      do
      {
        v44 = v37[1];
        ++*(_QWORD *)(v36 + 48);
        ++*v11;
        *(_QWORD *)(v36 + 56) += *(unsigned int *)(v44 + 24);
        v45 = (__int64)v53;
        v11[1] += *(unsigned int *)(v44 + 24);
        IppDiscardReceivedPackets(v9, 10, 0, a1, v45, 3, -536854215);
        *(_DWORD *)(v45 + 140) = -1073741285;
        v37 = *(_QWORD **)v45;
        v53 = v37;
      }
      while ( v37 );
      v8 = v67;
      v7 = v68;
    }
    LOBYTE(a2) = v7;
    NetioDereferenceNetBufferListChain(v8, a2);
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
      *((_QWORD *)v13 + 1) = MEMORY[0xFFFFF78000000008];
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
    v15 = v50;
LABEL_11:
    v51 = 0LL;
    v61[0] = 0LL;
    v63[0] = 0LL;
    v64 = 0LL;
    v48 = 0;
    v52 = &v51;
    v61[1] = v61;
    v63[1] = v63;
    v65 = &v64;
    v16 = IpIpsAcquireServiceChainRundownProtection(v56[12]);
    v17 = v57;
    NewIrql_1 = v16;
    v18 = 64 - 32 / (1 << (*v12 - 1));
    v19 = *(_DWORD *)(v10 + 21504);
    v58 = v18;
    v55 = v19;
    do
    {
      v20 = *(unsigned int *)(v10 + 21504);
      if ( (_DWORD)v20 == v18 )
        break;
      v21 = v10 + 336 * v20;
      *(_DWORD *)(v10 + 21504) = v20 + 1;
      memset((void *)v21, 0, 0x150uLL);
      v22 = v54;
      v23 = v8;
      v8 = (_QWORD *)*v8;
      v53 = v23;
      v24 = (_BYTE)v54 << 7;
      *v23 = 0LL;
      v25 = v23[1];
      *(_QWORD *)(v21 + 8) = v23;
      *(_QWORD *)(v21 + 224) = a1;
      v26 = *(_BYTE *)(v21 + 186) & 0x7F | v24;
      *(_QWORD *)(v21 + 200) = v59;
      *(_BYTE *)(v21 + 186) = v26;
      v62 = v23[18];
      if ( !v22 )
      {
        ++*(_QWORD *)(v17 + 48);
        ++*v11;
        *(_QWORD *)(v17 + 56) += *(unsigned int *)(v25 + 24);
        v11[1] += *(unsigned int *)(v25 + 24);
      }
      if ( (*(int (__fastcall **)(__int64, __int64 *, __int64))(v15 + 88))(v21, &v62, v25) < 0 )
      {
        *v65 = v21;
        v65 = (_QWORD *)v21;
      }
      else
      {
        if ( !NewIrql_1 || (_BYTE)v54 )
          goto LABEL_17;
        IppIndicatePacketsToIpsServiceChain(a1, (unsigned int)&v53, (_DWORD)v53, 0, 0, 0);
        v32 = v53;
        if ( v53 )
        {
          if ( v53 == *(_QWORD **)(v21 + 8) && !*v53 )
          {
            v15 = v50;
LABEL_17:
            if ( v51
              && memcmp(
                   *(const void **)(v51 + 248),
                   *(const void **)(v21 + 248),
                   *(unsigned __int16 *)(*(_QWORD *)(v15 + 16) + 6LL)) )
            {
              IppDispatchReceivePacketHelper(v15, v59, (_DWORD)v56, (unsigned int)&v51, v48, (__int64)v61, (__int64)v63);
              v51 = 0LL;
              v48 = 0;
              v52 = &v51;
            }
            v27 = *(_BYTE *)(v21 + 184) & 0xEF;
            *(_BYTE *)(v21 + 16) = v69 | *(_BYTE *)(v21 + 16) & 0xFE;
            ++v48;
            *(_BYTE *)(v21 + 184) = (16 * v69) | v27;
            *v52 = v21;
            v52 = (__int64 *)v21;
            goto LABEL_19;
          }
          *(_QWORD *)(v21 + 8) = 0LL;
          IppCompleteAndFreePacketList((_QWORD *)v21, 1u);
          --*(_DWORD *)(v10 + 21504);
          LOBYTE(v33) = v68;
          IppReceivePackets(a1, v32, v33, 1LL);
        }
        else
        {
          *(_QWORD *)(v21 + 8) = 0LL;
          IppCompleteAndFreePacketList((_QWORD *)v21, 1u);
          --*(_DWORD *)(v10 + 21504);
        }
      }
LABEL_19:
      v15 = v50;
      v18 = v58;
    }
    while ( v8 );
    v12 = v60;
    v28 = v56;
    v15 = v50;
    if ( v51 )
    {
      IppDispatchReceivePacketHelper(v50, v59, (_DWORD)v56, (unsigned int)&v51, v48, (__int64)v61, (__int64)v63);
      v51 = 0LL;
      v52 = &v51;
    }
    if ( v61[0] )
      IppReceiveHeaderBatch(v50, v61);
    if ( NewIrql_1 )
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v28[12] + 16), 1u);
    if ( v63[0] )
      IppFragmentPackets(v50, v63[0]);
    if ( v64 )
      IppCompleteAndFreePacketList(v64, 1u);
    *(_DWORD *)(v10 + 21504) = v55;
    if ( v68 )
    {
      v29 = v49;
      v60 = v12;
      if ( !v8 )
        goto LABEL_32;
      continue;
    }
    break;
  }
  if ( v8 )
  {
    IppDequeueForwardInjectedPacketsAtDpc(v49);
    --*v12;
    v34 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v34 == 1 )
    {
      v35 = v34[32]-- == 1;
    }
    else
    {
      if ( *v34 != 2 )
      {
LABEL_70:
        KeLowerIrql(NewIrql);
        NewIrql = KfRaiseIrql(2u);
        v38 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        v39 = *v38;
        if ( *v38 )
        {
          if ( v39 == 1 )
          {
            ++v38[32];
          }
          else if ( v39 == 2 )
          {
            ++v38[28];
          }
        }
        else
        {
          if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v38 + 2)) )
          {
            *((_QWORD *)v38 + 1) = MEMORY[0xFFFFF78000000008];
            *v38 = 2;
            *((_OWORD *)v38 + 1) = 0LL;
            *((_OWORD *)v38 + 2) = 0LL;
            *((_OWORD *)v38 + 3) = 0LL;
            *((_OWORD *)v38 + 4) = 0LL;
            *((_OWORD *)v38 + 5) = 0LL;
            *((_OWORD *)v38 + 6) = 0LL;
          }
          else
          {
            *v38 = 1;
            *((_OWORD *)v38 + 2) = 0LL;
            *((_OWORD *)v38 + 3) = 0LL;
            *((_OWORD *)v38 + 4) = 0LL;
            *((_OWORD *)v38 + 5) = 0LL;
            *((_OWORD *)v38 + 6) = 0LL;
            *((_OWORD *)v38 + 7) = 0LL;
            v38[32] = 1;
          }
          v38[28] = 1;
        }
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        v41 = LockArray_high;
        v49 = LockArray_high;
        v10 = *((_QWORD *)qword_14022D8E8 + LockArray_high);
        v12 = (_DWORD *)(v10 + 21508);
        ++*(_DWORD *)(v10 + 21508);
        v42 = *(_QWORD *)(a1 + 104);
        v60 = (_DWORD *)(v10 + 21508);
        v43 = *(_QWORD *)(v42 + 8 * v41);
        v11 = (_QWORD *)(*(_QWORD *)(v50 + 20264) + (v41 << 8));
        v57 = v43;
        goto LABEL_11;
      }
      v35 = v34[28]-- == 1;
    }
    if ( v35 )
      *v34 = 0;
    goto LABEL_70;
  }
  v29 = v49;
LABEL_32:
  IppDequeueForwardInjectedPacketsAtDpc(v29);
  --*(_DWORD *)(v10 + 21508);
  v30 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v30 == 1 )
  {
    v31 = v30[32]-- == 1;
LABEL_34:
    if ( v31 )
      *v30 = 0;
  }
  else if ( *v30 == 2 )
  {
    v31 = v30[28]-- == 1;
    goto LABEL_34;
  }
  if ( !v68 )
    KeLowerIrql(NewIrql);
}
