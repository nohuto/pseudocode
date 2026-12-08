/*
 * XREFs of RtlUnwindEx
 * Callers:
 *     __C_specific_handler
 *     KiUserCallbackDispatcherHandler
 *     RtlUnwind
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     bsearch
 *     bsearch_s
 *     LdrControlFlowGuardEnforced
 *     LdrControlFlowGuardEnforcedWithExportSuppression
 *     LdrImageDirectoryEntryToLoadConfigEx
 *     LdrpValidateUserCallTarget
 *     LdrpValidateUserCallTargetES
 *     memset$thunk$772440563353939046
 *     RtlAcquireSRWLockShared
 *     RtlCaptureContext2
 *     RtlFailFast2
 *     RtlGetExtendedContextLength3
 *     RtlGuardCheckExceptionHandler
 *     RtlGuardIsValidStackPointer
 *     RtlInitializeExtendedContext2
 *     RtlLookupFunctionEntry
 *     RtlpCopyContext
 *     RtlpExecuteHandlerForUnwind
 *     RtlpGetEntireXStateAreaLength2
 *     RtlpGetStackLimits
 *     RtlpGuardSynchronizeRestorePc
 *     RtlpLocateXStateChunk
 *     RtlpRemoveArchDisallowedXStateFeatures
 *     RtlpSanitizeContext
 *     RtlpSaveX87State
 *     RtlpValidateContextFlags2
 *     RtlpxLookupFunctionTable
 *     RtlpxVirtualUnwind
 *     RtlRaiseStatus
 *     RtlReleaseSRWLockShared
 *     RtlRestoreContext
 *     RtlVirtualUnwind
 *     ZwRaiseException
 */

