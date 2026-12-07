/*
 * XREFs of RaidPnPPassToMiniPort
 * Callers:
 *     NvmeAdapterQueryCapabilitiesIrpCompletion
 *     NvmeAdapterStopDeviceIrp
 *     RaidAdapterQueryCapabilitiesIrpCompletion
 *     RaidAdapterReleaseResources
 *     RaidAdapterStopDeviceIrp
 *     RaUnitQueryCapabilitiesIrp
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledDeviceUsageNoInline
 *     IsDmarEnabled
 *     McTemplateK0qjzzuuujsssqpquqqq_EtwWriteTransfer
 *     RaidAdapterPoFxActivateComponent
 *     RaidAdapterPoFxIdleComponent
 *     RaidAdapterPoFxIdleComponentFromMiniport
 *     RaidAdapterPostScatterGatherExecute
 *     RaidAdapterRaiseIrqlAndExecuteXrb
 *     RaidDriverGetName
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidUnitPoFxIdleComponentFromMiniport
 *     RaidXrbDeallocateResources
 *     StorAllocateContiguousIoResources
 *     WPP_SF_DDD
 *     WPP_SF_qDD
 *     WPP_SF_qqq
 */

__int64 __fastcall RaidPnPPassToMiniPort(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, unsigned int a5)
{
  __int64 v5; // rdi
  _BYTE *v6; // rbp
  char v7; // bl
  __int64 v8; // rsi
  int v9; // ecx
  __int64 v10; // rax
  _QWORD *ContiguousIoResources; // rdx
  unsigned int *v12; // r14
  __int64 v13; // r15
  unsigned int v14; // r13d
  unsigned int v15; // r12d
  __int64 v16; // rax
  void *v17; // r13
  char *ErrorLogEntry; // rax
  char *v19; // r8
  __int64 v20; // rax
  char *v21; // rcx
  int v22; // eax
  bool v23; // zf
  __int64 v24; // rax
  char v25; // dl
  __int64 v26; // rbp
  __int64 v27; // rcx
  ULONG v28; // r8d
  POHANDLE v29; // rcx
  ULONG v30; // r8d
  int v31; // eax
  int v32; // ebp
  unsigned int v33; // ebp
  POHANDLE *v34; // rcx
  unsigned int v36; // ecx
  unsigned int *Pool2; // rax
  __int64 v38; // rax
  char v39; // al
  __int64 v40; // rbp
  __int64 v41; // r12
  unsigned int *v42; // rax
  __int64 v43; // rcx
  const wchar_t *v44; // r12
  char v45; // r11
  char v46; // r13
  const char *v47; // rcx
  const char *v48; // r8
  char v49; // bl
  const char *v50; // r9
  __int128 *v51; // r10
  int v52; // edi
  const wchar_t *v53; // rdx
  __int64 v54; // [rsp+20h] [rbp-128h]
  __int64 v55; // [rsp+28h] [rbp-120h]
  int v56; // [rsp+88h] [rbp-C0h]
  int v57; // [rsp+90h] [rbp-B8h]
  _QWORD *BaseAddress; // [rsp+B8h] [rbp-90h]
  char *i; // [rsp+C0h] [rbp-88h]
  unsigned int v61; // [rsp+C8h] [rbp-80h]
  unsigned int *v62; // [rsp+D0h] [rbp-78h]
  __int128 v63; // [rsp+D8h] [rbp-70h] BYREF
  LARGE_INTEGER Interval; // [rsp+E8h] [rbp-60h] BYREF
  __int128 v65; // [rsp+F0h] [rbp-58h] BYREF
  __int128 v66; // [rsp+100h] [rbp-48h] BYREF

  v5 = *(_QWORD *)(a1 + 64);
  *(_QWORD *)&v63 = a1;
  v6 = 0LL;
  *(_QWORD *)&v65 = a4;
  v7 = 0;
  v62 = 0LL;
  if ( *(_DWORD *)v5 == 1431193940 )
  {
    v8 = *(_QWORD *)(v5 + 24);
  }
  else
  {
    v8 = v5;
  }
  if ( *(_DWORD *)v5 != 1431193940 )
  {
    v5 = 0LL;
  }
  if ( !*(_QWORD *)(v8 + 608) || !*(_QWORD *)(v8 + 616) )
  {
    return 0LL;
  }
  Interval.QuadPart = -1000LL;
  v9 = *(_DWORD *)v8;
  v10 = 316LL;
  v61 = 0;
  ContiguousIoResources = 0LL;
  if ( *(_DWORD *)v8 != 1314275652 )
  {
    v10 = 524LL;
  }
  BaseAddress = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0;
  v15 = (*(_DWORD *)(v10 + v8) + 7) & 0xFFFFFFF8;
  if ( v9 == 1314275652 )
  {
    v16 = v8 + 274;
  }
  else
  {
    v16 = v8 + 482;
    if ( v9 != 1094997074 )
    {
      v16 = 98LL;
    }
  }
  for ( i = (char *)v16; ; v16 = (__int64)i )
  {
    if ( v12 )
    {
      goto LABEL_20;
    }
    v17 = *(void **)(v8 + 8);
    if ( *(_BYTE *)v16 == 1 )
    {
      Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xA8uLL, 'rSaR');
      v12 = Pool2;
      if ( Pool2 )
      {
        *((_BYTE *)Pool2 + 2) = 40;
        *(_WORD *)Pool2 = 8;
        Pool2[2] = 1397899864;
        Pool2[3] = 1;
        Pool2[4] = 168;
        Pool2[5] = 37;
        *((_WORD *)Pool2 + 18) = 2;
        Pool2[13] = 128;
        Pool2[14] = 1;
        *((_WORD *)Pool2 + 64) = 1;
        Pool2[33] = 4;
        Pool2[30] = 144;
        goto LABEL_19;
      }
      if ( !v17 )
      {
        goto LABEL_19;
      }
      ErrorLogEntry = (char *)IoAllocateErrorLogEntry(v17, 0x48u);
      if ( !ErrorLogEntry )
      {
        goto LABEL_18;
      }
      *(_QWORD *)(ErrorLogEntry + 4) = 0LL;
      *(_QWORD *)(ErrorLogEntry + 28) = 0LL;
      *(_QWORD *)(ErrorLogEntry + 36) = 0LL;
      *((_DWORD *)ErrorLogEntry + 11) = 0;
      *((_QWORD *)ErrorLogEntry + 7) = 168LL;
LABEL_77:
      *(_DWORD *)ErrorLogEntry = 0x200000;
      *((_DWORD *)ErrorLogEntry + 6) = 0;
      *((_DWORD *)ErrorLogEntry + 3) = -2147221448;
      *((_DWORD *)ErrorLogEntry + 4) = 10;
      *((_DWORD *)ErrorLogEntry + 5) = -1073741801;
      *((_QWORD *)ErrorLogEntry + 6) = 64LL;
      *((_DWORD *)ErrorLogEntry + 16) = 1918067026;
      *((_DWORD *)ErrorLogEntry + 17) = 0x80000000;
      IoWriteErrorLogEntry(ErrorLogEntry);
      goto LABEL_19;
    }
    v12 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'rSaR');
    if ( v12 || !v17 )
    {
      goto LABEL_19;
    }
    ErrorLogEntry = (char *)IoAllocateErrorLogEntry(v17, 0x48u);
    if ( ErrorLogEntry )
    {
      *(_QWORD *)(ErrorLogEntry + 4) = 0LL;
      *(_QWORD *)(ErrorLogEntry + 28) = 0LL;
      *(_QWORD *)(ErrorLogEntry + 36) = 0LL;
      *((_DWORD *)ErrorLogEntry + 11) = 0;
      *((_QWORD *)ErrorLogEntry + 7) = 88LL;
      goto LABEL_77;
    }
