/*
 * XREFs of RaidAdapterScsiMiniportIoctlWithAddress
 * Callers:
 *     RaidAdapterDeviceControlIrp
 *     RaUnitScsiMiniportIoctl
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaidAdapterFindUnit
 *     RaidAdapterMapUsermodeNvmeDoorbellAddress
 *     RaidAdapterPoFxIdleComponentFromMiniport
 *     RaidAdapterPostScatterGatherExecute
 *     RaidAdapterScatterGatherExecute
 *     RaidAdapterScatterGatherExecuteBidirectionalRequest
 *     RaidFreeRemappedScatterGatherListMdl
 *     RaidGetSrbIoctlFromIrp
 *     RaidSrbStatusToNtStatus
 *     RaidUnitPoFxIdleComponentFromMiniport
 *     RaUnitAcquireRemoveLock
 *     StorAllocateContiguousIoResources
 */

__int64 __fastcall RaidAdapterScsiMiniportIoctlWithAddress(__int64 a1, __int64 a2, int a3, char a4, char a5, int a6)
{
  _BYTE *v6; // rsi
  _QWORD *ContiguousIoResources; // r13
  __int64 v10; // r12
  _DWORD *v11; // r15
  __int64 v12; // rbx
  int SrbIoctlFromIrp; // eax
  int v14; // edi
  bool v15; // zf
  void *v16; // r15
  __int64 v17; // rdx
  _WORD *v18; // r12
  char *v19; // rax
  __int64 v20; // rax
  _MDL *Mdl; // rax
  char v22; // cl
  char v23; // r8
  char v24; // r9
  ULONG v25; // eax
  _BYTE *v26; // rdx
  _WORD *v27; // rcx
  _DWORD *v28; // r8
  __int64 v29; // rax
  _QWORD *v30; // rcx
  int v31; // eax
  __int64 v32; // rax
  ULONG v33; // r8d
  __int64 v34; // rdi
  int v35; // edi
  BOOLEAN v36; // di
  __int64 *v37; // rax
  __int64 v38; // rcx
  __int64 v39; // r8
  void (__fastcall *v40)(__int64, _QWORD, _QWORD); // rax
  _MDL *v41; // rcx
  int v42; // eax
  char v43; // al
  char *v44; // rdx
  POHANDLE *v45; // rcx
  _WORD *v46; // rax
  unsigned int v47; // ecx
  __int64 v48; // rax
  __int64 v49; // rcx
  _MDL *v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rcx
  char v53; // al
  __int64 v55; // rax
  KIRQL v56; // al
  __int64 v57; // rcx
  __int64 v58; // rdx
  void (__fastcall *v59)(__int64, _QWORD, bool); // rax
  __int64 v60; // rdx
  __int64 *v61; // rax
  __int64 v62; // rcx
  __int64 v63; // rax
  void (__fastcall *v64)(__int64, __int64, _QWORD); // rax
  __int64 v65; // rax
  _WORD *v66; // rax
  __int64 v67; // rdi
  __int16 IoPriorityHint; // ax
  _DWORD *v69; // r8
  _WORD *v70; // rdx
  __int64 *Unit; // rax
  _DWORD *v72; // rax
  _DWORD *v73; // rax
  __int64 v74; // rdx
  char v75; // bl
  unsigned __int8 v76; // r11
  char v77; // r8
  char v78; // r10
  char v79; // r9
  unsigned __int64 v80; // rcx
  unsigned __int8 *v81; // r14
  unsigned int v82; // eax
  unsigned int *v83; // r12
  __int64 v84; // rax
  unsigned __int64 v85; // r15
  int v86; // ecx
  char v87; // r14
  _BYTE *v88; // rax
  char *v89; // r9
  unsigned int v90; // eax
  char *Pool2; // rax
  char *ErrorLogEntry; // rax
  unsigned int v93; // ecx
  int v94; // ecx
  __int64 *v95; // rax
  __int64 v96; // r12
  __int64 *v97; // rax
  __int64 v98; // r9
  __int64 v99; // rdx
  void (__fastcall *v100)(__int64, _QWORD, _QWORD); // rax
  unsigned __int64 v101; // r8
  signed __int32 v102; // eax
  signed __int32 v103; // ett
  PIRP Irp; // [rsp+20h] [rbp-F8h]
  KIRQL v105; // [rsp+60h] [rbp-B8h]
  KIRQL v106; // [rsp+60h] [rbp-B8h]
  bool v108; // [rsp+64h] [rbp-B4h]
  unsigned int v109; // [rsp+64h] [rbp-B4h]
  int v110; // [rsp+68h] [rbp-B0h]
  unsigned int v111; // [rsp+6Ch] [rbp-ACh] BYREF
  __int64 v112; // [rsp+70h] [rbp-A8h]
  ULONG Length; // [rsp+78h] [rbp-A0h] BYREF
  PVOID IoObject; // [rsp+80h] [rbp-98h]
  char *v115; // [rsp+88h] [rbp-90h]
  int v116; // [rsp+90h] [rbp-88h]
  _WORD *v117; // [rsp+98h] [rbp-80h]
  _WORD *v118; // [rsp+A0h] [rbp-78h]
  __int64 *v119; // [rsp+A8h] [rbp-70h]
  PVOID VirtualAddress[2]; // [rsp+B0h] [rbp-68h] BYREF

  v6 = 0LL;
  v116 = a3;
  VirtualAddress[0] = 0LL;
  Length = 0;
  v111 = 0;
  v117 = 0LL;
  HIBYTE(v110) = 0;
  ContiguousIoResources = 0LL;
  v119 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  SrbIoctlFromIrp = RaidGetSrbIoctlFromIrp(a2, VirtualAddress, &Length, &v111, 2);
  v14 = SrbIoctlFromIrp;
  if ( SrbIoctlFromIrp < 0 )
  {
    *(_DWORD *)(a2 + 48) = SrbIoctlFromIrp;
    goto LABEL_63;
  }
  if ( *(_DWORD *)a1 == 1314275652 )
  {
    v10 = a1 + 176;
  }
  else if ( *(_DWORD *)a1 == 1094997074 )
  {
    v10 = a1 + 384;
  }
  v15 = *(_BYTE *)(v10 + 98) == 1;
  v14 = -1073741801;
  v16 = *(void **)(a1 + 8);
  IoObject = v16;
  v112 = v10;
  if ( v15 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x90uLL, 'rSaR');
    v11 = Pool2;
    if ( !Pool2 && IoObject )
    {
      ErrorLogEntry = (char *)IoAllocateErrorLogEntry(IoObject, 0x48u);
      if ( ErrorLogEntry )
      {
        *(_QWORD *)(ErrorLogEntry + 4) = 0LL;
        *(_QWORD *)(ErrorLogEntry + 28) = 0LL;
        *(_QWORD *)(ErrorLogEntry + 36) = 0LL;
        *((_DWORD *)ErrorLogEntry + 11) = 0;
        *(_DWORD *)ErrorLogEntry = 0x200000;
        *((_DWORD *)ErrorLogEntry + 6) = 0;
        *((_DWORD *)ErrorLogEntry + 3) = -2147221448;
        *((_DWORD *)ErrorLogEntry + 4) = 10;
        *((_DWORD *)ErrorLogEntry + 5) = -1073741801;
        *((_QWORD *)ErrorLogEntry + 6) = 64LL;
        *((_QWORD *)ErrorLogEntry + 7) = 144LL;
        *((_DWORD *)ErrorLogEntry + 16) = 1918067026;
        *((_DWORD *)ErrorLogEntry + 17) = 0x80000000;
        IoWriteErrorLogEntry(ErrorLogEntry);
      }
      else
      {
        _InterlockedIncrement(&RaidUnloggedErrors);
      }
      goto LABEL_63;
    }
    v18 = Pool2;
    if ( Pool2 )
    {
      *(_WORD *)Pool2 = 8;
      *((_DWORD *)Pool2 + 3) = 1;
      Pool2[2] = 40;
      *((_DWORD *)Pool2 + 2) = 1397899864;
      *((_DWORD *)Pool2 + 4) = 144;
      *((_DWORD *)Pool2 + 5) = 2;
      *((_WORD *)Pool2 + 18) = 2;
      *(_QWORD *)(Pool2 + 52) = 128LL;
      *((_WORD *)Pool2 + 64) = 1;
      *((_DWORD *)Pool2 + 33) = 4;
      v118 = Pool2;
      IoObject = Pool2;
      goto LABEL_11;
    }
  }
  else
  {
    v18 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'rSaR');
    if ( !v18 && v16 )
    {
      v19 = (char *)IoAllocateErrorLogEntry(v16, 0x48u);
      if ( v19 )
      {
        *(_QWORD *)(v19 + 4) = 0LL;
        *(_QWORD *)(v19 + 28) = 0LL;
        *(_QWORD *)(v19 + 36) = 0LL;
        *((_DWORD *)v19 + 11) = 0;
        *(_DWORD *)v19 = 0x200000;
        *((_DWORD *)v19 + 6) = 0;
        *((_DWORD *)v19 + 3) = -2147221448;
        *((_DWORD *)v19 + 4) = 10;
        *((_DWORD *)v19 + 5) = -1073741801;
        *((_QWORD *)v19 + 6) = 64LL;
        *((_QWORD *)v19 + 7) = 88LL;
        *((_DWORD *)v19 + 16) = 1918067026;
        *((_DWORD *)v19 + 17) = 0x80000000;
        IoWriteErrorLogEntry(v19);
      }
      else
      {
        _InterlockedIncrement(&RaidUnloggedErrors);
      }
    }
  }
  v118 = v18;
  v11 = v18;
  IoObject = v18;
  if ( !v18 )
  {
LABEL_62:
    v10 = v112;
    goto LABEL_63;
  }
