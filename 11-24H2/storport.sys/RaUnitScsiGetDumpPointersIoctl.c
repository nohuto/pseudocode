/*
 * XREFs of RaUnitScsiGetDumpPointersIoctl
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     Feature_CrashdumpIoSizeFix__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memmove
 *     memset_0
 *     RaidAdapterPostScatterGatherExecute
 *     RaidAdapterRaiseIrqlAndExecuteXrb
 *     RaidAllocatePool
 *     RaidAllocateSrb
 *     RaidDriverGetName
 *     RaidGetTelemetryLogPageIds
 *     RaidQueryCrashdumpFunctions
 *     RaidSrbStatusToNtStatus
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidXrbDeallocateResources
 *     RaidZeroXrb
 *     RaSrbSetMiniportContext
 *     RtlStringCbPrintfW
 *     StorAllocateContiguousIoResources
 *     StorFreeContiguousIoResources
 *     StorPortGetAdditionalCrashDumpArea
 *     WPP_SF_d
 *     WPP_SF_DD
 *     WPP_SF_qD
 *     WPP_SF_qq
 *     WPP_SF_S
 */

__int64 __fastcall RaUnitScsiGetDumpPointersIoctl(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  int v3; // ebx
  _WORD *Srb; // r15
  int AdditionalCrashDumpArea; // edi
  _DWORD *v8; // r14
  _DWORD *Pool; // rax
  _DWORD *v10; // rdi
  __int64 v11; // rcx
  POHANDLE *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r14
  __int64 v16; // rdi
  PVOID v17; // rax
  PVOID v18; // rcx
  PVOID v19; // rdi
  __int64 v20; // rdx
  __int64 v21; // rax
  _QWORD *ContiguousIoResources; // rax
  __int64 v23; // rdx
  _QWORD *v24; // r11
  __int64 v25; // rcx
  __int64 v26; // r11
  __int64 v27; // r8
  int v28; // eax
  PVOID v29; // rcx
  __int64 v30; // rdx
  int v31; // eax
  int v32; // eax
  _DWORD *v33; // rax
  __int64 v34; // rdi
  __int64 v35; // rax
  unsigned int v36; // ecx
  int v37; // ecx
  unsigned int v38; // eax
  unsigned int v39; // ecx
  unsigned int v40; // eax
  int v41; // eax
  char *v42; // rcx
  unsigned __int16 *v43; // rdi
  NTSTATUS FullDriverPath; // eax
  __int64 v45; // rdx
  __int64 v46; // r8
  void *v47; // rcx
  unsigned int v48; // r8d
  size_t v49; // rdi
  WCHAR *v50; // rax
  const WCHAR *v51; // rsi
  void *v52; // rcx
  void *v53; // rcx
  __int64 v54; // rsi
  _WORD *v55; // rax
  bool v56; // zf
  __int64 v57; // rcx
  __int64 v58; // rdx
  int *v59; // rax
  const EVENT_DESCRIPTOR *v60; // rdx
  __int64 v61; // rdx
  unsigned __int64 v62; // rcx
  char v63; // r14
  _BYTE *v64; // r9
  unsigned __int8 v65; // r10
  char v66; // r11
  char v67; // si
  char v68; // r12
  char *v69; // rsi
  unsigned int v70; // eax
  unsigned int v71; // r8d
  unsigned int *v72; // rax
  __int64 v73; // rax
  unsigned __int64 v74; // r15
  char v75; // cl
  char v76; // r8
  _BYTE *v77; // rax
  char *v78; // r12
  unsigned int v79; // eax
  char v80; // al
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-B9h]
  char v83; // [rsp+60h] [rbp-79h]
  char v84; // [rsp+60h] [rbp-79h]
  char v85; // [rsp+61h] [rbp-78h]
  NTSTATUS v86; // [rsp+64h] [rbp-75h]
  unsigned int v87; // [rsp+64h] [rbp-75h]
  UNICODE_STRING String2; // [rsp+68h] [rbp-71h] BYREF
  _QWORD *v89; // [rsp+78h] [rbp-61h]
  _DWORD *v90; // [rsp+80h] [rbp-59h]
  PVOID v91; // [rsp+88h] [rbp-51h]
  _WORD *v92; // [rsp+90h] [rbp-49h]
  PVOID P; // [rsp+98h] [rbp-41h]
  PVOID v94; // [rsp+A0h] [rbp-39h]
  _QWORD *v95; // [rsp+A8h] [rbp-31h]
  __int128 v96; // [rsp+B0h] [rbp-29h] BYREF
  UNICODE_STRING DestinationString; // [rsp+C0h] [rbp-19h] BYREF
  wchar_t pszDest[8]; // [rsp+D0h] [rbp-9h] BYREF
  __int64 v99; // [rsp+E0h] [rbp+7h]
  int v100; // [rsp+E8h] [rbp+Fh]
  __int16 v101; // [rsp+ECh] [rbp+13h]

  v2 = *(_QWORD *)(a1 + 24);
  v3 = 0;
  v94 = 0LL;
  Srb = 0LL;
  v95 = 0LL;
  v89 = 0LL;
  v96 = 0LL;
  v92 = 0LL;
  v83 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( !*(_BYTE *)(a2 + 64) )
  {
    if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) < 0x68u )
    {
      AdditionalCrashDumpArea = -1073741789;
      goto LABEL_146;
    }
    v8 = *(_DWORD **)(a2 + 24);
    memset_0(v8, 0, 0x68uLL);
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x160uLL, 0x44436152u, *(void **)(a1 + 8));
    P = Pool;
    if ( !Pool )
    {
      AdditionalCrashDumpArea = -1073741670;
      goto LABEL_146;
    }
    *Pool = 1;
    v10 = Pool + 70;
    Pool[1] = 280;
    Pool[2] = 1145917508;
    v90 = Pool + 4;
    *((_OWORD *)Pool + 1) = *(_OWORD *)(v2 + 384);
    *((_OWORD *)Pool + 2) = *(_OWORD *)(v2 + 400);
    *((_OWORD *)Pool + 3) = *(_OWORD *)(v2 + 416);
    *((_OWORD *)Pool + 4) = *(_OWORD *)(v2 + 432);
    *((_OWORD *)Pool + 5) = *(_OWORD *)(v2 + 448);
    *((_OWORD *)Pool + 6) = *(_OWORD *)(v2 + 464);
    *((_OWORD *)Pool + 7) = *(_OWORD *)(v2 + 480);
    *((_OWORD *)Pool + 8) = *(_OWORD *)(v2 + 496);
    *((_OWORD *)Pool + 9) = *(_OWORD *)(v2 + 512);
    *((_OWORD *)Pool + 10) = *(_OWORD *)(v2 + 528);
    *((_OWORD *)Pool + 11) = *(_OWORD *)(v2 + 544);
    *((_OWORD *)Pool + 12) = *(_OWORD *)(v2 + 560);
    *((_OWORD *)Pool + 13) = *(_OWORD *)(v2 + 576);
    *((_OWORD *)Pool + 14) = *(_OWORD *)(v2 + 592);
    RaidGetTelemetryLogPageIds(*(_DWORD *)(a1 + 3432), (__int64)(Pool + 60), (_WORD *)Pool + 136);
    v11 = *(_QWORD *)(v2 + 608);
    if ( (*(_DWORD *)(v11 + 184) & 0x80u) != 0 && (*(_DWORD *)(v11 + 188) & 2) != 0 )
    {
      *((_WORD *)P + 137) = HiberFileHybridPriority;
    }
    else
    {
      *((_WORD *)P + 137) = -1;
    }
    if ( RaidUnitCheckAndAcquirePoFx(a1) )
    {
      if ( PoFxRegisterCrashdumpDevice(**(POHANDLE **)(a1 + 1872)) >= 0 )
      {
        *(_BYTE *)v10 = 1;
        v83 = 1;
        *((_QWORD *)v10 + 1) = **(_QWORD **)(a1 + 1872);
      }
      ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864));
    }
    v12 = *(POHANDLE **)(*(_QWORD *)(a1 + 24) + 4960LL);
    if ( v12 && PoFxRegisterCrashdumpDevice(*v12) >= 0 )
    {
      *((_BYTE *)v10 + 32) = 1;
      v83 = 1;
      *((_QWORD *)v10 + 5) = **(_QWORD **)(*(_QWORD *)(a1 + 24) + 4960LL);
    }
    *(_WORD *)(*(_QWORD *)(a1 + 24) + 5026LL) = 1;
    *(_WORD *)(*(_QWORD *)(a1 + 24) + 5024LL) = 40;
    if ( RaidQueryCrashdumpFunctions(
           *(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 24) + 24LL),
           (_LARGE_INTEGER)(*(_QWORD *)(a1 + 24) + 5024LL)) >= 0
      && (v13 = *(_QWORD *)(a1 + 24), (v14 = *(_QWORD *)(v13 + 5056)) != 0)
      && *(_QWORD *)(v13 + 5048) )
    {
      *((_QWORD *)v10 + 7) = v14;
      *((_QWORD *)v10 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 5032LL);
    }
    else
    {
      *(_WORD *)(*(_QWORD *)(a1 + 24) + 5026LL) = 0;
      if ( !v83 )
      {
        goto LABEL_24;
      }
    }
    *((_QWORD *)v8 + 12) = v10;
    *((_QWORD *)v8 + 11) = StorDumpDevicePowerOn;