LABEL_18:
    _InterlockedAdd(&RaidUnloggedErrors, 1u);
LABEL_19:
    v14 = v61;
    ContiguousIoResources = BaseAddress;
LABEL_20:
    if ( !ContiguousIoResources )
    {
      ContiguousIoResources = StorAllocateContiguousIoResources(v15 + 1200, 0LL, (_QWORD *)v8);
      BaseAddress = ContiguousIoResources;
    }
    if ( v12 && ContiguousIoResources )
    {
      break;
    }
    v36 = v14++;
    v61 = v14;
    if ( v36 >= 3 )
    {
      v33 = -1073741801;
      goto LABEL_66;
    }
    KeDelayExecutionThread(0, 0, &Interval);
    ContiguousIoResources = BaseAddress;
  }
  v13 = (__int64)(ContiguousIoResources + 6);
  *((_BYTE *)ContiguousIoResources + 64) &= 0x1Cu;
  *((_BYTE *)ContiguousIoResources + 65) &= 0x70u;
  *((_DWORD *)ContiguousIoResources + 12) = 523124044;
  *((_DWORD *)ContiguousIoResources + 212) = -1;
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
    *(_DWORD *)(v13 + 880) = -1;
  }
  *(_QWORD *)(v13 + 168) = v12;
  *(_QWORD *)(v13 + 176) = *((_QWORD *)v12 + 6);
  if ( *i == 1 )
  {
    v40 = v12[13];
    *((_QWORD *)v12 + 8) = v65;
    v6 = (char *)v12 + v40;
    v12[15] = a5;
    v12[5] = 37;
    v19 = (char *)v12 + v12[30];
    *((_QWORD *)v12 + 12) = v13;
    v12[6] = 256;
    v12[10] = 10;
    v62 = v12;
    *(_DWORD *)v19 = 98;
    *((_DWORD *)v19 + 1) = 16;
    *((_DWORD *)v19 + 3) = a2;
    v19[8] = 0;
    v20 = *((_QWORD *)v12 + 8);
  }
  else
  {
    *((_QWORD *)v12 + 3) = v65;
    v19 = 0LL;
    v12[4] = a5;
    v12[2] = a2;
    v20 = v65;
    *((_QWORD *)v12 + 6) = v13;
    *((_BYTE *)v12 + 2) = 37;
    *(_WORD *)v12 = 88;
    *((_BYTE *)v12 + 4) = 0;
    v12[3] = 256;
    v12[5] = 10;
  }
  *(_QWORD *)(v13 + 184) = v20;
  v21 = (char *)(BaseAddress + 150);
  v22 = *(_DWORD *)v8;
  if ( *((_BYTE *)v12 + 2) == 40 )
  {
    v23 = v22 == 1314275652;
    v24 = 316LL;
    if ( !v23 )
    {
      v24 = 524LL;
    }
    if ( ((*(_DWORD *)(v24 + v8) + 7) & 0xFFFFFFF8) != 0 )
    {
      *((_QWORD *)v12 + 13) = v21;
    }
  }
  else
  {
    v23 = v22 == 1314275652;
    v38 = 316LL;
    if ( !v23 )
    {
      v38 = 524LL;
    }
    if ( ((*(_DWORD *)(v38 + v8) + 7) & 0xFFFFFFF8) != 0 )
    {
      *((_QWORD *)v12 + 7) = v21;
    }
  }
  v25 = *i;
  if ( **(_DWORD **)(v63 + 64) == 1431193940 )
  {
    v39 = *(_BYTE *)(v5 + 104);
    if ( v25 == 1 )
    {
      v6[8] = v39;
      v6[9] = *(_BYTE *)(v5 + 105);
      v6[10] = *(_BYTE *)(v5 + 106);
    }
    else
    {
      *((_BYTE *)v12 + 5) = v39;
      *((_BYTE *)v12 + 6) = *(_BYTE *)(v5 + 105);
      *((_BYTE *)v12 + 7) = *(_BYTE *)(v5 + 106);
    }
  }
  else if ( v25 == 1 )
  {
    *((_DWORD *)v19 + 4) = 1;
    *((_WORD *)v6 + 4) = 0;
    v6[10] = 0;
  }
  else
  {
    v12[16] = 1;
    *(_WORD *)((char *)v12 + 5) = 0;
    *((_BYTE *)v12 + 7) = 0;
  }
  KeInitializeEvent((PRKEVENT)(v13 + 664), NotificationEvent, 0);
  *(_QWORD *)(v13 + 656) = RaidXrbSignalCompletion;
  if ( *i == 1 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_qqq(
          WPP_GLOBAL_Control->Logger,
          0x37u,
          (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids,
          v13,
          v62,
          *((_QWORD *)v62 + 13));
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        LODWORD(v55) = (unsigned __int8)v6[10];
        LODWORD(v54) = (unsigned __int8)v6[9];
        WPP_SF_DDD(
          WPP_GLOBAL_Control->Logger,
          0x38u,
          (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids,
          (unsigned __int8)v6[8],
          v54,
          v55);
      }
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_qqq(
        WPP_GLOBAL_Control->Logger,
        0x39u,
        (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids,
        v13,
        v12,
        *((_QWORD *)v12 + 7));
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      LODWORD(v55) = *((unsigned __int8 *)v12 + 7);
      LODWORD(v54) = *((unsigned __int8 *)v12 + 6);
      WPP_SF_DDD(
        WPP_GLOBAL_Control->Logger,
        0x3Au,
        (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids,
        *((unsigned __int8 *)v12 + 5),
        v54,
        v55);
    }
  }
  if ( v5 )
  {
    v26 = *(_QWORD *)(v5 + 24);
    if ( *(_QWORD *)(v26 + 4960) )
    {
      RaidAdapterPoFxActivateComponent(*(_QWORD *)(v5 + 24), 0, 1u);
      v7 = 2;
    }
    if ( RaidUnitCheckAndAcquirePoFx(v5) )
    {
      if ( (*(_BYTE *)(v26 + 108) & 1) != 0 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(v5 + 2168), 1uLL);
        if ( (*(_BYTE *)(v26 + 108) & 2) != 0 )
        {
          _InterlockedAdd64((volatile signed __int64 *)(v5 + 2176), 1uLL);
        }
      }
      v27 = *(_QWORD *)(v5 + 1872);
      if ( (*(_DWORD *)(v27 + 148) & 1) != 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v27 + 144), 1u);
        v27 = *(_QWORD *)(v5 + 1872);
      }
      v28 = 5;
      v29 = *(POHANDLE *)v27;
      if ( !*(_DWORD *)(v5 + 1036) )
      {
        v28 = 1;
      }
      PoFxActivateComponent(v29, 0, v28);
      v7 |= 1u;
      ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v5 + 1864));
    }
  }
  else if ( *(_QWORD *)(v8 + 4960) )
  {
    if ( (*(_BYTE *)(v8 + 108) & 1) != 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v8 + 5280), 1uLL);
      if ( (*(_BYTE *)(v8 + 108) & 2) != 0 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(v8 + 5288), 1uLL);
      }
    }
    v30 = 5;
    if ( !*(_DWORD *)(v8 + 92) )
    {
      v30 = 1;
    }
    PoFxActivateComponent(**(POHANDLE **)(v8 + 4960), 0, v30);
  }
  if ( *(_BYTE *)(v8 + 4370) )
  {
    v31 = RaidAdapterRaiseIrqlAndExecuteXrb(v8, v13);
  }
  else
  {
    v31 = RaidAdapterPostScatterGatherExecute(v8, v13);
  }
  v32 = v31;
  if ( v31 >= 0 )
  {
    KeWaitForSingleObject((PVOID)(v13 + 664), Executive, 0, 0, 0LL);
  }
  if ( v32 == 258 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v8 + 6184), 1u);
    v33 = -1073741643;
  }
  else
  {
    v33 = 0;
  }
  if ( (*(_BYTE *)(v13 + 17) & 1) != 0 )
  {
    RaidAdapterPoFxIdleComponentFromMiniport(v8, *(_DWORD *)(v13 + 748));
    *(_BYTE *)(v13 + 17) &= ~1u;
  }
  if ( v5 )
  {
    v41 = *(_QWORD *)(v5 + 24);
    if ( (v7 & 1) != 0 && RaidUnitCheckAndAcquirePoFx(v5) )
    {
      PoFxIdleComponent(**(POHANDLE **)(v5 + 1872), 0, 0);
      ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v5 + 1864));
    }
    if ( (unsigned __int8)v7 >= 2u && *(_QWORD *)(v41 + 4960) )
    {
      RaidAdapterPoFxIdleComponent(v41, 0, 0);
    }
    if ( (*(_BYTE *)(v13 + 17) & 2) != 0 )
    {
      RaidUnitPoFxIdleComponentFromMiniport(v5, *(_DWORD *)(v13 + 748));
      *(_BYTE *)(v13 + 17) &= ~2u;
    }
  }
  else
  {
    v34 = *(POHANDLE **)(v8 + 4960);
    if ( v34 )
    {
      PoFxIdleComponent(*v34, 0, 0);
    }
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v55) = a2;
    LODWORD(v54) = 0;
    WPP_SF_qDD(
      WPP_GLOBAL_Control->Logger,
      0x3Bu,
      (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids,
      v8,
      v54,
      v55);
  }