LABEL_11:
  v20 = 316LL;
  if ( *(_DWORD *)a1 != 1314275652 )
  {
    v20 = 524LL;
  }
  ContiguousIoResources = StorAllocateContiguousIoResources(
                            ((*(_DWORD *)(v20 + a1) + 7) & 0xFFFFFFF8) + 1200,
                            v17,
                            (_QWORD *)a1);
  if ( !ContiguousIoResources )
  {
    if ( !*(_QWORD *)(a1 + 120) )
    {
      goto LABEL_62;
    }
    if ( _interlockedbittestandset((volatile signed __int32 *)(a1 + 128), 1u) )
    {
      goto LABEL_62;
    }
    ContiguousIoResources = *(_QWORD **)(a1 + 120);
    if ( !ContiguousIoResources )
    {
      goto LABEL_62;
    }
  }
  v12 = (__int64)(ContiguousIoResources + 6);
  *((_BYTE *)ContiguousIoResources + 64) &= 0x1Cu;
  *((_BYTE *)ContiguousIoResources + 65) &= 0x70u;
  *((_DWORD *)ContiguousIoResources + 12) = 523124044;
  ContiguousIoResources[7] = 0LL;
  *((_WORD *)ContiguousIoResources + 34) = -1;
  *((_BYTE *)ContiguousIoResources + 70) = -1;
  *((_DWORD *)ContiguousIoResources + 18) = 0;
  ContiguousIoResources[19] = 0LL;
  ContiguousIoResources[20] = 0LL;
  ContiguousIoResources[23] = 0LL;
  ContiguousIoResources[25] = 0LL;
  ContiguousIoResources[24] = 0LL;
  ContiguousIoResources[30] = 0LL;
  ContiguousIoResources[26] = 0LL;
  ContiguousIoResources[27] = 0LL;
  ContiguousIoResources[33] = 0LL;
  ContiguousIoResources[34] = 0LL;
  ContiguousIoResources[21] = 0LL;
  ContiguousIoResources[93] = 0LL;
  ContiguousIoResources[94] = 0LL;
  ContiguousIoResources[95] = 0LL;
  ContiguousIoResources[96] = 0LL;
  ContiguousIoResources[99] = 0LL;
  ContiguousIoResources[101] = 0LL;
  ContiguousIoResources[102] = 0LL;
  *((_DWORD *)ContiguousIoResources + 206) = 0;
  *((_WORD *)ContiguousIoResources + 414) = -1;
  ContiguousIoResources[104] = 0LL;
  *((_DWORD *)ContiguousIoResources + 212) = -1;
  *((_DWORD *)ContiguousIoResources + 214) = 0;
  *((_DWORD *)ContiguousIoResources + 216) = 0;
  ContiguousIoResources[109] = 0LL;
  *((_OWORD *)ContiguousIoResources + 55) = 0LL;
  ContiguousIoResources[112] = 0LL;
  ContiguousIoResources[113] = 0LL;
  ContiguousIoResources[114] = 0LL;
  ContiguousIoResources[115] = 0LL;
  if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledDeviceUsageNoInline() )
  {
    *((_DWORD *)ContiguousIoResources + 232) = -1;
  }
  v115 = (char *)VirtualAddress[0];
  Mdl = IoAllocateMdl(VirtualAddress[0], Length, 0, 0, 0LL);
  ContiguousIoResources[19] = Mdl;
  if ( !Mdl )
  {
    goto LABEL_62;
  }
  *((_BYTE *)ContiguousIoResources + 64) |= 1u;
  MmBuildMdlForNonPagedPool(Mdl);
  v22 = a5;
  v23 = v116;
  v24 = a4;
  BYTE2(v110) = a5;
  LOBYTE(v110) = v116;
  BYTE1(v110) = a4;
  if ( a6 == 1 )
  {
    Unit = RaidAdapterFindUnit(a1, v110);
    v22 = a5;
    v23 = v116;
    v24 = a4;
    v119 = Unit;
    ContiguousIoResources[34] = Unit;
  }
  if ( *(_BYTE *)(v112 + 98) == 1 )
  {
    v66 = v118;
    v67 = *((unsigned int *)v18 + 13);
    v117 = v18;
    *((_QWORD *)v18 + 12) = v12;
    *((_DWORD *)v66 + 5) = 2;
    *((_DWORD *)v66 + 6) = 192;
    *((_QWORD *)v18 + 10) = a2;
    IoPriorityHint = IoGetIoPriorityHint((PIRP)a2);
    v69 = v115;
    v70 = v118;
    v18[18] = IoPriorityHint;
    v26 = v70 + 1;
    *((_DWORD *)v18 + 10) = v69[3];
    *((_DWORD *)v18 + 15) = Length;
    LOBYTE(IoPriorityHint) = v116;
    *((_QWORD *)v18 + 8) = v69;
    *((_BYTE *)v18 + v67 + 8) = IoPriorityHint;
    *((_BYTE *)v18 + v67 + 9) = a4;
    *((_BYTE *)v18 + v67 + 10) = a5;
    ContiguousIoResources[27] = v18;
    ContiguousIoResources[28] = *((_QWORD *)v18 + 10);
    v29 = *((_QWORD *)v18 + 8);
  }
  else
  {
    v25 = Length;
    v26 = v18 + 1;
    *((_BYTE *)v18 + 7) = v22;
    v27 = v118;
    *((_BYTE *)v18 + 5) = v23;
    v28 = v115;
    *((_DWORD *)v18 + 4) = v25;
    *((_QWORD *)v27 + 3) = v28;
    *((_QWORD *)v18 + 6) = v12;
    *v18 = 88;
    *((_BYTE *)v18 + 2) = 2;
    *((_BYTE *)v18 + 6) = v24;
    *((_DWORD *)v18 + 3) = 192;
    *((_DWORD *)v27 + 5) = v28[3];
    ContiguousIoResources[27] = v18;
    ContiguousIoResources[28] = a2;
    v29 = *((_QWORD *)v27 + 3);
  }
  ContiguousIoResources[29] = v29;
  v30 = ContiguousIoResources + 150;
  v31 = *(_DWORD *)a1;
  if ( *v26 == 40 )
  {
    v15 = v31 == 1314275652;
    v32 = 316LL;
    if ( !v15 )
    {
      v32 = 524LL;
    }
    if ( ((*(_DWORD *)(v32 + a1) + 7) & 0xFFFFFFF8) != 0 )
    {
      *((_QWORD *)v18 + 13) = v30;
    }
  }
  else
  {
    v15 = v31 == 1314275652;
    v65 = 316LL;
    if ( !v15 )
    {
      v65 = 524LL;
    }
    if ( ((*(_DWORD *)(v65 + a1) + 7) & 0xFFFFFFF8) != 0 )
    {
      *((_QWORD *)v18 + 7) = v30;
    }
  }
  KeInitializeEvent((PRKEVENT)(ContiguousIoResources + 89), NotificationEvent, 0);
  ContiguousIoResources[88] = RaidXrbSignalCompletion;
  if ( *(_QWORD *)(a1 + 4960) )
  {
    if ( (*(_BYTE *)(a1 + 108) & 1) != 0 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(a1 + 5280));
      if ( (*(_BYTE *)(a1 + 108) & 2) != 0 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(a1 + 5288));
      }
    }
    v33 = 5;
    if ( !*(_DWORD *)(a1 + 92) )
    {
      v33 = 1;
    }
    PoFxActivateComponent(**(POHANDLE **)(a1 + 4960), 0, v33);
    v115 = (char *)VirtualAddress[0];
  }
  if ( *(_BYTE *)(a1 + 4370) )
  {
    v105 = KfRaiseIrql(2u);
    if ( *(_BYTE *)(a1 + 4370) )
    {
      v34 = ContiguousIoResources[27];
      if ( *(_BYTE *)(v34 + 2) == 40 )
      {
        v35 = *(_DWORD *)(v34 + 24);
      }
      else
      {
        v35 = *(_DWORD *)(v34 + 12);
      }
      if ( (*(_BYTE *)(a1 + 4371) & 4) != 0 )
      {
        v36 = (v35 & 0x40) != 0;
        if ( ContiguousIoResources[19] )
        {
          v37 = (__int64 *)(a1 + 880);
          if ( a1 != -880 )
          {
            v38 = *v37;
            if ( *v37 )
            {
              v39 = *(_QWORD *)(v38 + 8);
              if ( v39 )
              {
                if ( *(int *)(a1 + 908) >= 3
                  && (v40 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(v39 + 240)) != 0LL )
                {
                  v40(v38, ContiguousIoResources[19], v36);
                }
                else
                {
                  KeFlushIoBuffers((PMDL)ContiguousIoResources[19], v36, 1u);
                }
              }
            }
          }
        }
        v41 = (_MDL *)ContiguousIoResources[23];
        if ( v41 )
        {
          v97 = (__int64 *)(a1 + 880);
          if ( a1 != -880 )
          {
            v98 = *v97;
            if ( *v97 )
            {
              v99 = *(_QWORD *)(v98 + 8);
              if ( v99 )
              {
                if ( *(int *)(a1 + 908) >= 3
                  && (v100 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(v99 + 240)) != 0LL )
                {
                  v100(v98, ContiguousIoResources[23], v36);
                }
                else
                {
                  KeFlushIoBuffers(v41, v36, 1u);
                }
              }
            }
          }
        }
      }
      else
      {
        if ( ContiguousIoResources[23] )
        {
          v42 = RaidAdapterScatterGatherExecuteBidirectionalRequest(a1, (__int64)(ContiguousIoResources + 6));
          goto LABEL_45;
        }
        if ( (v35 & 0xC0) != 0 )
        {
          v42 = RaidAdapterScatterGatherExecute(a1, (__int64)(ContiguousIoResources + 6));
          goto LABEL_45;
        }
      }
    }
    v42 = RaidAdapterPostScatterGatherExecute(a1, (__int64)(ContiguousIoResources + 6));
LABEL_45:
    v14 = v42;
    KeLowerIrql(v105);
    goto LABEL_46;
  }
  v14 = RaidAdapterPostScatterGatherExecute(a1, (__int64)(ContiguousIoResources + 6));
