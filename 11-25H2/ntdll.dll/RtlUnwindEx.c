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
  PCONTEXT_EX v15; // rsi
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
  __int64 v40; // rdx
  unsigned __int64 v41; // rbx
  void *v42; // rdi
  int v43; // ebx
  _DWORD *Config; // rax
  rsize_t v45; // r8
  unsigned __int64 v46; // rbx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // rdx
  __int64 v51; // r8
  ULONG64 v52; // rsi
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v53; // rdi
  PEXCEPTION_ROUTINE v54; // rax
  ULONG v55; // esi
  __int64 v56; // r14
  char v57; // r11
  int v58; // eax
  int v59; // ebx
  unsigned __int64 v60; // rcx
  unsigned __int64 v61; // rcx
  void *v62; // rsp
  void *v63; // rsp
  PCONTEXT v64; // rdi
  char *XStateChunk; // rax
  char v66; // r11
  char *v67; // r10
  __int64 v68; // rdx
  unsigned int v69; // ecx
  __int64 Offset; // rax
  unsigned __int64 v71; // rcx
  unsigned __int64 v72; // rcx
  void *v73; // rsp
  void *v74; // rsp
  _QWORD *v75; // rax
  __int64 v76; // rbx
  unsigned int Key; // [rsp+60h] [rbp+0h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+68h] [rbp+8h] BYREF
  ULONG64 v79; // [rsp+70h] [rbp+10h] BYREF
  __int64 v80; // [rsp+78h] [rbp+18h] BYREF
  PVOID HandlerData; // [rsp+80h] [rbp+20h] BYREF
  unsigned __int64 v82; // [rsp+88h] [rbp+28h] BYREF
  PCONTEXT v83; // [rsp+90h] [rbp+30h]
  PUNWIND_HISTORY_TABLE v84; // [rsp+98h] [rbp+38h]
  struct _EXCEPTION_RECORD *ExceptionRecorda; // [rsp+A0h] [rbp+40h]
  PCONTEXT_EX ContextEx; // [rsp+A8h] [rbp+48h] BYREF
  unsigned __int64 ImageBase; // [rsp+B0h] [rbp+50h] BYREF
  unsigned __int64 v88; // [rsp+B8h] [rbp+58h] BYREF
  PVOID BaseOfImage[2]; // [rsp+C0h] [rbp+60h] BYREF
  __int64 v90; // [rsp+D0h] [rbp+70h]
  PCONTEXT v91; // [rsp+D8h] [rbp+78h]
  PVOID v92; // [rsp+E0h] [rbp+80h]
  PVOID v93; // [rsp+E8h] [rbp+88h]
  ULONG64 ControlPc; // [rsp+F0h] [rbp+90h] BYREF
  ULONG64 v95; // [rsp+F8h] [rbp+98h]
  PRUNTIME_FUNCTION FunctionEntry; // [rsp+100h] [rbp+A0h]
  unsigned __int64 v97; // [rsp+108h] [rbp+A8h]
  PVOID v98; // [rsp+110h] [rbp+B0h]
  PCONTEXT v99; // [rsp+118h] [rbp+B8h]
  __int64 v100; // [rsp+120h] [rbp+C0h]
  PVOID v101; // [rsp+128h] [rbp+C8h]
  struct _UNWIND_HISTORY_TABLE *v102; // [rsp+130h] [rbp+D0h]
  int v103; // [rsp+138h] [rbp+D8h]
  int v104; // [rsp+140h] [rbp+E0h] BYREF
  __int64 v105; // [rsp+148h] [rbp+E8h]
  DWORD64 Rip; // [rsp+150h] [rbp+F0h]
  int v107; // [rsp+158h] [rbp+F8h]

  p_Key = ContextRecord;
  v93 = TargetIp;
  ExceptionRecorda = ExceptionRecord;
  v92 = ReturnValue;
  v83 = ContextRecord;
  v84 = HistoryTable;
  memset_thunk_772440563353939046(&ControlPc, 0, 0x50uLL);
  memset_thunk_772440563353939046(&v104, 0, 0x98uLL);
  v9 = 0LL;
  v10 = 0;
  v80 = 0LL;
  Key = 0;
  HandlerData = 0LL;
  v82 = 0LL;
  ImageBase = 0LL;
  v88 = 0LL;
  if ( !RtlpGetStackLimits(&v88, (void **)&v82) )
  {
LABEL_2:
    RtlRaiseStatus(STATUS_BAD_STACK);
  }
  RtlpSanitizeContext(ContextRecord);
  v55 = 1048587;
  if ( ((*((_QWORD *)&xmmword_1801F04F0 + 1) >> 60) & 3) != 1 )
  {
    goto LABEL_103;
  }
  v55 = 1048651;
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
  v67 = XStateChunk;
  if ( !XStateChunk )
  {
    goto LABEL_161;
  }
  if ( (v66 & 2) != 0 )
  {
    v68 = *((_QWORD *)XStateChunk + 1);
    if ( (v68 & 0x800) == 0 )
    {
LABEL_161:
      RtlGetExtendedContextLength3(1048651, &Key, 2048LL, 2147353560LL);
      v10 = Key;
      v71 = Key + 15LL;
      if ( v71 <= Key )
      {
        v71 = 0xFFFFFFFFFFFFFF0LL;
      }
      v72 = v71 & 0xFFFFFFFFFFFFFFF0uLL;
      v73 = alloca(v72);
      v74 = alloca(v72);
      p_Key = (PCONTEXT)&Key;
      v83 = (PCONTEXT)&Key;
      RtlInitializeExtendedContext2((PCONTEXT)&Key, 0x10004Bu, &ContextEx, 0x800uLL);
      goto LABEL_103;
    }
    v69 = 576;
    if ( (v68 & 4) != 0 )
    {
      v69 = SharedUserData.XState.AllFeatures[2] + 576;
    }
    if ( (v68 & 8) != 0 )
    {
      if ( (SharedUserData.XState.AlignedFeatures & 8) != 0 )
      {
        v69 = (v69 + 63) & 0xFFFFFFC0;
      }
      v69 += SharedUserData.XState.AllFeatures[3];
    }
    if ( (v68 & 0x10) != 0 )
    {
      if ( (SharedUserData.XState.AlignedFeatures & 0x10) != 0 )
      {
        v69 = (v69 + 63) & 0xFFFFFFC0;
      }
      v69 += SharedUserData.XState.AllFeatures[4];
    }
    if ( (v68 & 0x20) != 0 )
    {
      if ( (SharedUserData.XState.AlignedFeatures & 0x20) != 0 )
      {
        v69 = (v69 + 63) & 0xFFFFFFC0;
      }
      v69 += SharedUserData.XState.AllFeatures[5];
    }
    if ( (v68 & 0x40) != 0 )
    {
      if ( (SharedUserData.XState.AlignedFeatures & 0x40) != 0 )
      {
        v69 = (v69 + 63) & 0xFFFFFFC0;
      }
      v69 += SharedUserData.XState.AllFeatures[6];
    }
    if ( (v68 & 0x80u) != 0LL )
    {
      if ( SLOBYTE(SharedUserData.XState.AlignedFeatures) < 0 )
      {
        v69 = (v69 + 63) & 0xFFFFFFC0;
      }
      v69 += SharedUserData.XState.AllFeatures[7];
    }
    if ( (v68 & 0x100) != 0 )
    {
      if ( (SharedUserData.XState.AlignedFeatures & 0x100) != 0 )
      {
        v69 = (v69 + 63) & 0xFFFFFFC0;
      }
      v69 += SharedUserData.XState.AllFeatures[8];
    }
    if ( (v68 & 0x200) != 0 )
    {
      if ( (SharedUserData.XState.AlignedFeatures & 0x200) != 0 )
      {
        v69 = (v69 + 63) & 0xFFFFFFC0;
      }
      v69 += SharedUserData.XState.AllFeatures[9];
    }
    if ( (v68 & 0x400) != 0 )
    {
      if ( (SharedUserData.XState.AlignedFeatures & 0x400) != 0 )
      {
        v69 = (v69 + 63) & 0xFFFFFFC0;
      }
      v69 += SharedUserData.XState.AllFeatures[10];
    }
    if ( (SharedUserData.XState.AlignedFeatures & 0x800) != 0 )
    {
      v69 = (v69 + 63) & 0xFFFFFFC0;
    }
    Offset = v69;
  }
  else
  {
    Offset = SharedUserData.XState.Features[11].Offset;
  }
  if ( &v67[Offset] == (char *)512 )
  {
    goto LABEL_161;
  }