LABEL_66:
  if ( StorEtwLoggingEnabled && (v33 == -1073741643 || v33 == -1073741801) )
  {
    v43 = *(_QWORD *)(v8 + 16);
    v44 = *(const wchar_t **)(v8 + 5080);
    v63 = 0LL;
    v65 = *(_OWORD *)(v8 + 5064);
    v66 = 0LL;
    RaidDriverGetName(v43, (__int64)&v63);
    if ( byte_140176526 < 0 )
    {
      if ( v5 )
      {
        v46 = *(_BYTE *)(v5 + 106);
        v47 = (const char *)(v5 + 242);
        v45 = *(_BYTE *)(v5 + 105);
        v48 = (const char *)(v5 + 177);
        v49 = *(_BYTE *)(v5 + 104);
        v50 = (const char *)(v5 + 168);
        v51 = (__int128 *)(v5 + 2104);
        v52 = *(_DWORD *)(v5 + 504);
      }
      else
      {
        v47 = (const char *)&word_140155058;
        v46 = -1;
        v48 = (const char *)&word_140155058;
        v51 = &v66;
        v50 = (const char *)&word_140155058;
        v49 = -1;
        LOBYTE(v52) = 0;
      }
      v53 = (const wchar_t *)&unk_1401552E8;
      if ( v44 )
      {
        v53 = v44;
      }
      McTemplateK0qjzzuuujsssqpquqqq_EtwWriteTransfer(
        (__int64)v47,
        (__int64)v53,
        (__int64)v48,
        *(_DWORD *)(v8 + 56),
        (__int64)&v65,
        *((const wchar_t **)&v63 + 1),
        v53,
        v49,
        v45,
        v46,
        (__int64)v51,
        v50,
        v48,
        v47,
        v52,
        (char)v12,
        a2,
        v56,
        v57,
        *(_DWORD *)(v8 + 6184),
        v33);
    }
  }
  if ( BaseAddress )
  {
    RaidXrbDeallocateResources(v13, 0);
    if ( IsDmarEnabled(v8) )
    {
      LOBYTE(v54) = 1;
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD *, _DWORD))(*(_QWORD *)(*(_QWORD *)(v8 + 880) + 8LL) + 24LL))(
        *(_QWORD *)(v8 + 880),
        *((unsigned int *)BaseAddress + 4),
        BaseAddress[3],
        BaseAddress,
        v54);
    }
    else
    {
      MmFreeContiguousMemory(BaseAddress);
    }
  }
  if ( v12 )
  {
    if ( *i == 1 )
    {
      v42 = v62;
      if ( !v62 )
      {
        v42 = v12;
      }
      *((_QWORD *)v42 + 10) = 0LL;
      *((_QWORD *)v42 + 13) = 0LL;
    }
    else
    {
      *((_QWORD *)v12 + 6) = 0LL;
      *((_QWORD *)v12 + 7) = 0LL;
    }
    ExFreePoolWithTag(v12, 'rSaR');
  }
  return v33;
}