LABEL_46:
  if ( v14 >= 0 )
  {
    KeWaitForSingleObject(ContiguousIoResources + 89, Executive, 0, 0, 0LL);
    v14 = RaidSrbStatusToNtStatus(*((_BYTE *)v18 + 3));
  }
  v43 = *((_BYTE *)ContiguousIoResources + 65);
  if ( (v43 & 1) != 0 )
  {
    RaidAdapterPoFxIdleComponentFromMiniport(a1, *((_DWORD *)ContiguousIoResources + 199));
    *((_BYTE *)ContiguousIoResources + 65) &= ~1u;
    v43 = *((_BYTE *)ContiguousIoResources + 65);
  }
  if ( (v43 & 2) == 0 )
  {
    goto LABEL_51;
  }
  if ( a6 == 1 )
  {
    v96 = (__int64)v119;
    if ( !v119 )
    {
LABEL_51:
      v44 = v115;
      goto LABEL_52;
    }
  }
  else
  {
    v95 = RaidAdapterFindUnit(a1, v110);
    v96 = (__int64)v95;
    if ( !v95 || (unsigned int)RaUnitAcquireRemoveLock((__int64)v95, (_IRP *)a2, 1) )
    {
      goto LABEL_51;
    }
  }
  RaidUnitPoFxIdleComponentFromMiniport(v96, *((_DWORD *)ContiguousIoResources + 199));
  *((_BYTE *)ContiguousIoResources + 65) &= ~2u;
  if ( a6 == 1 )
  {
    goto LABEL_51;
  }
  v101 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
  v102 = *(_DWORD *)(v101 + *(_QWORD *)(v96 + 40));
  while ( (v102 & 1) == 0 )
  {
    v103 = v102;
    v102 = _InterlockedCompareExchange((volatile signed __int32 *)(v101 + *(_QWORD *)(v96 + 40)), v102 - 2, v102);
    if ( v103 == v102 )
    {
      goto LABEL_226;
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v96 + 1032), 0xFFFFFFFF) == 1 )
  {
    KeSetEvent((PRKEVENT)(v96 + 520), 0, 0);
  }
