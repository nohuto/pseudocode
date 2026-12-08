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

__int64 RaidPnPPassToMiniPort(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, unsigned int a5, __int64 a6, ...)
{
  __int64 v6; // rdi
  _BYTE *v7; // rbp
  char v8; // bl
  __int64 v9; // rsi
  int v10; // ecx
  __int64 v11; // rax
  _QWORD *ContiguousIoResources; // rdx
  unsigned int *v13; // r14
  __int64 v14; // r15
  unsigned int v15; // r13d
  unsigned int v16; // r12d
  __int64 v17; // rax
  void *v18; // r13
  char *ErrorLogEntry; // rax
  char *v20; // r8
  __int64 v21; // rax
  char *v22; // rcx
  int v23; // eax
  bool v24; // zf
  __int64 v25; // rax
  char v26; // dl
  __int64 v27; // rbp
  __int64 v28; // rcx
  ULONG v29; // r8d
  POHANDLE v30; // rcx
  ULONG v31; // r8d
  int v32; // eax
  int v33; // ebp
  unsigned int v34; // ebp
  POHANDLE *v35; // rcx
  unsigned int v37; // ecx
  unsigned int *Pool2; // rax
  __int64 v39; // rax
  char v40; // al
  __int64 v41; // rbp
  __int64 v42; // r12
  unsigned int *v43; // rax
  __int64 v44; // rcx
  const wchar_t *v45; // r12
  char v46; // r11
  char v47; // r13
  const char *v48; // rcx
  const char *v49; // r8
  char v50; // bl
  const char *v51; // r9
  __int128 *v52; // r10
  int v53; // edi
  const wchar_t *v54; // rdx
  __int64 v55; // [rsp+20h] [rbp-128h]
  __int64 v56; // [rsp+28h] [rbp-120h]
  int v57; // [rsp+88h] [rbp-C0h]
  int v58; // [rsp+90h] [rbp-B8h]
  _QWORD *BaseAddress; // [rsp+B8h] [rbp-90h]
  char *i; // [rsp+C0h] [rbp-88h]
  unsigned int v62; // [rsp+C8h] [rbp-80h]
  unsigned int *v63; // [rsp+D0h] [rbp-78h]
  __int128 v64; // [rsp+D8h] [rbp-70h] BYREF
  LARGE_INTEGER Interval; // [rsp+E8h] [rbp-60h] BYREF
  __int128 v66; // [rsp+F0h] [rbp-58h] BYREF
  __int128 v67; // [rsp+100h] [rbp-48h] BYREF

  v6 = *(_QWORD *)(a1 + 64);
  *(_QWORD *)&v64 = a1;
  v7 = 0LL;
  *(_QWORD *)&v66 = a4;
  v8 = 0;
  v63 = 0LL;
  if ( *(_DWORD *)v6 == 1431193940 )
  {
    v9 = *(_QWORD *)(v6 + 24);
  }
  else
  {
    v9 = v6;
  }
  if ( *(_DWORD *)v6 != 1431193940 )
  {
    v6 = 0LL;
  }
  if ( !*(_QWORD *)(v9 + 608) || !*(_QWORD *)(v9 + 616) )
  {
    return 0LL;
  }
  Interval.QuadPart = -1000LL;
  v10 = *(_DWORD *)v9;
  v11 = 316LL;
  v62 = 0;
  ContiguousIoResources = 0LL;
  if ( *(_DWORD *)v9 != 1314275652 )
  {
    v11 = 524LL;
  }
  BaseAddress = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0;
  v16 = (*(_DWORD *)(v11 + v9) + 7) & 0xFFFFFFF8;
  if ( v10 == 1314275652 )
  {
    v17 = v9 + 274;
  }
  else
  {
    v17 = v9 + 482;
    if ( v10 != 1094997074 )
    {
      v17 = 98LL;
    }
  }
  for ( i = (char *)v17; ; v17 = (__int64)i )
  {
    if ( v13 )
    {
      goto LABEL_20;
    }
    v18 = *(void **)(v9 + 8);
    if ( *(_BYTE *)v17 == 1 )
    {
      Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xA8uLL, 'rSaR');
      v13 = Pool2;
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
      if ( !v18 )
      {
        goto LABEL_19;
      }
      ErrorLogEntry = (char *)IoAllocateErrorLogEntry(v18, 0x48u);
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
    v13 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'rSaR');
    if ( v13 || !v18 )
    {
      goto LABEL_19;
    }
    ErrorLogEntry = (char *)IoAllocateErrorLogEntry(v18, 0x48u);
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
    v15 = v62;
    ContiguousIoResources = BaseAddress;
LABEL_20:
    if ( !ContiguousIoResources )
    {
      ContiguousIoResources = StorAllocateContiguousIoResources(v16 + 1200, 0LL, (_QWORD *)v9);
      BaseAddress = ContiguousIoResources;
    }
    if ( v13 && ContiguousIoResources )
    {
      break;
    }
    v37 = v15++;
    v62 = v15;
    if ( v37 >= 3 )
    {
      v34 = -1073741801;
      goto LABEL_66;
    }
    KeDelayExecutionThread(0, 0, &Interval);
    ContiguousIoResources = BaseAddress;
  }
  v14 = (__int64)(ContiguousIoResources + 6);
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
    *(_DWORD *)(v14 + 880) = -1;
  }
  *(_QWORD *)(v14 + 168) = v13;
  *(_QWORD *)(v14 + 176) = *((_QWORD *)v13 + 6);
  if ( *i == 1 )
  {
    v41 = v13[13];
    *((_QWORD *)v13 + 8) = v66;
    v7 = (char *)v13 + v41;
    v13[15] = a5;
    v13[5] = 37;
    v20 = (char *)v13 + v13[30];
    *((_QWORD *)v13 + 12) = v14;
    v13[6] = 256;
    v13[10] = 10;
    v63 = v13;
    *(_DWORD *)v20 = 98;
    *((_DWORD *)v20 + 1) = 16;
    *((_DWORD *)v20 + 3) = a2;
    v20[8] = 0;
    v21 = *((_QWORD *)v13 + 8);
  }
  else
  {
    *((_QWORD *)v13 + 3) = v66;
    v20 = 0LL;
    v13[4] = a5;
    v13[2] = a2;
    v21 = v66;
    *((_QWORD *)v13 + 6) = v14;
    *((_BYTE *)v13 + 2) = 37;
    *(_WORD *)v13 = 88;
    *((_BYTE *)v13 + 4) = 0;
    v13[3] = 256;
    v13[5] = 10;
  }
  *(_QWORD *)(v14 + 184) = v21;
  v22 = (char *)(BaseAddress + 150);
  v23 = *(_DWORD *)v9;
  if ( *((_BYTE *)v13 + 2) == 40 )
  {
    v24 = v23 == 1314275652;
    v25 = 316LL;
    if ( !v24 )
    {
      v25 = 524LL;
    }
    if ( ((*(_DWORD *)(v25 + v9) + 7) & 0xFFFFFFF8) != 0 )
    {
      *((_QWORD *)v13 + 13) = v22;
    }
  }
  else
  {
    v24 = v23 == 1314275652;
    v39 = 316LL;
    if ( !v24 )
    {
      v39 = 524LL;
    }
    if ( ((*(_DWORD *)(v39 + v9) + 7) & 0xFFFFFFF8) != 0 )
    {
      *((_QWORD *)v13 + 7) = v22;
    }
  }
  v26 = *i;
  if ( **(_DWORD **)(v64 + 64) == 1431193940 )
  {
    v40 = *(_BYTE *)(v6 + 104);
    if ( v26 == 1 )
    {
      v7[8] = v40;
      v7[9] = *(_BYTE *)(v6 + 105);
      v7[10] = *(_BYTE *)(v6 + 106);
    }
    else
    {
      *((_BYTE *)v13 + 5) = v40;
      *((_BYTE *)v13 + 6) = *(_BYTE *)(v6 + 105);
      *((_BYTE *)v13 + 7) = *(_BYTE *)(v6 + 106);
    }
  }
  else if ( v26 == 1 )
  {
    *((_DWORD *)v20 + 4) = 1;
    *((_WORD *)v7 + 4) = 0;
    v7[10] = 0;
  }
  else
  {
    v13[16] = 1;
    *(_WORD *)((char *)v13 + 5) = 0;
    *((_BYTE *)v13 + 7) = 0;
  }
  KeInitializeEvent((PRKEVENT)(v14 + 664), NotificationEvent, 0);
  *(_QWORD *)(v14 + 656) = RaidXrbSignalCompletion;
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
          v14,
          v63,
          *((_QWORD *)v63 + 13));
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        LODWORD(v56) = (unsigned __int8)v7[10];
        LODWORD(v55) = (unsigned __int8)v7[9];
        WPP_SF_DDD(
          WPP_GLOBAL_Control->Logger,
          0x38u,
          (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids,
          (unsigned __int8)v7[8],
          v55,
          v56);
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
        v14,
        v13,
        *((_QWORD *)v13 + 7));
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      LODWORD(v56) = *((unsigned __int8 *)v13 + 7);
      LODWORD(v55) = *((unsigned __int8 *)v13 + 6);
      WPP_SF_DDD(
        WPP_GLOBAL_Control->Logger,
        0x3Au,
        (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids,
        *((unsigned __int8 *)v13 + 5),
        v55,
        v56);
    }
  }
  if ( v6 )
  {
    v27 = *(_QWORD *)(v6 + 24);
    if ( *(_QWORD *)(v27 + 4960) )
    {
      RaidAdapterPoFxActivateComponent(*(_QWORD *)(v6 + 24), 0, 1u);
      v8 = 2;
    }
    if ( RaidUnitCheckAndAcquirePoFx(v6) )
    {
      if ( (*(_BYTE *)(v27 + 108) & 1) != 0 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(v6 + 2168), 1uLL);
        if ( (*(_BYTE *)(v27 + 108) & 2) != 0 )
        {
          _InterlockedAdd64((volatile signed __int64 *)(v6 + 2176), 1uLL);
        }
      }
      v28 = *(_QWORD *)(v6 + 1872);
      if ( (*(_DWORD *)(v28 + 148) & 1) != 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v28 + 144), 1u);
        v28 = *(_QWORD *)(v6 + 1872);
      }
      v29 = 5;
      v30 = *(POHANDLE *)v28;
      if ( !*(_DWORD *)(v6 + 1036) )
      {
        v29 = 1;
      }
      PoFxActivateComponent(v30, 0, v29);
      v8 |= 1u;
      ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v6 + 1864));
    }
  }
  else if ( *(_QWORD *)(v9 + 4960) )
  {
    if ( (*(_BYTE *)(v9 + 108) & 1) != 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v9 + 5280), 1uLL);
      if ( (*(_BYTE *)(v9 + 108) & 2) != 0 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(v9 + 5288), 1uLL);
      }
    }
    v31 = 5;
    if ( !*(_DWORD *)(v9 + 92) )
    {
      v31 = 1;
    }
    PoFxActivateComponent(**(POHANDLE **)(v9 + 4960), 0, v31);
  }
  if ( *(_BYTE *)(v9 + 4370) )
  {
    v32 = RaidAdapterRaiseIrqlAndExecuteXrb(v9, v14);
  }
  else
  {
    v32 = RaidAdapterPostScatterGatherExecute(v9, v14);
  }
  v33 = v32;
  if ( v32 >= 0 )
  {
    KeWaitForSingleObject((PVOID)(v14 + 664), Executive, 0, 0, 0LL);
  }
  if ( v33 == 258 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v9 + 6184), 1u);
    v34 = -1073741643;
  }
  else
  {
    v34 = 0;
  }
  if ( (*(_BYTE *)(v14 + 17) & 1) != 0 )
  {
    RaidAdapterPoFxIdleComponentFromMiniport(v9, *(_DWORD *)(v14 + 748));
    *(_BYTE *)(v14 + 17) &= ~1u;
  }
  if ( v6 )
  {
    v42 = *(_QWORD *)(v6 + 24);
    if ( (v8 & 1) != 0 && RaidUnitCheckAndAcquirePoFx(v6) )
    {
      PoFxIdleComponent(**(POHANDLE **)(v6 + 1872), 0, 0);
      ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v6 + 1864));
    }
    if ( (unsigned __int8)v8 >= 2u && *(_QWORD *)(v42 + 4960) )
    {
      RaidAdapterPoFxIdleComponent(v42, 0, 0);
    }
    if ( (*(_BYTE *)(v14 + 17) & 2) != 0 )
    {
      RaidUnitPoFxIdleComponentFromMiniport(v6, *(_DWORD *)(v14 + 748));
      *(_BYTE *)(v14 + 17) &= ~2u;
    }
  }
  else
  {
    v35 = *(POHANDLE **)(v9 + 4960);
    if ( v35 )
    {
      PoFxIdleComponent(*v35, 0, 0);
    }
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v56) = a2;
    LODWORD(v55) = 0;
    WPP_SF_qDD(
      WPP_GLOBAL_Control->Logger,
      0x3Bu,
      (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids,
      v9,
      v55,
      v56);
  }
