/*
 * XREFs of RtlDispatchException
 * Callers:
 *     KiUserExceptionDispatcher
 *     RtlRaiseException
 *     RtlRaiseNoncontinuableException
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     memset$thunk$772440563353939046
 *     RtlInitializeExtendedContext2
 *     RtlLookupFunctionEntry
 *     RtlpCallVectoredHandlers
 *     RtlpCopyContext
 *     RtlpExecuteHandlerForException
 *     RtlpGetEntireXStateAreaLength2
 *     RtlpGetStackLimits
 *     RtlpLookupPrimaryFunctionEntry
 *     RtlpRemoveArchDisallowedXStateFeatures
 *     RtlpSanitizeContext
 *     RtlpValidateContextFlags2
 *     RtlpxVirtualUnwind
 *     RtlRaiseStatus
 *     RtlVirtualUnwind
 */

BOOLEAN RtlDispatchException(PEXCEPTION_RECORD ExceptionRecord, PCONTEXT ContextRecord)
{
  unsigned int v4; // edi
  unsigned int v5; // r8d
  int v6; // ett
  signed __int32 v7; // r9d
  __int64 v8; // rdx
  bool v9; // zf
  __int64 v10; // rdx
  _OWORD *v11; // rcx
  PCONTEXT v12; // rax
  __int64 v13; // r8
  __int128 v14; // xmm0
  unsigned int v16; // esi
  ULONG64 v17; // r15
  ULONG v18; // r12d
  __int64 v19; // r14
  char v20; // r11
  int v21; // eax
  __int64 v22; // r8
  int v23; // edi
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rcx
  void *v26; // rsp
  void *v27; // rsp
  char *Rip; // r15
  struct _UNWIND_HISTORY_TABLE *p_HistoryTable; // rax
  _CONTEXT_EX *v30; // r12
  ULONG64 v31; // rdi
  unsigned __int64 v32; // rcx
  __int64 v33; // r8
  _BYTE *v34; // rax
  int i; // edx
  __int64 v36; // rdi
  PUNWIND_HISTORY_TABLE v37; // rax
  unsigned int v38; // r9d
  int v39; // ett
  signed __int32 v40; // r10d
  __int64 v41; // rdi
  __int128 *v42; // rax
  __int128 *v43; // rcx
  __int64 v44; // rdx
  __int128 v45; // xmm0
  __int128 v46; // xmm0
  int v47; // eax
  unsigned __int64 v48; // rdx
  PEXCEPTION_ROUTINE v49; // rax
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v50; // rax
  _BYTE *v51; // r8
  int v52; // ecx
  unsigned int v53; // eax
  __int64 v54; // rdx
  int v55; // [rsp+60h] [rbp+0h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+68h] [rbp+8h] BYREF
  __int64 v57; // [rsp+70h] [rbp+10h] BYREF
  PVOID HandlerData; // [rsp+78h] [rbp+18h] BYREF
  int v59; // [rsp+80h] [rbp+20h] BYREF
  unsigned __int64 ImageBase; // [rsp+88h] [rbp+28h] BYREF
  PUNWIND_HISTORY_TABLE v61; // [rsp+90h] [rbp+30h]
  unsigned __int64 v62; // [rsp+98h] [rbp+38h] BYREF
  unsigned __int64 v63; // [rsp+A0h] [rbp+40h]
  unsigned __int64 v64; // [rsp+A8h] [rbp+48h] BYREF
  unsigned __int64 v65; // [rsp+B0h] [rbp+50h] BYREF
  ULONG64 ControlPc; // [rsp+C0h] [rbp+60h] BYREF
  ULONG64 v67; // [rsp+C8h] [rbp+68h]
  PRUNTIME_FUNCTION FunctionEntry; // [rsp+D0h] [rbp+70h]
  unsigned __int64 v69; // [rsp+D8h] [rbp+78h]
  int *v70; // [rsp+E8h] [rbp+88h]
  __int64 v71; // [rsp+F0h] [rbp+90h]
  unsigned __int64 v72; // [rsp+F8h] [rbp+98h]
  struct _UNWIND_HISTORY_TABLE *v73; // [rsp+100h] [rbp+A0h]
  int v74; // [rsp+108h] [rbp+A8h]
  PCONTEXT_EX ContextEx; // [rsp+110h] [rbp+B0h] BYREF
  __int128 v76; // [rsp+118h] [rbp+B8h] BYREF
  __int64 v77; // [rsp+128h] [rbp+C8h]
  struct _UNWIND_HISTORY_TABLE HistoryTable; // [rsp+130h] [rbp+D0h] BYREF

  v4 = 0;
  memset_thunk_772440563353939046(&ControlPc, 0, 0x50uLL);
  LOBYTE(v55) = 0;
  EstablisherFrame = 0LL;
  v57 = 0LL;
  HandlerData = 0LL;
  v65 = 0LL;
  ImageBase = 0LL;
  v64 = 0LL;
  memset_thunk_772440563353939046(&HistoryTable, 0, 0xD8uLL);
  if ( (NtCurrentPeb()->NtGlobalFlag & 0x800000) != 0 )
  {
    LOBYTE(v55) = 1;
    if ( RtlpExceptionLog2 )
    {
      v5 = RtlpExceptionLogCount;
      v6 = RtlpExceptionLogCount;
      v7 = _InterlockedCompareExchange(
             &RtlpExceptionLogCount,
             (RtlpExceptionLogCount + 1) % 0x32u,
             RtlpExceptionLogCount);
      if ( v6 != v7 )
      {
        do
        {
          v5 = v7;
          v7 = _InterlockedCompareExchange(&RtlpExceptionLogCount, (v7 + 1) % 0x32u, v7);
        }
        while ( v7 != v5 );
      }
      v8 = 1424LL * v5;
      v9 = RtlpExceptionLog2 + v8 == 0;
      v10 = RtlpExceptionLog2 + v8;
      *(_QWORD *)(v10 + 1400) = NtCurrentTeb()->ClientId.UniqueThread;
      if ( !v9 )
      {
        *(_DWORD *)(v10 + 1392) = 1;
        v11 = (_OWORD *)(v10 + 160);
        v12 = ContextRecord;
        v13 = 9LL;
        *(_OWORD *)v10 = *(_OWORD *)&ExceptionRecord->ExceptionCode;
        *(_OWORD *)(v10 + 16) = *(_OWORD *)&ExceptionRecord->ExceptionAddress;
        *(_OWORD *)(v10 + 32) = *(_OWORD *)ExceptionRecord->ExceptionInformation;
        *(_OWORD *)(v10 + 48) = *(_OWORD *)&ExceptionRecord->ExceptionInformation[2];
        *(_OWORD *)(v10 + 64) = *(_OWORD *)&ExceptionRecord->ExceptionInformation[4];
        *(_OWORD *)(v10 + 80) = *(_OWORD *)&ExceptionRecord->ExceptionInformation[6];
        *(_OWORD *)(v10 + 96) = *(_OWORD *)&ExceptionRecord->ExceptionInformation[8];
        *(_OWORD *)(v10 + 112) = *(_OWORD *)&ExceptionRecord->ExceptionInformation[10];
        *(_OWORD *)(v10 + 128) = *(_OWORD *)&ExceptionRecord->ExceptionInformation[12];
        *(_QWORD *)(v10 + 144) = ExceptionRecord->ExceptionInformation[14];
        do
        {
          v11 += 8;
          v14 = *(_OWORD *)&v12->P1Home;
          v12 = (PCONTEXT)((char *)v12 + 128);
          *(v11 - 8) = v14;
          *(v11 - 7) = v12[-1].VectorRegister[22];
          *(v11 - 6) = v12[-1].VectorRegister[23];
          *(v11 - 5) = v12[-1].VectorRegister[24];
          *(v11 - 4) = v12[-1].VectorRegister[25];
          *(v11 - 3) = *(_OWORD *)&v12[-1].VectorControl;
          *(v11 - 2) = *(_OWORD *)&v12[-1].LastBranchToRip;
          *(v11 - 1) = *(_OWORD *)&v12[-1].LastExceptionToRip;
          --v13;
        }
        while ( v13 );
        *v11 = *(_OWORD *)&v12->P1Home;
        v11[1] = *(_OWORD *)&v12->P3Home;
        v11[2] = *(_OWORD *)&v12->P5Home;
        v11[3] = *(_OWORD *)&v12->ContextFlags;
        v11[4] = *(_OWORD *)&v12->SegGs;
        *(_DWORD *)(v10 + 208) &= 0x10001Fu;
      }
    }
  }
  if ( (unsigned __int8)RtlpCallVectoredHandlers((__int64)ExceptionRecord, ContextRecord, 0) )
  {
LABEL_9:
    LOBYTE(v4) = 1;
  }
  else
  {
    v16 = ExceptionRecord->ExceptionFlags & 0x81;
    if ( RtlpGetStackLimits(&v64, (void **)&v65) )
    {
      RtlpSanitizeContext(ContextRecord);
      if ( ((LdrSystemDllInitBlock.MitigationOptionsMap.Map[1] >> 60) & 3) == 1 )
      {
        v17 = 2048LL;
        v18 = 1048651;
      }
      else
      {
        v17 = 0LL;
        v18 = 1048587;
      }
      v62 = v17;
      v59 = 0;
      v19 = v17;
      if ( (int)RtlpValidateContextFlags2(v18, &v59, &SharedUserData.XState.EnabledFeatures) >= 0 )
      {
        v20 = v59;
        v21 = 1264;
        if ( (v59 & 2) != 0 )
        {
          v22 = 2147353560LL;
          if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
          {
            v62 = v17 & (SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | 0x8000000000000000uLL);
            RtlpRemoveArchDisallowedXStateFeatures(v18, &v62);
            v19 = v62;
          }
          v21 = RtlpGetEntireXStateAreaLength2(v19, v22) + 800;
        }
        v23 = v21 + 32;
        if ( (v20 & 4) == 0 )
        {
          v23 = v21;
        }
        v4 = v23 + 15;
      }
      v24 = v4 + 15LL;
      if ( v24 <= v4 )
      {
        v24 = 0xFFFFFFFFFFFFFF0LL;
      }
      v25 = v24 & 0xFFFFFFFFFFFFFFF0uLL;
      v26 = alloca(v25);
      v27 = alloca(v25);
      RtlInitializeExtendedContext2((PCONTEXT)&v55, v18, &ContextEx, v17);
      RtlpCopyContext((__int64)&v55, (__int64)ContextRecord);
      Rip = (char *)ContextRecord->Rip;
      p_HistoryTable = &HistoryTable;
      v61 = &HistoryTable;
      v63 = 0LL;
      HistoryTable.HighAddress = 0LL;
      HistoryTable.Once = 1;
      HistoryTable.LowAddress = -1LL;
      while ( 1 )
      {
        v30 = (_CONTEXT_EX *)RtlLookupFunctionEntry((ULONG64)Rip, &ImageBase, p_HistoryTable);
        RtlpSanitizeContext(&v55);
        v77 = 0LL;
        v31 = ImageBase;
        v76 = 0LL;
        if ( (int)RtlpxVirtualUnwind(
                    1,
                    ImageBase,
                    Rip,
                    v30,
                    (PCONTEXT)&v55,
                    0LL,
                    &HandlerData,
                    (__int64 *)&EstablisherFrame,
                    &v57,
                    (__int64)&v76,
                    0) < 0 )
        {
          break;
        }
        v32 = EstablisherFrame;
        if ( (EstablisherFrame & 7) != 0 || EstablisherFrame < v64 || EstablisherFrame >= v65 )
        {
          v16 |= 8u;
          break;
        }
        v33 = v57;
        if ( v57 )
        {
          v34 = HandlerData;
          for ( i = 0; ; i = v74 )
          {
            v67 = v31;
            v36 = 0LL;
            v9 = RtlpExceptionLog2 == 0;
            v72 = (unsigned __int64)v34;
            v37 = v61;
            ExceptionRecord->ExceptionFlags = v16;
            ControlPc = (ULONG64)Rip;
            FunctionEntry = (PRUNTIME_FUNCTION)v30;
            v69 = v32;
            v70 = &v55;
            v71 = v33;
            v73 = v37;
            v74 = i;
            if ( !v9 && (_BYTE)v55 )
            {
              v38 = RtlpExceptionLogCount;
              v39 = RtlpExceptionLogCount;
              v40 = _InterlockedCompareExchange(
                      &RtlpExceptionLogCount,
                      (RtlpExceptionLogCount + 1) % 0x32u,
                      RtlpExceptionLogCount);
              if ( v39 != v40 )
              {
                do
                {
                  v38 = v40;
                  v40 = _InterlockedCompareExchange(&RtlpExceptionLogCount, (v40 + 1) % 0x32u, v40);
                }
                while ( v40 != v38 );
              }
              v41 = 1424LL * v38;
              v9 = RtlpExceptionLog2 + v41 == 0;
              v36 = RtlpExceptionLog2 + v41;
              *(_QWORD *)(v36 + 1400) = NtCurrentTeb()->ClientId.UniqueThread;
              if ( !v9 )
              {
                *(_DWORD *)(v36 + 1392) = 2;
                v42 = (__int128 *)(v36 + 160);
                *(_DWORD *)(v36 + 1396) = -1;
                v43 = (__int128 *)&v55;
                v44 = 9LL;
                *(_OWORD *)v36 = *(_OWORD *)&ExceptionRecord->ExceptionCode;
                *(_OWORD *)(v36 + 16) = *(_OWORD *)&ExceptionRecord->ExceptionAddress;
                *(_OWORD *)(v36 + 32) = *(_OWORD *)ExceptionRecord->ExceptionInformation;
                *(_OWORD *)(v36 + 48) = *(_OWORD *)&ExceptionRecord->ExceptionInformation[2];
                *(_OWORD *)(v36 + 64) = *(_OWORD *)&ExceptionRecord->ExceptionInformation[4];
                *(_OWORD *)(v36 + 80) = *(_OWORD *)&ExceptionRecord->ExceptionInformation[6];
                *(_OWORD *)(v36 + 96) = *(_OWORD *)&ExceptionRecord->ExceptionInformation[8];
                *(_OWORD *)(v36 + 112) = *(_OWORD *)&ExceptionRecord->ExceptionInformation[10];
                *(_OWORD *)(v36 + 128) = *(_OWORD *)&ExceptionRecord->ExceptionInformation[12];
                *(_QWORD *)(v36 + 144) = ExceptionRecord->ExceptionInformation[14];
                do
                {
                  v42 += 8;
                  v45 = *v43;
                  v43 += 8;
                  *(v42 - 8) = v45;
                  *(v42 - 7) = *(v43 - 7);
                  *(v42 - 6) = *(v43 - 6);
                  *(v42 - 5) = *(v43 - 5);
                  *(v42 - 4) = *(v43 - 4);
                  *(v42 - 3) = *(v43 - 3);
                  *(v42 - 2) = *(v43 - 2);
                  *(v42 - 1) = *(v43 - 1);
                  --v44;
                }
                while ( v44 );
                *v42 = *v43;
                v42[1] = v43[1];
                v42[2] = v43[2];
                v42[3] = v43[3];
                v46 = v43[4];
                *(_QWORD *)(v36 + 1408) = Rip;
                *(_QWORD *)(v36 + 1416) = v33;
                v42[4] = v46;
                *(_DWORD *)(v36 + 208) &= 0x10001Fu;
              }
              v32 = EstablisherFrame;
            }
            v47 = RtlpExecuteHandlerForException(
                    (__int64)ExceptionRecord,
                    v32,
                    (__int64)ContextRecord,
                    (__int64)&ControlPc);
            if ( v36 )
            {
              *(_DWORD *)(v36 + 1396) = v47;
            }
            v48 = v63;
            v16 |= ExceptionRecord->ExceptionFlags & 1;
            if ( v63 == EstablisherFrame )
            {
              v16 &= ~0x10u;
              v48 = 0LL;
              v63 = 0LL;
            }
            if ( v47 == 1 )
            {
              break;
            }
            if ( !v47 )
            {
              if ( (v16 & 1) != 0 )
              {
                RtlRaiseStatus(STATUS_NONCONTINUABLE_EXCEPTION);
              }
              goto LABEL_9;
            }
            if ( v47 == 2 )
            {
              v16 |= 0x10u;
              if ( v69 > v48 )
              {
                v63 = v69;
              }
              break;
            }
            if ( v47 != 3 )
            {
              RtlRaiseStatus(STATUS_INVALID_DISPOSITION);
            }
            v31 = v67;
            Rip = (char *)ControlPc;
            v30 = (_CONTEXT_EX *)FunctionEntry;
            ImageBase = v67;
            RtlpCopyContext((__int64)&v55, (__int64)v70);
            v49 = RtlVirtualUnwind(
                    1u,
                    v31,
                    (ULONG64)Rip,
                    (PRUNTIME_FUNCTION)v30,
                    (PCONTEXT)&v55,
                    &HandlerData,
                    &EstablisherFrame,
                    0LL);
            v32 = v69;
            v57 = (__int64)v49;
            EstablisherFrame = v69;
            if ( ((LdrSystemDllInitBlock.MitigationOptionsMap.Map[1] >> 12) & 3) == 1 )
            {
              v50 = RtlLookupFunctionEntry((ULONG64)Rip, &ImageBase, v61);
              v30 = (_CONTEXT_EX *)v50;
              if ( v50 != FunctionEntry )
              {
                goto LABEL_66;
              }
              v31 = ImageBase;
              v51 = (_BYTE *)(v31 + *((unsigned int *)RtlpLookupPrimaryFunctionEntry(v50, ImageBase) + 2));
              if ( (*v51 & 0x10) != 0 )
              {
                v52 = (unsigned __int8)v51[2];
                v53 = v52 + 1;
                if ( (v52 & 1) == 0 )
                {
                  v53 = (unsigned __int8)v51[2];
                }
                v54 = v53;
                v34 = &v51[2 * v53 + 8];
                HandlerData = v34;
                v33 = v31 + *(unsigned int *)&v51[2 * v54 + 4];
                v57 = v33;
              }
              else
              {
                v33 = v57;
                v34 = HandlerData;
              }
              if ( v34 != (_BYTE *)v72 || v33 != v71 )
              {
LABEL_66:
                __fastfail(0x27u);
              }
              v32 = EstablisherFrame;
            }
            else
            {
              v33 = v71;
              v34 = (_BYTE *)v72;
              v57 = v71;
              HandlerData = (PVOID)v72;
            }
            v61 = v73;
          }
        }
        Rip = (char *)HistoryTable.Entry[1].ImageBase;
        if ( (v72 & 7) != 0 || v72 >= v65 || v72 < v64 )
        {
          break;
        }
        p_HistoryTable = v61;
      }
      LOBYTE(v4) = 0;
      ExceptionRecord->ExceptionFlags = v16;
    }
    else
    {
      ExceptionRecord->ExceptionFlags = v16 | 8;
    }
  }
  RtlpCallVectoredHandlers((__int64)ExceptionRecord, ContextRecord, 1u);
  return v4;
}