LABEL_226:
  v44 = (char *)VirtualAddress[0];
LABEL_52:
  v45 = *(POHANDLE **)(a1 + 4960);
  if ( v45 )
  {
    PoFxIdleComponent(*v45, 0, 0);
    v44 = (char *)VirtualAddress[0];
  }
  if ( v14 < 0 )
  {
    goto LABEL_62;
  }
  if ( *(_QWORD *)(v44 + 4) != 0x5551455441455243LL || (*((_DWORD *)v44 + 17) & 0x30) != 0x10 )
  {
    v46 = v117;
    v10 = v112;
    goto LABEL_58;
  }
  v14 = RaidAdapterMapUsermodeNvmeDoorbellAddress(
          a1,
          (_IRP *)a2,
          (__int64)(v44 + 28),
          (__int64)&v44[*((unsigned int *)v44 + 9) + 28]);
  v46 = v117;
  v11 = IoObject;
  v10 = v112;
  if ( v14 < 0 )
  {
LABEL_63:
    v48 = 0LL;
    goto LABEL_64;
  }
LABEL_58:
  if ( *((_BYTE *)v11 + 2) == 40 )
  {
    v93 = *((_DWORD *)v46 + 15);
    if ( v111 < v93 )
    {
      v93 = v111;
    }
    v48 = v93;
  }
  else
  {
    v47 = v11[4];
    if ( v111 < v47 )
    {
      v47 = v111;
    }
    v48 = v47;
  }