LABEL_66:
  if ( StorEtwLoggingEnabled && (v34 == -1073741643 || v34 == -1073741801) )
  {
    v44 = *(_QWORD *)(v9 + 16);
    v45 = *(const wchar_t **)(v9 + 5080);
    v64 = 0LL;
    v66 = *(_OWORD *)(v9 + 5064);
    v67 = 0LL;
    RaidDriverGetName(v44, (__int64)&v64);
    if ( byte_140176526 < 0 )
    {
      if ( v6 )
      {
        v47 = *(_BYTE *)(v6 + 106);
        v48 = (const char *)(v6 + 242);
        v46 = *(_BYTE *)(v6 + 105);
        v49 = (const char *)(v6 + 177);
        v50 = *(_BYTE *)(v6 + 104);
        v51 = (const char *)(v6 + 168);
        v52 = (__int128 *)(v6 + 2104);
        v53 = *(_DWORD *)(v6 + 504);
      }
      else
      {
        v48 = (const char *)&word_140155058;
        v47 = -1;
        v49 = (const char *)&word_140155058;
        v52 = &v67;
        v51 = (const char *)&word_140155058;
        v50 = -1;
        LOBYTE(v53) = 0;
      }
      v54 = (const wchar_t *)&unk_1401552E8;
      if ( v45 )
      {
        v54 = v45;
      }
      McTemplateK0qjzzuuujsssqpquqqq_EtwWriteTransfer(
        (__int64)v48,
        (__int64)v54,
        (__int64)v49,
        *(_DWORD *)(v9 + 56),
        (__int64)&v66,
        *((const wchar_t **)&v64 + 1),
        v54,
        v50,
        v46,
        v47,
        (__int64)v52,
        v51,
        v49,
        v48,
        v53,
        (char)v13,
        a2,
        v57,
        v58,
        *(_DWORD *)(v9 + 6184),
        v34);
    }
  }
  if ( BaseAddress )
  {
    RaidXrbDeallocateResources(v14, 0);
    if ( IsDmarEnabled(v9) )
    {
      LOBYTE(v55) = 1;
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD *, _DWORD))(*(_QWORD *)(*(_QWORD *)(v9 + 880) + 8LL) + 24LL))(
        *(_QWORD *)(v9 + 880),
        *((unsigned int *)BaseAddress + 4),
        BaseAddress[3],
        BaseAddress,
        v55);
    }
    else
    {
      MmFreeContiguousMemory(BaseAddress);
    }
  }
  if ( v13 )
  {
    if ( *i == 1 )
    {
      v43 = v63;
      if ( !v63 )
      {
        v43 = v13;
      }
      *((_QWORD *)v43 + 10) = 0LL;
      *((_QWORD *)v43 + 13) = 0LL;
    }
    else
    {
      *((_QWORD *)v13 + 6) = 0LL;
      *((_QWORD *)v13 + 7) = 0LL;
    }
    ExFreePoolWithTag(v13, 'rSaR');
  }
  return v34;
}