void __stdcall RtlUnwindEx(
        PVOID TargetFrame,
        PVOID TargetIp,
        PEXCEPTION_RECORD ExceptionRecord,
        PVOID ReturnValue,
        PCONTEXT ContextRecord,
        PUNWIND_HISTORY_TABLE HistoryTable)
{
  PCONTEXT p_Key; // r15
  ULONG64 v9; // rdi
  unsigned int v10; // ebx
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // rdi
  unsigned int v13; // eax
  ULONG64 v14; // r14
  _CONTEXT_EX *v15; // rsi
  int ContextFlags; // ecx
  int v17; // eax
  int P1Home; // eax
  int P3Home; // edx
  unsigned int P1Home_high; // r8d
  unsigned int P3Home_high; // r9d
  char *v22; // r8
  ULONG64 v23; // r14
  NTSTATUS v24; // eax
  unsigned __int64 v25; // rcx
  int v26; // esi
  unsigned int v27; // edi
  struct _EXCEPTION_RECORD *v28; // rcx
  DWORD64 v29; // rax
  DWORD v30; // edi
  int v31; // edx
  int v32; // edx
  struct _CONTEXT *v33; // rax
  PCONTEXT v34; // rbx
  int v35; // et0
  struct _UNWIND_HISTORY_TABLE *v36; // rcx
  struct _CONTEXT *v37; // rax
  struct _EXCEPTION_RECORD *v38; // rsi
  int ExceptionCode; // eax
  ULONG64 CfgBitMap; // rdx
  unsigned __int64 v41; // rbx
  void *v42; // rdi
  int v43; // ebx
  _DWORD *Config; // rax
  rsize_t v45; // r8
  unsigned __int64 v46; // rbx
  ULONG64 v47; // rsi
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v48; // rdi
  PEXCEPTION_ROUTINE v49; // rax
  ULONG v50; // esi
  __int64 v51; // r14
  char v52; // r11
  int v53; // eax
  int v54; // ebx
  unsigned __int64 v55; // rcx
  unsigned __int64 v56; // rcx
  void *v57; // rsp
  void *v58; // rsp
  PCONTEXT v59; // rdi
  char *XStateChunk; // rax
  char v61; // r11
  char *v62; // r10
  __int64 v63; // rdx
  unsigned int v64; // ecx
  __int64 Offset; // rax
  unsigned __int64 v66; // rcx
  unsigned __int64 v67; // rcx
  void *v68; // rsp
  void *v69; // rsp
  _QWORD *v70; // rax
  __int64 v71; // rbx
  unsigned int Key; // [rsp+60h] [rbp+0h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+68h] [rbp+8h] BYREF
  ULONG64 v74; // [rsp+70h] [rbp+10h] BYREF
  __int64 v75; // [rsp+78h] [rbp+18h] BYREF
  PVOID HandlerData; // [rsp+80h] [rbp+20h] BYREF
  unsigned __int64 v77; // [rsp+88h] [rbp+28h] BYREF
  PCONTEXT v78; // [rsp+90h] [rbp+30h]
  PUNWIND_HISTORY_TABLE v79; // [rsp+98h] [rbp+38h]
  struct _EXCEPTION_RECORD *ExceptionRecorda; // [rsp+A0h] [rbp+40h]
  PCONTEXT_EX ContextEx; // [rsp+A8h] [rbp+48h] BYREF
  unsigned __int64 ImageBase; // [rsp+B0h] [rbp+50h] BYREF
  unsigned __int64 v83; // [rsp+B8h] [rbp+58h] BYREF
  PVOID BaseOfImage[2]; // [rsp+C0h] [rbp+60h] BYREF
  __int64 v85; // [rsp+D0h] [rbp+70h]
  PCONTEXT v86; // [rsp+D8h] [rbp+78h]
  PVOID v87; // [rsp+E0h] [rbp+80h]
  PVOID v88; // [rsp+E8h] [rbp+88h]
  ULONG64 ControlPc; // [rsp+F0h] [rbp+90h] BYREF
  ULONG64 v90; // [rsp+F8h] [rbp+98h]
  PRUNTIME_FUNCTION FunctionEntry; // [rsp+100h] [rbp+A0h]
  unsigned __int64 v92; // [rsp+108h] [rbp+A8h]
  PVOID v93; // [rsp+110h] [rbp+B0h]
  PCONTEXT v94; // [rsp+118h] [rbp+B8h]
  __int64 v95; // [rsp+120h] [rbp+C0h]
  PVOID v96; // [rsp+128h] [rbp+C8h]
  struct _UNWIND_HISTORY_TABLE *v97; // [rsp+130h] [rbp+D0h]
  int v98; // [rsp+138h] [rbp+D8h]
  int v99; // [rsp+140h] [rbp+E0h] BYREF
  __int64 v100; // [rsp+148h] [rbp+E8h]
  DWORD64 Rip; // [rsp+150h] [rbp+F0h]
  int v102; // [rsp+158h] [rbp+F8h]

  p_Key = ContextRecord;
  v88 = TargetIp;
  ExceptionRecorda = ExceptionRecord;
  v87 = ReturnValue;
  v78 = ContextRecord;
  v79 = HistoryTable;
  memset_thunk_772440563353939046(&ControlPc, 0, 0x50uLL);
  memset_thunk_772440563353939046(&v99, 0, 0x98uLL);
  v9 = 0LL;
  v10 = 0;
  v75 = 0LL;
  Key = 0;
  HandlerData = 0LL;
  v77 = 0LL;
  ImageBase = 0LL;
  v83 = 0LL;
  if ( !RtlpGetStackLimits(&v83, (void **)&v77) )
  {
LABEL_2:
    RtlRaiseStatus(STATUS_BAD_STACK);
  }
  RtlpSanitizeContext(ContextRecord);
  v50 = 1048587;
  if ( ((LdrSystemDllInitBlock.MitigationOptionsMap.Map[1] >> 60) & 3) != 1 )
  {
    goto LABEL_103;
  }
  v50 = 1048651;
  v9 = 2048LL;
  if ( (ContextRecord->ContextFlags & 0x100040) != 0x100040 )
  {
    goto LABEL_161;
  }
  if ( ((LOWORD(SharedUserData.XState.EnabledUserVisibleSupervisorFeatures) | LOWORD(SharedUserData.XState.EnabledFeatures)) & 0x800) == 0 )
  {
    goto LABEL_161;
  }
  if ( (SharedUserData.XState.ControlFlags & 0xFFFFFFF8) != 0 )
  {
    goto LABEL_161;
  }
  XStateChunk = RtlpLocateXStateChunk(&ContextRecord[1]);
  v62 = XStateChunk;
  if ( !XStateChunk )
  {
    goto LABEL_161;
  }
  if ( (v61 & 2) != 0 )
  {
    v63 = *((_QWORD *)XStateChunk + 1);
    if ( (v63 & 0x800) == 0 )
    {
LABEL_161:
      RtlGetExtendedContextLength3(1048651, &Key, 2048LL, 2147353560LL);
      v10 = Key;
      v66 = Key + 15LL;
      if ( v66 <= Key )
      {
        v66 = 0xFFFFFFFFFFFFFF0LL;
      }
      v67 = v66 & 0xFFFFFFFFFFFFFFF0uLL;
      v68 = alloca(v67);
      v69 = alloca(v67);
      p_Key = (PCONTEXT)&Key;
      v78 = (PCONTEXT)&Key;
      RtlInitializeExtendedContext2((PCONTEXT)&Key, 0x10004Bu, &ContextEx, 0x800uLL);
      goto LABEL_103;
    }
    v64 = 576;
    if ( (v63 & 4) != 0 )
    {
      v64 = SharedUserData.XState.AllFeatures[2] + 576;
    }
    if ( (v63 & 8) != 0 )
    {
      if ( (SharedUserData.XState.AlignedFeatures & 8) != 0 )
      {
        v64 = (v64 + 63) & 0xFFFFFFC0;
      }
      v64 += SharedUserData.XState.AllFeatures[3];
    }
    if ( (v63 & 0x10) != 0 )
    {
      if ( (SharedUserData.XState.AlignedFeatures & 0x10) != 0 )
      {
        v64 = (v64 + 63) & 0xFFFFFFC0;
      }
      v64 += SharedUserData.XState.AllFeatures[4];
    }
    if ( (v63 & 0x20) != 0 )
    {
      if ( (SharedUserData.XState.AlignedFeatures & 0x20) != 0 )
      {
        v64 = (v64 + 63) & 0xFFFFFFC0;
      }
      v64 += SharedUserData.XState.AllFeatures[5];
    }
    if ( (v63 & 0x40) != 0 )
    {
      if ( (SharedUserData.XState.AlignedFeatures & 0x40) != 0 )
      {
        v64 = (v64 + 63) & 0xFFFFFFC0;
      }
      v64 += SharedUserData.XState.AllFeatures[6];
    }
    if ( (v63 & 0x80u) != 0LL )
    {
      if ( SLOBYTE(SharedUserData.XState.AlignedFeatures) < 0 )
      {
        v64 = (v64 + 63) & 0xFFFFFFC0;
      }
      v64 += SharedUserData.XState.AllFeatures[7];
    }
    if ( (v63 & 0x100) != 0 )
    {
      if ( (SharedUserData.XState.AlignedFeatures & 0x100) != 0 )
      {
        v64 = (v64 + 63) & 0xFFFFFFC0;
      }
      v64 += SharedUserData.XState.AllFeatures[8];
    }
    if ( (v63 & 0x200) != 0 )
    {
      if ( (SharedUserData.XState.AlignedFeatures & 0x200) != 0 )
      {
        v64 = (v64 + 63) & 0xFFFFFFC0;
      }
      v64 += SharedUserData.XState.AllFeatures[9];
    }
    if ( (v63 & 0x400) != 0 )
    {
      if ( (SharedUserData.XState.AlignedFeatures & 0x400) != 0 )
      {
        v64 = (v64 + 63) & 0xFFFFFFC0;
      }
      v64 += SharedUserData.XState.AllFeatures[10];
    }
    if ( (SharedUserData.XState.AlignedFeatures & 0x800) != 0 )
    {
      v64 = (v64 + 63) & 0xFFFFFFC0;
    }
    Offset = v64;
  }
  else
  {
    Offset = SharedUserData.XState.Features[11].Offset;
  }
  if ( &v62[Offset] == (char *)512 )
  {
    goto LABEL_161;
  }
LABEL_103:
  Key = 0;
  v51 = v9;
  if ( (int)RtlpValidateContextFlags2(v50, (int *)&Key, &SharedUserData.XState.EnabledFeatures) >= 0 )
  {
    v52 = Key;
    v53 = 1264;
    if ( (Key & 2) != 0 )
    {
      if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
      {
        v74 = v9 & (SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | 0x8000000000000000uLL);
        RtlpRemoveArchDisallowedXStateFeatures(v50, &v74);
        v51 = v74;
      }
      v53 = RtlpGetEntireXStateAreaLength2(v51, 2147353560LL) + 800;
    }
    v54 = v53 + 32;
    if ( (v52 & 4) == 0 )
    {
      v54 = v53;
    }
    v10 = v54 + 15;
  }
  v55 = v10 + 15LL;
  if ( v55 <= v10 )
  {
    v55 = 0xFFFFFFFFFFFFFF0LL;
  }
  v56 = v55 & 0xFFFFFFFFFFFFFFF0uLL;
  v57 = alloca(v56);
  v58 = alloca(v56);
  v34 = (PCONTEXT)&Key;
  v86 = (PCONTEXT)&Key;
  RtlInitializeExtendedContext2((PCONTEXT)&Key, v50, &ContextEx, v9);
  v59 = v78;
  RtlCaptureContext2(v78);
  v36 = v79;
  if ( v79 )
  {
    v79->Search = 1;
  }
  if ( !ExceptionRecord )
  {
    v99 = -1073741785;
    v100 = 0LL;
    Rip = v59->Rip;
    ExceptionRecorda = (struct _EXCEPTION_RECORD *)&v99;
    v102 = 0;
  }
  v11 = v77;
  v12 = v83;
  v13 = 2;
  EstablisherFrame = 0LL;
  if ( !TargetFrame )
  {
    v13 = 6;
  }
  Key = v13;
  while ( 1 )
  {
    v14 = p_Key->Rip;
    v74 = v14;
    ContextEx = (PCONTEXT_EX)RtlLookupFunctionEntry(v14, &ImageBase, v36);
    v15 = ContextEx;
    RtlpCopyContext((__int64)v34, (__int64)p_Key);
    ContextFlags = v34->ContextFlags;
    v85 = 0LL;
    *(_OWORD *)BaseOfImage = 0LL;
    v17 = RtlpValidateContextFlags2(ContextFlags, 0LL, &SharedUserData.XState.EnabledFeatures);
    if ( v17 < 0 )
    {
      if ( v17 == -1073741811 )
      {
LABEL_101:
        v34->ContextFlags = v34->ContextFlags & 0xF800001F | 0x100000;
        goto LABEL_9;
      }
    }
    else if ( (v34->ContextFlags & 0x100000) == 0 )
    {
      goto LABEL_101;
    }
    if ( v17 < 0 )
    {
      v34->ContextFlags = 1048587;
      goto LABEL_16;
    }
LABEL_9:
    if ( (v34->ContextFlags & 0x100040) == 0x100040 )
    {
      P1Home = v34[1].P1Home;
      P3Home = v34[1].P3Home;
      if ( P1Home > P3Home
        || (P1Home_high = HIDWORD(v34[1].P1Home),
            P3Home_high = HIDWORD(v34[1].P3Home),
            (int)(P1Home_high + P1Home) < (int)(P3Home_high + P3Home))
        || P1Home_high < 0x530
        || HIDWORD(v34[1].P2Home) != 1232
        || P3Home_high < 0x40
        || (struct _CONTEXT *)((char *)&v34[1] + SLODWORD(v34[1].P2Home)) != v34 )
      {
        v34->ContextFlags &= ~0x40u;
      }
    }
LABEL_16:
    v22 = (char *)v14;
    v23 = ImageBase;
    v85 = 0LL;
    *(_OWORD *)BaseOfImage = 0LL;
    v24 = RtlpxVirtualUnwind(
            2,
            ImageBase,
            v22,
            v15,
            v34,
            0LL,
            &HandlerData,
            (__int64 *)&EstablisherFrame,
            &v75,
            (__int64)BaseOfImage,
            0);
    if ( v24 < 0 )
    {
      RtlRaiseStatus(v24);
    }
    v25 = EstablisherFrame;
    if ( (EstablisherFrame & 7) != 0
      || EstablisherFrame >= v11
      || EstablisherFrame < v12
      || TargetFrame && (unsigned __int64)TargetFrame < EstablisherFrame )
    {
      goto LABEL_2;
    }
    if ( v75 )
    {
      v26 = 0;
      v27 = Key;
      v93 = v88;
      do
      {
        if ( TargetFrame == (PVOID)v25 )
        {
          v27 |= 0x20u;
          Key = v27;
        }
        v28 = ExceptionRecorda;
        v29 = (DWORD64)v87;
        ExceptionRecorda->ExceptionFlags = v27;
        p_Key->Rax = v29;
        ControlPc = v74;
        FunctionEntry = (PRUNTIME_FUNCTION)ContextEx;
        v95 = v75;
        v96 = HandlerData;
        v97 = v79;
        v90 = v23;
        v92 = EstablisherFrame;
        v94 = p_Key;
        v98 = v26;
        v30 = p_Key->ContextFlags;
        v31 = RtlpExecuteHandlerForUnwind((__int64)v28, EstablisherFrame, (__int64)p_Key, (__int64)&ControlPc);
        if ( (v30 & 0x100040) != 0x100040 && (p_Key->ContextFlags & 0x100040) == 0x100040 )
        {
          p_Key->ContextFlags &= ~0x40u;
        }
        v27 = Key & 0xFFFFFF9F;
        Key &= 0xFFFFFF9F;
        v32 = v31 - 1;
        if ( v32 )
        {
          if ( v32 != 2 )
          {
            RtlRaiseStatus(STATUS_INVALID_DISPOSITION);
          }
          v47 = ControlPc;
          v23 = v90;
          v48 = FunctionEntry;
          v74 = ControlPc;
          ImageBase = v90;
          ContextEx = (PCONTEXT_EX)FunctionEntry;
          RtlpCopyContext((__int64)v78, (__int64)v94);
          p_Key = v78;
          v34 = v86;
          RtlpCopyContext((__int64)v86, (__int64)v78);
          v49 = RtlVirtualUnwind(2u, v23, v47, v48, v34, &HandlerData, &EstablisherFrame, 0LL);
          v75 = (__int64)v49;
          if ( ((LdrSystemDllInitBlock.MitigationOptionsMap.Map[1] >> 12) & 3) == 1 )
          {
            if ( v49 != (PEXCEPTION_ROUTINE)v95
              || (v25 = EstablisherFrame, EstablisherFrame != v92)
              || HandlerData != v96 )
            {
              __fastfail(0x27u);
            }
          }
          else
          {
            v25 = v92;
            v75 = v95;
            HandlerData = v96;
            EstablisherFrame = v92;
          }
          v27 = Key | 0x40;
          v26 = v98;
          Key |= 0x40u;
          v79 = v97;
        }
        else
        {
          if ( (PVOID)EstablisherFrame != TargetFrame )
          {
            v33 = p_Key;
            p_Key = v34;
            v34 = v33;
          }
          v35 = _mm_getcsr();
          LODWORD(v77) = v35;
          p_Key->MxCsr = v35;
          p_Key->FltSave.MxCsr = v35;
          if ( p_Key->FltSave.ControlWord != 639 || (p_Key->FltSave.StatusWord & 0xB880) != 0 || p_Key->FltSave.TagWord )
          {
            RtlpSaveX87State(p_Key);
          }
          v25 = EstablisherFrame;
        }
      }
      while ( (v27 & 0x40) != 0 );
      v12 = v83;
    }
    else if ( (PVOID)EstablisherFrame != TargetFrame )
    {
      v37 = p_Key;
      p_Key = v34;
      v34 = v37;
    }
    if ( (v25 & 7) != 0 || v25 >= v11 || v25 < v12 )
    {
      break;
    }
    if ( (PVOID)v25 == TargetFrame )
    {
      goto LABEL_49;
    }
    v36 = v79;
  }
  if ( (PVOID)v25 == TargetFrame )
  {
LABEL_49:
    v38 = ExceptionRecorda;
    p_Key->Rax = (DWORD64)v87;
    if ( v38->ExceptionCode != -2147483607 )
    {
      p_Key->Rip = (DWORD64)v88;
      if ( v38->ExceptionCode != -2147483610 )
      {
        v38->ExceptionCode = -1073741785;
      }
    }
    RtlpGuardSynchronizeRestorePc((__int64)&p_Key->Rip);
    ExceptionCode = v38->ExceptionCode;
    if ( v38->ExceptionCode == -2147483610 )
    {
      CfgBitMap = LdrSystemDllInitBlock.CfgBitMap;
      v41 = v38->ExceptionInformation[0];
      if ( LdrSystemDllInitBlock.CfgBitMap && (LdrSystemDllInitBlock.Flags & 1) == 0 )
      {
        if ( RtlGuardIsValidStackPointer(*(_QWORD *)(v41 + 16)) )
        {
          CfgBitMap = LdrSystemDllInitBlock.CfgBitMap;
          goto LABEL_57;
        }
LABEL_89:
        __fastfail(0xDu);
      }
LABEL_57:
      if ( ((LdrSystemDllInitBlock.MitigationOptionsMap.Map[1] >> 60) & 3) != 1 )
      {
        v42 = *(void **)(v41 + 80);
        Key = 0;
        if ( CfgBitMap )
        {
          if ( (LdrSystemDllInitBlock.Flags & 1) == 0 )
          {
            v85 = 0LL;
            *(_OWORD *)BaseOfImage = 0LL;
            if ( (unsigned __int64)v42 < *((_QWORD *)&xmmword_1801ED440 + 1)
              || (unsigned __int64)v42 >= *((_QWORD *)&xmmword_1801ED440 + 1)
                                        + (unsigned __int64)(unsigned int)qword_1801ED450 )
            {
              RtlpxLookupFunctionTable(v42, (char **)BaseOfImage);
            }
            else
            {
              *(_OWORD *)BaseOfImage = xmmword_1801ED440;
            }
            v43 = (int)BaseOfImage[1];
            if ( BaseOfImage[1] )
            {
              Config = LdrImageDirectoryEntryToLoadConfigEx(BaseOfImage[1]);
              if ( Config )
              {
                if ( *Config >= 0xC0u && (Config[36] & 0x10000) != 0 )
                {
                  Key = (_DWORD)v42 - v43;
                  v45 = *((_QWORD *)Config + 23);
                  if ( !v45
                    || !bsearch_s(
                          &Key,
                          *((const void **)Config + 22),
                          v45,
                          (unsigned int)((Config[36] >> 28) + 4),
                          (_CoreCrtSecureSearchSortCompareFunction)RtlpTargetCompare,
                          0LL) )
                  {
                    goto LABEL_99;
                  }
                }
              }
            }
            else
            {
              if ( !RtlpProtectedPolicies )
              {
                goto LABEL_99;
              }
              RtlAcquireSRWLockShared(&RtlpProtectedPoliciesSRWLock);
              v70 = bsearch(
                      &unk_180185238,
                      RtlpProtectedPolicies,
                      (unsigned int)RtlpProtectedPoliciesActiveCount,
                      0x18uLL,
                      (_CoreCrtNonSecureSearchSortCompareFunction)RtlpCompareProtectedPolicyEntry);
              if ( !v70 )
              {
                RtlReleaseSRWLockShared(&RtlpProtectedPoliciesSRWLock);
                goto LABEL_99;
              }
              v71 = v70[2];
              RtlReleaseSRWLockShared(&RtlpProtectedPoliciesSRWLock);
              if ( !v71 )
              {
LABEL_99:
                RtlFailFast2(0x26u, (__int64)v42);
              }
            }
          }
        }
      }
    }
    else
    {
      if ( ExceptionCode == -2147483607 )
      {
        if ( v38->NumberParameters )
        {
          v46 = v38->ExceptionInformation[0];
          if ( LdrControlFlowGuardEnforced() )
          {
            if ( LdrControlFlowGuardEnforcedWithExportSuppression() )
            {
              LdrpValidateUserCallTargetES(v46);
            }
            else
            {
              LdrpValidateUserCallTarget(v46);
            }
          }
        }
      }
      else if ( ExceptionCode == -1073741785 )
      {
        if ( ((LdrSystemDllInitBlock.MitigationOptionsMap.Map[1] >> 60) & 3) != 1 )
        {
          RtlGuardCheckExceptionHandler((PVOID)p_Key->Rip, 0, 0LL);
        }
        goto LABEL_83;
      }
      if ( LdrSystemDllInitBlock.CfgBitMap
        && (LdrSystemDllInitBlock.Flags & 1) == 0
        && !RtlGuardIsValidStackPointer(p_Key->Rsp) )
      {
        goto LABEL_89;
      }
    }
LABEL_83:
    RtlRestoreContext(p_Key, v38);
  }
  else
  {
    if ( v74 == p_Key->Rip )
    {
      RtlRaiseStatus(STATUS_BAD_FUNCTION_TABLE);
    }
    ZwRaiseException(ExceptionRecorda, p_Key, 0);
  }
}