LABEL_64:
  *(_QWORD *)(a2 + 56) = v48;
  if ( ContiguousIoResources )
  {
    if ( v12 )
    {
      if ( *(_QWORD *)(v12 + 112) )
      {
        v55 = *(_QWORD *)(v12 + 168);
        if ( *(_BYTE *)(v55 + 2) == 40 )
        {
          v108 = (*(_DWORD *)(v55 + 24) & 0x40) == 0;
        }
        else
        {
          v108 = (*(_BYTE *)(v55 + 12) & 0x40) == 0;
        }
        if ( RaidVerifierEnabled )
        {
          RaidFreeRemappedScatterGatherListMdl(v12);
        }
        v56 = KfRaiseIrql(2u);
        v106 = v56;
        if ( *(_QWORD *)(v12 + 216) != -880LL )
        {
          v57 = *(_QWORD *)(*(_QWORD *)(v12 + 216) + 880LL);
          if ( v57 )
          {
            v58 = *(_QWORD *)(v57 + 8);
            if ( v58 )
            {
              v59 = *(void (__fastcall **)(__int64, _QWORD, bool))(v58 + 96);
              if ( v59 )
              {
                v59(v57, *(_QWORD *)(v12 + 112), v108);
              }
              v56 = v106;
            }
          }
        }
        v60 = *(_QWORD *)(v12 + 152);
        *(_QWORD *)(v12 + 112) = 0LL;
        *(_QWORD *)(v12 + 144) = 0LL;
        if ( v60 )
        {
          v61 = (__int64 *)(*(_QWORD *)(v12 + 216) + 880LL);
          if ( *(_QWORD *)(v12 + 216) != -880LL )
          {
            v62 = *v61;
            if ( *v61 )
            {
              v63 = *(_QWORD *)(v62 + 8);
              if ( v63 )
              {
                v64 = *(void (__fastcall **)(__int64, __int64, _QWORD))(v63 + 96);
                if ( v64 )
                {
                  v64(v62, v60, 0LL);
                }
              }
            }
          }
          v56 = v106;
          *(_QWORD *)(v12 + 152) = 0LL;
        }
        KeLowerIrql(v56);
      }
      v49 = *(_QWORD *)(v12 + 104);
      if ( v49 && (*(_BYTE *)(v12 + 16) & 1) != 0 )
      {
        if ( (*(_BYTE *)(v49 + 10) & 2) != 0 )
        {
          MmUnlockPages((PMDL)v49);
        }
        IoFreeMdl(*(PMDL *)(v12 + 104));
        *(_BYTE *)(v12 + 16) &= ~1u;
        *(_QWORD *)(v12 + 104) = 0LL;
      }
      v50 = *(_MDL **)(v12 + 136);
      if ( v50 )
      {
        MmUnlockPages(v50);
        IoFreeMdl(*(PMDL *)(v12 + 136));
        *(_QWORD *)(v12 + 136) = 0LL;
      }
    }
    if ( ContiguousIoResources == *(_QWORD **)(a1 + 120) )
    {
      _interlockedbittestandreset((volatile signed __int32 *)(a1 + 128), 0);
    }
    else
    {
      if ( *(_DWORD *)a1 == 1094997074 )
      {
        if ( *(_BYTE *)(a1 + 888) && *(_DWORD *)(a1 + 908) == 3 )
        {
LABEL_210:
          LOBYTE(Irp) = 1;
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD *, _DWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 880) + 8LL)
                                                                           + 24LL))(
            *(_QWORD *)(a1 + 880),
            *((unsigned int *)ContiguousIoResources + 4),
            ContiguousIoResources[3],
            ContiguousIoResources,
            (_DWORD)Irp);
          goto LABEL_75;
        }
      }
      else if ( *(_DWORD *)a1 == 1314275652 && *(_BYTE *)(a1 + 1152) && *(_DWORD *)(a1 + 1172) == 3 )
      {
        goto LABEL_210;
      }
      MmFreeContiguousMemory(ContiguousIoResources);
    }
  }