LABEL_24:
    *((_QWORD *)v10 + 2) = a1 + 1862;
    *((_QWORD *)v10 + 6) = *(_QWORD *)(a1 + 24) + 4893LL;
    *((_QWORD *)v10 + 3) = a1 + 1863;
    v91 = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x58uLL, 0x44436152u, *(void **)(a1 + 8));
    if ( !v91 )
    {
      AdditionalCrashDumpArea = -1073741670;
      v15 = 0LL;
      goto LABEL_129;
    }
    *(_QWORD *)&String2.Length = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x58uLL, 0x44436152u, *(void **)(a1 + 8));
    v16 = *(_QWORD *)&String2.Length;
    if ( !*(_QWORD *)&String2.Length )
    {
      AdditionalCrashDumpArea = -1073741670;
      v15 = 0LL;
      goto LABEL_129;
    }
    RtlStringCbPrintfW((NTSTRSAFE_PWSTR)v91 + 4, 0x1EuLL, L"diskdump.sys");
    RtlStringCbPrintfW((NTSTRSAFE_PWSTR)v91 + 19, 0x1EuLL, L"storport.sys");
    v17 = v91;
    v18 = P;
    *(_QWORD *)v91 = *(_QWORD *)&String2.Length;
    *(_QWORD *)v16 = 0LL;
    *((_QWORD *)v8 + 5) = v17;
    *((_QWORD *)v8 + 10) = a1 + 1863;
    *v8 = 4;
    v8[1] = 104;
    *((_QWORD *)v8 + 1) = v18;
    *((_QWORD *)v8 + 2) = 0LL;
    *((_BYTE *)v8 + 28) = 1;
    *((_QWORD *)v8 + 4) = 0LL;
    if ( (unsigned __int8)(*(_BYTE *)(v2 + 528) - 2) <= 2u )
    {
      v8[12] |= 1u;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v2 + 608) + 184LL) & 0x20) != 0 )
    {
      v8[12] |= 4u;
    }
    if ( !*(_BYTE *)(v2 + 4370) || (*(_DWORD *)(*(_QWORD *)(v2 + 608) + 184LL) & 8) != 0 )
    {
      v94 = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x70uLL, 0x44436152u, *(void **)(a1 + 8));
      v19 = v94;
      if ( !v94 )
      {
        goto LABEL_35;
      }
      Srb = RaidAllocateSrb(*(PVOID *)(a1 + 8), 38, *(_BYTE *)(v2 + 482), 0);
      if ( !Srb )
      {
        goto LABEL_35;
      }
      v21 = 316LL;
      if ( *(_DWORD *)v2 != 1314275652 )
      {
        v21 = 524LL;
      }
      ContiguousIoResources = StorAllocateContiguousIoResources(
                                ((*(_DWORD *)(v21 + v2) + 7) & 0xFFFFFFF8) + 1200,
                                v20,
                                (_QWORD *)v2);
      v95 = ContiguousIoResources;
      if ( !ContiguousIoResources )
      {
LABEL_35:
        AdditionalCrashDumpArea = -1073741670;
LABEL_128:
        v15 = *(_QWORD *)&String2.Length;
        goto LABEL_129;
      }
      v89 = ContiguousIoResources + 6;
      RaidZeroXrb((__int64)(ContiguousIoResources + 6), v23, 0, 0LL);
      v24 = v89;
      *((_BYTE *)v89 + 17) |= 8u;
      v24[22] = a2;
      v24[23] = v19;
      v24[21] = Srb;
      if ( *(_BYTE *)(v2 + 482) == 1 )
      {
        *((_QWORD *)Srb + 12) = v24;
        *((_QWORD *)Srb + 10) = a2;
        *((_DWORD *)Srb + 5) = 38;
        *((_QWORD *)Srb + 8) = v19;
        *((_DWORD *)Srb + 15) = 112;
        *((_DWORD *)Srb + 6) = 256;
        v92 = Srb;
        if ( !*(_BYTE *)(v2 + 4370) )
        {
          *((_DWORD *)Srb + 6) = 64;
        }
        v25 = *((unsigned int *)Srb + 13);
        *((_DWORD *)Srb + 10) = 10;
        *((_BYTE *)Srb + v25 + 8) = *(_BYTE *)(a1 + 104);
        *((_BYTE *)Srb + v25 + 9) = *(_BYTE *)(a1 + 105);
        *((_BYTE *)Srb + v25 + 10) = *(_BYTE *)(a1 + 106);
      }
      else
      {
        *((_QWORD *)Srb + 6) = v24;
        *((_BYTE *)Srb + 2) = 38;
        *((_QWORD *)Srb + 3) = v19;
        *((_DWORD *)Srb + 4) = 112;
        *Srb = 88;
        *((_DWORD *)Srb + 3) = 256;
        if ( !*(_BYTE *)(v2 + 4370) )
        {
          *((_DWORD *)Srb + 3) = 64;
        }
        *((_DWORD *)Srb + 5) = 10;
        *((_BYTE *)Srb + 5) = *(_BYTE *)(a1 + 104);
        *((_BYTE *)Srb + 6) = *(_BYTE *)(a1 + 105);
        *((_BYTE *)Srb + 7) = *(_BYTE *)(a1 + 106);
      }
      RaSrbSetMiniportContext((int *)v2, (__int64)Srb, (__int64)(v95 + 150));
      KeInitializeEvent((PRKEVENT)(v26 + 664), NotificationEvent, 0);
      v27 = (__int64)v89;
      v89[82] = RaidXrbSignalCompletion;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
        && WPP_GLOBAL_Control->Level )
      {
        WPP_SF_qq(
          WPP_GLOBAL_Control->Logger,
          0x1Du,
          (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids,
          v27,
          Srb);
        v27 = (__int64)v89;
      }
      if ( *(_BYTE *)(v2 + 4370) )
      {
        v28 = RaidAdapterRaiseIrqlAndExecuteXrb(v2, v27);
      }
      else
      {
        v28 = RaidAdapterPostScatterGatherExecute(v2, v27);
      }
      AdditionalCrashDumpArea = v28;
      if ( v28 >= 0 )
      {
        KeWaitForSingleObject(v89 + 83, Executive, 0, 0, 0LL);
        AdditionalCrashDumpArea = RaidSrbStatusToNtStatus(*((_BYTE *)Srb + 3));
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
        && WPP_GLOBAL_Control->Level )
      {
        LODWORD(Timeout) = *((unsigned __int8 *)Srb + 3);
        WPP_SF_DD(
          WPP_GLOBAL_Control->Logger,
          0x1Eu,
          (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids,
          AdditionalCrashDumpArea,
          Timeout);
      }
      if ( AdditionalCrashDumpArea < 0 )
      {
        if ( !*(_BYTE *)(v2 + 4370) || (*(_DWORD *)(*(_QWORD *)(v2 + 608) + 184LL) & 0x1000) != 0 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
            && WPP_GLOBAL_Control->Level )
          {
            LODWORD(Timeout) = AdditionalCrashDumpArea;
            WPP_SF_qD(
              WPP_GLOBAL_Control->Logger,
              0x1Fu,
              (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids,
              v89,
              Timeout);
          }
          goto LABEL_128;
        }
      }
      else
      {
        v29 = v94;
        v30 = (__int64)v90;
        v31 = *((_DWORD *)v94 + 20);
        if ( v31 )
        {
          v90[6] = v31;
          v32 = *((_DWORD *)v29 + 20);
        }
        else
        {
          v32 = v90[6];
        }
        v8[15] = v32;
        *(_QWORD *)(v30 + 64) = *((_QWORD *)v29 + 8);
        if ( !*(_BYTE *)(v2 + 4370) )
        {
          *(_DWORD *)(v30 + 4) = *((_DWORD *)v29 + 18);
          *(_DWORD *)(v30 + 8) = *((_DWORD *)v29 + 19);
          *(_DWORD *)(v30 + 28) = *((_DWORD *)v29 + 21);
          *(_DWORD *)(v30 + 48) = *((_DWORD *)v29 + 22);
          *(_DWORD *)(v30 + 52) = *((_DWORD *)v29 + 23);
          *(_QWORD *)(v30 + 56) = *((_QWORD *)v29 + 12);
          *(_BYTE *)(v30 + 72) = *((_BYTE *)v29 + 104);
          *(_BYTE *)(v30 + 82) = *((_BYTE *)v29 + 105);
          *(_BYTE *)(v30 + 89) = *((_BYTE *)v29 + 106);
          *(_BYTE *)(v30 + 97) = *((_BYTE *)v29 + 107);
          if ( !*((_WORD *)v29 + 2) )
          {
            AdditionalCrashDumpArea = -1073741637;
            goto LABEL_128;
          }
          AdditionalCrashDumpArea = RtlStringCbPrintfW(
                                      (NTSTRSAFE_PWSTR)(*(_QWORD *)&String2.Length + 8LL),
                                      0x1EuLL,
                                      (NTSTRSAFE_PCWSTR)v29 + 2);
          if ( AdditionalCrashDumpArea < 0 )
          {
            goto LABEL_128;
          }
          v33 = v94;
          *((_QWORD *)v8 + 8) = 0LL;
          *((_QWORD *)v8 + 9) = 0LL;
          v8[6] = v33[14];
        }
        *(_BYTE *)(a1 + 1861) = 1;
      }
      v16 = *(_QWORD *)&String2.Length;
    }
    RaidDriverGetName(*(_QWORD *)(v2 + 16), (__int64)&v96);
    if ( *(_BYTE *)(v2 + 4370) )
    {
      RtlStringCbPrintfW((NTSTRSAFE_PWSTR)(v16 + 8), 0x1EuLL, L"%ws.sys", *((_QWORD *)&v96 + 1));
      v34 = (__int64)v90;
      v35 = 316LL;
      if ( *(_DWORD *)v2 != 1314275652 )
      {
        v35 = 524LL;
      }
      v36 = (*(_DWORD *)(v35 + v2) + 7) & 0xFFFFFFF8;
      if ( !v36 )
      {
        v36 = 16;
      }
      v8[6] = (*(_DWORD *)(v2 + 928) + 4095 + 16 * v36) & 0xFFFFF000;
      if ( !v8[15] )
      {
        v8[15] = *(_DWORD *)(v34 + 24);
      }
      if ( (unsigned int)Feature_CrashdumpIoSizeFix__private_IsEnabledDeviceUsageNoInline() )
      {
        v37 = *(_DWORD *)(v2 + 892);
        if ( v37 )
        {
          v38 = v8[15];
          v39 = (v37 << 12) - 4096;
          if ( v38 >= v39 )
          {
            v38 = v39;
          }
          v8[15] = v38;
          v40 = *(_DWORD *)(v34 + 24);
          if ( v40 >= v39 )
          {
            v40 = v39;
          }
          *(_DWORD *)(v34 + 24) = v40;
        }
      }
      *((_QWORD *)v8 + 8) = *(_QWORD *)(v2 + 880);
      *((_QWORD *)v8 + 9) = v2 + 952;
      if ( (*(_DWORD *)(v2 + 604) & 1) != 0 || (v41 = *(_DWORD *)(a1 + 3432), v41 == 10) || v41 == 1 )
      {
        v8[12] |= 2u;
      }
    }
    v42 = (char *)v91;
    v8[12] |= 8u;
    RtlInitUnicodeString((PUNICODE_STRING)(v42 + 72), L"\\SystemRoot\\System32\\Drivers\\diskdump.sys");
    v15 = *(_QWORD *)&String2.Length;
    v43 = (unsigned __int16 *)(*(_QWORD *)&String2.Length + 72LL);
    FullDriverPath = IoQueryFullDriverPath(
                       *(PDRIVER_OBJECT *)(*(_QWORD *)(v2 + 16) + 8LL),
                       (PUNICODE_STRING)(*(_QWORD *)&String2.Length + 72LL));
    if ( FullDriverPath < 0 || *(_BYTE *)(v2 + 4370) )
    {
LABEL_97:
      AdditionalCrashDumpArea = 0;
      if ( FullDriverPath >= 0 )
      {
        AdditionalCrashDumpArea = FullDriverPath;
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
        && WPP_GLOBAL_Control->Level )
      {
        WPP_SF_S(WPP_GLOBAL_Control->Logger, v45, v46, v15 + 8);
      }
      v48 = *(_DWORD *)(v2 + 576);
      if ( v48 )
      {
        AdditionalCrashDumpArea = StorPortGetAdditionalCrashDumpArea((PHYSICAL_ADDRESS *)v2, (__int64)v90, v48);
      }
      if ( AdditionalCrashDumpArea >= 0 )
      {
        *(_QWORD *)(a2 + 56) = 104LL;
LABEL_135:
        v54 = (__int64)v95;
        if ( v95 )
        {
          RaidXrbDeallocateResources((__int64)v89, 0);
          StorFreeContiguousIoResources(v2, v54);
        }
        if ( Srb )
        {
          if ( *((_BYTE *)Srb + 2) == 40 )
          {
            v55 = v92;
            if ( !v92 )
            {
              v55 = Srb;
            }
            *((_QWORD *)v55 + 10) = 0LL;
            *((_QWORD *)v55 + 13) = 0LL;
          }
          else
          {
            *((_QWORD *)Srb + 6) = 0LL;
            *((_QWORD *)Srb + 7) = 0LL;
          }
          ExFreePoolWithTag(Srb, 'rSaR');
        }
        if ( v94 )
        {
          ExFreePoolWithTag(v94, 'DCaR');
        }
        goto LABEL_146;
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
        && WPP_GLOBAL_Control->Level )
      {
        WPP_SF_d(
          WPP_GLOBAL_Control->Logger,
          0x21u,
          (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids,
          AdditionalCrashDumpArea);
      }
LABEL_129:
      ExFreePoolWithTag(P, 'DCaR');
      if ( v91 )
      {
        ExFreePoolWithTag(v91, 'DCaR');
      }
      if ( v15 )
      {
        v53 = *(void **)(v15 + 80);
        if ( v53 )
        {
          ExFreePoolWithTag(v53, 0);
        }
        ExFreePoolWithTag((PVOID)v15, 'DCaR');
      }
      goto LABEL_135;
    }
    v99 = 0LL;
    *(_OWORD *)pszDest = 0LL;
    v100 = 0;
    v101 = 0;
    DestinationString = 0LL;
    FullDriverPath = RtlStringCbPrintfW(pszDest, 0x1EuLL, L"%ws.sys", *((_QWORD *)&v96 + 1));
    v86 = FullDriverPath;
    if ( FullDriverPath >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, pszDest);
      if ( *v43 > DestinationString.Length )
      {
        v49 = *v43 - (unsigned __int64)DestinationString.Length;
        String2 = 0LL;
        RtlInitUnicodeString(&String2, (PCWSTR)(v15 + 8));
        if ( RtlCompareUnicodeString(&DestinationString, &String2, 1u) )
        {
          if ( DestinationString.Length >= String2.Length )
          {
            memset_0((void *)(v49 + *(_QWORD *)(v15 + 80)), 0, DestinationString.Length);
            memmove((void *)(v49 + *(_QWORD *)(v15 + 80)), String2.Buffer, String2.Length);
            *(_WORD *)(v15 + 72) = String2.Length + v49;
          }
          else
          {
            v50 = (WCHAR *)RaidAllocatePool(
                             POOL_FLAG_NON_PAGED,
                             String2.Length + *(unsigned __int16 *)(v15 + 74) - DestinationString.Length + 2LL,
                             0x44436152u,
                             *(void **)(a1 + 8));
            v51 = v50;
            if ( v50 )
            {
              memmove(v50, *(const void **)(v15 + 80), v49);
              memmove((char *)v51 + v49, String2.Buffer, String2.Length);
            }
            v52 = *(void **)(v15 + 80);
            if ( v52 )
            {
              ExFreePoolWithTag(v52, 0);
              *(_OWORD *)(v15 + 72) = 0LL;
            }
            if ( v51 )
            {
              RtlInitUnicodeString((PUNICODE_STRING)(v15 + 72), v51);
            }
          }
        }
        goto LABEL_96;
      }
      v47 = *(void **)(*(_QWORD *)&String2.Length + 80LL);
      if ( !v47 )
      {
LABEL_96:
        FullDriverPath = v86;
        goto LABEL_97;
      }
    }
    else
    {
      v47 = *(void **)(*(_QWORD *)&String2.Length + 80LL);
      if ( !v47 )
      {
        goto LABEL_97;
      }
    }
    ExFreePoolWithTag(v47, 0);
    *(_OWORD *)v43 = 0LL;
    goto LABEL_96;
  }
  AdditionalCrashDumpArea = -1073741790;