LABEL_103:
  Key = 0;
  v56 = v9;
  if ( (int)RtlpValidateContextFlags2(v55, (int *)&Key, &SharedUserData.XState.EnabledFeatures) >= 0 )
  {
    v57 = Key;
    v58 = 1264;
    if ( (Key & 2) != 0 )
    {
      if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
      {
        v79 = v9 & (SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | 0x8000000000000000uLL);
        RtlpRemoveArchDisallowedXStateFeatures(v55, &v79);
        v56 = v79;
      }
      v58 = RtlpGetEntireXStateAreaLength2(v56, 2147353560LL) + 800;
    }
    v59 = v58 + 32;
    if ( (v57 & 4) == 0 )
    {
      v59 = v58;
    }
    v10 = v59 + 15;
  }
  v60 = v10 + 15LL;
  if ( v60 <= v10 )
  {
    v60 = 0xFFFFFFFFFFFFFF0LL;
  }
  v61 = v60 & 0xFFFFFFFFFFFFFFF0uLL;
  v62 = alloca(v61);
  v63 = alloca(v61);
  v34 = (PCONTEXT)&Key;
  v91 = (PCONTEXT)&Key;
  RtlInitializeExtendedContext2((PCONTEXT)&Key, v55, &ContextEx, v9);
  v64 = v83;
  RtlCaptureContext2(v83);
  v36 = v84;
  if ( v84 )
  {
    v84->Search = 1;
  }
  if ( !ExceptionRecord )
  {
    v104 = -1073741785;
    v105 = 0LL;
    Rip = v64->Rip;
    ExceptionRecorda = (struct _EXCEPTION_RECORD *)&v104;
    v107 = 0;
  }
  v11 = v82;
  v12 = v88;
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
    v79 = v14;
    ContextEx = (PCONTEXT_EX)RtlLookupFunctionEntry(v14, &ImageBase, v36);
    v15 = ContextEx;
    RtlpCopyContext((__int64)v34, (__int64)p_Key);
    ContextFlags = v34->ContextFlags;
    v90 = 0LL;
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
    v90 = 0LL;
    *(_OWORD *)BaseOfImage = 0LL;
    v24 = RtlpxVirtualUnwind(
            2,
            ImageBase,
            v22,
            (unsigned int *)v15,
            (__int64)v34,
            0LL,
            &HandlerData,
            (__int64 *)&EstablisherFrame,
            &v80,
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
    if ( v80 )
    {
      v26 = 0;
      v27 = Key;
      v98 = v93;
      do
      {
        if ( TargetFrame == (PVOID)v25 )
        {
          v27 |= 0x20u;
          Key = v27;
        }
        v28 = ExceptionRecorda;
        v29 = (DWORD64)v92;
        ExceptionRecorda->ExceptionFlags = v27;
        p_Key->Rax = v29;
        ControlPc = v79;
        FunctionEntry = (PRUNTIME_FUNCTION)ContextEx;
        v100 = v80;
        v101 = HandlerData;
        v102 = v84;
        v95 = v23;
        v97 = EstablisherFrame;
        v99 = p_Key;
        v103 = v26;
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
          v52 = ControlPc;
          v23 = v95;
          v53 = FunctionEntry;
          v79 = ControlPc;
          ImageBase = v95;
          ContextEx = (PCONTEXT_EX)FunctionEntry;
          RtlpCopyContext((__int64)v83, (__int64)v99);
          p_Key = v83;
          v34 = v91;
          RtlpCopyContext((__int64)v91, (__int64)v83);
          v54 = RtlVirtualUnwind(2u, v23, v52, v53, v34, &HandlerData, &EstablisherFrame, 0LL);
          v80 = (__int64)v54;
          if ( ((*((_QWORD *)&xmmword_1801F04F0 + 1) >> 12) & 3) == 1 )
          {
            if ( v54 != (PEXCEPTION_ROUTINE)v100
              || (v25 = EstablisherFrame, EstablisherFrame != v97)
              || HandlerData != v101 )
            {
              __fastfail(0x27u);
            }
          }
          else
          {
            v25 = v97;
            v80 = v100;
            HandlerData = v101;
            EstablisherFrame = v97;
          }
          v27 = Key | 0x40;
          v26 = v103;
          Key |= 0x40u;
          v84 = v102;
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
          LODWORD(v82) = v35;
          p_Key->MxCsr = v35;
          p_Key->FltSave.MxCsr = v35;
          if ( p_Key->FltSave.ControlWord != 639 || (p_Key->FltSave.StatusWord & 0xB880) != 0 || p_Key->FltSave.TagWord )
          {
            RtlpSaveX87State((__int64)p_Key);
          }
          v25 = EstablisherFrame;
        }
      }
      while ( (v27 & 0x40) != 0 );
      v12 = v88;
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
    v36 = v84;
  }
  if ( (PVOID)v25 == TargetFrame )
  {
LABEL_49:
    v38 = ExceptionRecorda;
    p_Key->Rax = (DWORD64)v92;
    if ( v38->ExceptionCode != -2147483607 )
    {
      p_Key->Rip = (DWORD64)v93;
      if ( v38->ExceptionCode != -2147483610 )
      {
        v38->ExceptionCode = -1073741785;
      }
    }
    RtlpGuardSynchronizeRestorePc((__int64)&p_Key->Rip);
    ExceptionCode = v38->ExceptionCode;
    if ( v38->ExceptionCode == -2147483610 )
    {
      v40 = qword_1801F0508;
      v41 = v38->ExceptionInformation[0];
      if ( qword_1801F0508 && (dword_1801F04EC & 1) == 0 )
      {
        if ( RtlGuardIsValidStackPointer(*(_QWORD *)(v41 + 16)) )
        {
          v40 = qword_1801F0508;
          goto LABEL_57;
        }
LABEL_89:
        __fastfail(0xDu);
      }
LABEL_57:
      if ( ((*((_QWORD *)&xmmword_1801F04F0 + 1) >> 60) & 3) != 1 )
      {
        v42 = *(void **)(v41 + 80);
        Key = 0;
        if ( v40 )
        {
          if ( (dword_1801F04EC & 1) == 0 )
          {
            v90 = 0LL;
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
                          RtlpTargetCompare,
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
              v75 = bsearch(
                      &unk_180185238,
                      RtlpProtectedPolicies,
                      (unsigned int)RtlpProtectedPoliciesActiveCount,
                      0x18uLL,
                      RtlpCompareProtectedPolicyEntry);
              if ( !v75 )
              {
                RtlReleaseSRWLockShared(&RtlpProtectedPoliciesSRWLock);
                goto LABEL_99;
              }
              v76 = v75[2];
              RtlReleaseSRWLockShared(&RtlpProtectedPoliciesSRWLock);
              if ( !v76 )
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
            if ( (unsigned int)LdrControlFlowGuardEnforcedWithExportSuppression(v48, v47, v49) )
            {
              LdrpValidateUserCallTargetES(v46, v50, v51);
            }
            else
            {
              LdrpValidateUserCallTarget(v46, v50, v51);
            }
          }
        }
      }
      else if ( ExceptionCode == -1073741785 )
      {
        if ( ((*((_QWORD *)&xmmword_1801F04F0 + 1) >> 60) & 3) != 1 )
        {
          RtlGuardCheckExceptionHandler((PVOID)p_Key->Rip, 0, 0LL);
        }
        goto LABEL_83;
      }
      if ( qword_1801F0508 && (dword_1801F04EC & 1) == 0 && !RtlGuardIsValidStackPointer(p_Key->Rsp) )
      {
        goto LABEL_89;
      }
    }
LABEL_83:
    RtlRestoreContext(p_Key, v38);
  }
  else
  {
    if ( v79 == p_Key->Rip )
    {
      RtlRaiseStatus(STATUS_BAD_FUNCTION_TABLE);
    }
    ZwRaiseException(ExceptionRecorda, p_Key, 0);
  }
}