LABEL_75:
  if ( v11 )
  {
    if ( *(_BYTE *)(v10 + 98) == 1 )
    {
      v73 = v117;
      if ( !v117 )
      {
        v73 = v11;
      }
      *((_QWORD *)v73 + 10) = 0LL;
      *((_QWORD *)v73 + 13) = 0LL;
    }
    else
    {
      *((_QWORD *)v11 + 6) = 0LL;
      *((_QWORD *)v11 + 7) = 0LL;
    }
    ExFreePoolWithTag(v11, 'rSaR');
  }
  v15 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v14;
  if ( v15 )
  {
    goto LABEL_82;
  }
  *(_OWORD *)VirtualAddress = 0LL;
  IoGetActivityIdIrp((PIRP)a2, (LPGUID)VirtualAddress);
  v52 = *(_QWORD *)(a2 + 184);
  v53 = *(_BYTE *)v52;
  if ( *(_BYTE *)v52 != 15 )
  {
    if ( v53 == 14 )
    {
      if ( (byte_140176512 & 8) != 0 )
      {
        LODWORD(Irp) = *(_DWORD *)(a2 + 48);
        McTemplateK0pd_EtwWriteTransfer(v52, &EventNonReadWriteRequestComplete, (const GUID *)VirtualAddress, a2, Irp);
      }
    }
    else if ( v53 == 27 )
    {
      if ( *(_BYTE *)(v52 + 1) != 7 || *(_DWORD *)(v52 + 8) )
      {
        if ( (byte_140176512 & 0x20) != 0 )
        {
          LODWORD(Irp) = *(_DWORD *)(a2 + 48);
          McTemplateK0pd_EtwWriteTransfer(v52, &EventPnpRequestComplete, (const GUID *)VirtualAddress, a2, Irp);
        }
      }
      else if ( (byte_140176512 & 0x40) != 0 )
      {
        v72 = *(_DWORD **)(a2 + 56);
        if ( v72 )
        {
          LODWORD(v6) = *v72;
        }
        LODWORD(Irp) = (_DWORD)v6;
        McTemplateK0pqd_EtwWriteTransfer(v52, v51, (const GUID *)VirtualAddress, a2, Irp, *(_DWORD *)(a2 + 48));
      }
    }
    goto LABEL_82;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_82;
  }
  v74 = *(_QWORD *)(v52 + 8);
  v75 = 0;
  v76 = 0;
  v77 = 0;
  v78 = 0;
  v79 = 0;
  if ( *(_BYTE *)(v74 + 2) != 40 )
  {
    v80 = *(unsigned __int8 *)(v74 + 72);
    v6 = *(_BYTE **)(v74 + 32);
    v76 = *(_BYTE *)(v74 + 11);
    v75 = *(_BYTE *)(v74 + 4);
    if ( !*(_BYTE *)(v74 + 2) )
    {
      goto LABEL_126;
    }
    goto LABEL_82;
  }
  v81 = 0LL;
  if ( *(_DWORD *)(v74 + 20) )
  {
    goto LABEL_82;
  }
  v82 = *(_DWORD *)(v74 + 56);
  v111 = 0;
  v109 = v82;
  if ( !v82 )
  {
    goto LABEL_170;
  }
  v83 = (unsigned int *)(v74 + 120);
  while ( 1 )
  {
    v84 = *v83;
    if ( (unsigned int)v84 < 0x80 )
    {
      goto LABEL_142;
    }
    v85 = *(unsigned int *)(v74 + 16);
    if ( (unsigned int)v84 >= (unsigned int)v85 )
    {
      goto LABEL_142;
    }
    v86 = *(_DWORD *)(v74 + v84);
    if ( v86 == 64 )
    {
      if ( v84 + 40 <= v85 )
      {
        if ( *(_BYTE *)(v74 + v84 + 10) )
        {
          goto LABEL_167;
        }
        goto LABEL_168;
      }
      goto LABEL_142;
    }
    v94 = v86 - 65;
    if ( v94 )
    {
      break;
    }
    if ( v84 + 56 <= v85 )
    {
      if ( *(_BYTE *)(v74 + v84 + 10) )
      {
LABEL_167:
        v81 = (unsigned __int8 *)(v84 + v74 + 24);
      }
LABEL_168:
      v6 = *(_BYTE **)(v74 + v84 + 16);
      goto LABEL_169;
    }
LABEL_142:
    ++v83;
    if ( ++v111 >= v109 )
    {
      goto LABEL_170;
    }
  }
  if ( v94 != 1 || v84 + 40 > v85 )
  {
    goto LABEL_142;
  }
  if ( *(_DWORD *)(v74 + v84 + 12) )
  {
    v81 = (unsigned __int8 *)(v84 + v74 + 32);
  }
  v6 = *(_BYTE **)(v74 + v84 + 24);