LABEL_146:
  v56 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = AdditionalCrashDumpArea;
  if ( v56 )
  {
    goto LABEL_213;
  }
  DestinationString = 0LL;
  IoGetActivityIdIrp((PIRP)a2, (LPGUID)&DestinationString);
  v58 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v58 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_213;
    }
    v60 = &EventNonReadWriteRequestComplete;
    goto LABEL_212;
  }
  if ( *(_BYTE *)v58 != 15 )
  {
    if ( *(_BYTE *)v58 != 27 )
    {
      goto LABEL_213;
    }
    if ( *(_BYTE *)(v58 + 1) == 7 && !*(_DWORD *)(v58 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v59 = *(int **)(a2 + 56);
        if ( v59 )
        {
          v3 = *v59;
        }
        LODWORD(Timeout) = v3;
        McTemplateK0pqd_EtwWriteTransfer(v57, v58, (const GUID *)&DestinationString, a2, Timeout, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_213;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_213;
    }
    v60 = &EventPnpRequestComplete;
LABEL_212:
    LODWORD(Timeout) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v57, v60, (const GUID *)&DestinationString, a2, Timeout);
    goto LABEL_213;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_213;
  }
  v61 = *(_QWORD *)(v58 + 8);
  v62 = 40LL;
  v63 = 0;
  v84 = 0;
  v64 = 0LL;
  v65 = 0;
  v66 = 0;
  v67 = 0;
  v68 = 0;
  if ( *(_BYTE *)(v61 + 2) != 40 )
  {
    v75 = *(_BYTE *)(v61 + 72);
    v64 = *(_BYTE **)(v61 + 32);
    v65 = *(_BYTE *)(v61 + 11);
    v63 = *(_BYTE *)(v61 + 4);
    if ( !*(_BYTE *)(v61 + 2) )
    {
      goto LABEL_188;
    }
    goto LABEL_213;
  }
  v69 = 0LL;
  v85 = 0;
  if ( *(_DWORD *)(v61 + 20) )
  {
    goto LABEL_213;
  }
  v70 = *(_DWORD *)(v61 + 56);
  v62 = 0LL;
  *(_DWORD *)&String2.Length = 0;
  v87 = v70;
  if ( !v70 )
  {
    goto LABEL_185;
  }
  v71 = v70;
  v72 = (unsigned int *)(v61 + 120);
  v92 = (_WORD *)(v61 + 120);
  while ( 1 )
  {
    v73 = *v72;
    if ( (unsigned int)v73 >= 0x80 )
    {
      v74 = *(unsigned int *)(v61 + 16);
      if ( (unsigned int)v73 < (unsigned int)v74 )
      {
        break;
      }
    }
LABEL_179:
    v62 = (unsigned int)(v62 + 1);
    v72 = (unsigned int *)(v92 + 2);
    *(_DWORD *)&String2.Length = v62;
    v92 += 2;
    if ( (unsigned int)v62 >= v71 )
    {
      goto LABEL_185;
    }
  }
  if ( *(_DWORD *)(v61 + v73) != 64 )
  {
    v62 = (unsigned int)(*(_DWORD *)(v61 + v73) - 65);
    if ( *(_DWORD *)(v61 + v73) == 65 )
    {
      v62 = v73 + 56;
      if ( v73 + 56 <= v74 )
      {
        v85 = 1;
        if ( *(_BYTE *)(v61 + v73 + 10) )
        {
          v69 = (char *)(v73 + v61 + 24);
        }
        v63 = *(_BYTE *)(v61 + v73 + 8);
        v64 = *(_BYTE **)(v61 + v73 + 16);
        v65 = *(_BYTE *)(v61 + v73 + 9);
      }
    }
    else if ( *(_DWORD *)(v61 + v73) == 66 )
    {
      v62 = v73 + 40;
      if ( v73 + 40 <= v74 )
      {
        if ( *(_DWORD *)(v61 + v73 + 12) )
        {
          v69 = (char *)(v73 + v61 + 32);
        }
        v64 = *(_BYTE **)(v61 + v73 + 24);
        goto LABEL_184;
      }
    }
    goto LABEL_177;
  }
  v62 = v73 + 40;
  if ( v73 + 40 > v74 )
  {
LABEL_177:
    if ( v85 )
    {
      goto LABEL_185;
    }
    LODWORD(v62) = *(_DWORD *)&String2.Length;
    v71 = v87;
    goto LABEL_179;
  }
  if ( *(_BYTE *)(v61 + v73 + 10) )
  {
    v69 = (char *)(v73 + v61 + 24);
  }
  v64 = *(_BYTE **)(v61 + v73 + 16);
LABEL_184:
  v65 = *(_BYTE *)(v61 + v73 + 9);
  v63 = *(_BYTE *)(v61 + v73 + 8);
LABEL_185:
  if ( v69 )
  {
    v75 = *v69;
    v67 = 0;
LABEL_188:
    LOBYTE(v62) = v75 - 8;
    if ( (v62 & 0x5D) == 0 )
    {
      if ( *(_BYTE *)(v61 + 3) == 1 || !v64 || !v65 )
      {
        goto LABEL_208;
      }
      v76 = 0;
      v62 = (unsigned __int64)&v64[v65];
      v77 = v64 + 8;
      if ( (unsigned __int8)((*v64 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v77 <= v62 )
        {
          v76 = 1;
          v67 = v64[2];
          v66 = v64[1] & 0xF;
          v68 = v64[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v77 <= v62 )
        {
          v78 = v64 + 13;
          v66 = v64[2] & 0xF;
          v79 = v65;
          if ( (unsigned int)(unsigned __int8)v64[7] + 8 <= v65 )
          {
            v79 = (unsigned __int8)v64[7] + 8;
          }
          v62 = (unsigned __int64)&v64[v79];
          if ( (unsigned __int64)v78 > v62 )
          {
            v84 = 0;
          }
          else
          {
            v84 = v64[12];
          }
          if ( (unsigned __int64)(v64 + 14) > v62 )
          {
            v68 = 0;
          }
          else
          {
            v68 = *v78;
          }
          v76 = 1;
        }
        v67 = v84;
      }
      if ( v76 )
      {
        LOBYTE(v3) = v67;
        v80 = v68;
      }
      else
      {
LABEL_208:
        v66 = 0;
        v80 = 0;
      }
      LODWORD(Timeout) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(
        v62,
        v61,
        (const GUID *)&DestinationString,
        a2,
        Timeout,
        *(_BYTE *)(v61 + 3),
        v63,
        v66,
        v3,
        v80,
        a2);
    }
  }
LABEL_213:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)AdditionalCrashDumpArea;
}