LABEL_169:
  v75 = *(_BYTE *)(v74 + v84 + 8);
  v76 = *(_BYTE *)(v74 + v84 + 9);
LABEL_170:
  if ( v81 )
  {
    v80 = *v81;
LABEL_126:
    LOBYTE(v80) = v80 - 8;
    if ( (v80 & 0x5D) == 0 )
    {
      if ( *(_BYTE *)(v74 + 3) == 1 || !v6 || !v76 )
      {
        goto LABEL_128;
      }
      v87 = 0;
      v80 = (unsigned __int64)&v6[v76];
      v88 = v6 + 8;
      if ( (unsigned __int8)((*v6 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v88 <= v80 )
        {
          v78 = v6[2];
          v77 = v6[1] & 0xF;
          v79 = v6[3];
          goto LABEL_156;
        }
      }
      else if ( (unsigned __int64)v88 <= v80 )
      {
        v89 = v6 + 13;
        v77 = v6[2] & 0xF;
        v90 = v76;
        if ( (unsigned int)(unsigned __int8)v6[7] + 8 <= v76 )
        {
          v90 = (unsigned __int8)v6[7] + 8;
        }
        v80 = (unsigned __int64)&v6[v90];
        if ( (unsigned __int64)v89 <= v80 )
        {
          v78 = v6[12];
        }
        if ( (unsigned __int64)(v6 + 14) > v80 )
        {
          v79 = 0;
        }
        else
        {
          v79 = *v89;
        }
LABEL_156:
        v87 = 1;
      }
      if ( !v87 )
      {
LABEL_128:
        v79 = 0;
        v78 = 0;
        v77 = 0;
      }
      LODWORD(Irp) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(
        v80,
        v74,
        (const GUID *)VirtualAddress,
        a2,
        Irp,
        *(_BYTE *)(v74 + 3),
        v75,
        v77,
        v78,
        v79,
        a2);
    }
  }
LABEL_82:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v14;
}
