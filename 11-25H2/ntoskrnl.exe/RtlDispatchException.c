/*
 * XREFs of RtlDispatchException
 * Callers:
 *     KiDispatchException
 *     RtlRaiseException
 *     RtlRaiseNoncontinuableException
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     KeQueryCurrentStackInformationEx
 *     memset_0
 *     RtlInitializeExtendedContext2
 *     RtlLookupExceptionHandler
 *     RtlLookupFunctionEntry
 *     RtlpCopyContext
 *     RtlpExecuteHandlerForException
 *     RtlpGetEntireXStateAreaLength2
 *     RtlpGetStackLimitsEx
 *     RtlpIsFrameInBounds
 *     RtlpLogExceptionDispatch
 *     RtlpLogExceptionHandler
 *     RtlpRemoveArchDisallowedXStateFeatures
 *     RtlpValidateContextFlags2
 *     RtlpxVirtualUnwind
 *     RtlRaiseStatus
 *     RtlVirtualUnwind
 */

BOOLEAN RtlDispatchException(PEXCEPTION_RECORD ExceptionRecord, PCONTEXT ContextRecord)
{
  PCONTEXT v2; // r13
  ULONG_PTR v3; // r12
  unsigned int v4; // ebx
  int v5; // r14d
  ULONG_PTR Rsp; // rcx
  ULONG v7; // edi
  __int64 v8; // rsi
  char v9; // r11
  int v10; // eax
  int v11; // ebx
  unsigned __int64 v12; // rax
  void *v13; // rsp
  ULONG_PTR Rip; // r15
  _UNWIND_HISTORY_TABLE *p_HistoryTable; // rax
  _CONTEXT_EX *v16; // rax
  unsigned __int64 v17; // rdi
  ULONG_PTR v18; // rbx
  int v19; // r12d
  char v20; // r13
  ULONG_PTR v21; // rcx
  __int64 v22; // r9
  __int64 v23; // rdi
  __int64 v24; // rdx
  ULONG_PTR v25; // rbx
  int v26; // edx
  int v27; // ecx
  unsigned __int64 v28; // rcx
  BOOLEAN result; // al
  int v30; // edx
  char v31; // al
  __int64 v32; // rax
  int v33; // edx
  PRUNTIME_FUNCTION v34; // r9
  DWORD64 v35; // r10
  _CONTEXT_EX *v36; // rax
  __int64 v37; // r9
  bool v38; // zf
  unsigned __int64 v39; // rdi
  bool IsFrameInBounds; // al
  __int64 v41; // [rsp+50h] [rbp-10h]
  __int128 EstablisherFrame; // [rsp+60h] [rbp+0h] BYREF
  unsigned __int64 v43; // [rsp+70h] [rbp+10h] BYREF
  char *v44; // [rsp+78h] [rbp+18h] BYREF
  PUNWIND_HISTORY_TABLE v45; // [rsp+80h] [rbp+20h] BYREF
  unsigned __int64 ImageBase[2]; // [rsp+88h] [rbp+28h] BYREF
  unsigned __int64 v47; // [rsp+98h] [rbp+38h] BYREF
  PEXCEPTION_ROUTINE v48; // [rsp+A0h] [rbp+40h] BYREF
  PVOID HandlerData; // [rsp+A8h] [rbp+48h] BYREF
  ULONG_PTR v50; // [rsp+B0h] [rbp+50h]
  PCONTEXT v51; // [rsp+B8h] [rbp+58h]
  PCONTEXT_EX ContextEx; // [rsp+C0h] [rbp+60h] BYREF
  DWORD64 ControlPc; // [rsp+D0h] [rbp+70h] BYREF
  unsigned __int64 v54; // [rsp+D8h] [rbp+78h]
  PCONTEXT_EX v55; // [rsp+E0h] [rbp+80h]
  ULONG_PTR v56; // [rsp+E8h] [rbp+88h]
  unsigned __int64 p_EstablisherFrame; // [rsp+F8h] [rbp+98h]
  EXCEPTION_DISPOSITION (__cdecl *v58)(_EXCEPTION_RECORD *, PVOID, _CONTEXT *, PVOID); // [rsp+100h] [rbp+A0h]
  PVOID v59; // [rsp+108h] [rbp+A8h]
  _UNWIND_HISTORY_TABLE *v60; // [rsp+110h] [rbp+B0h]
  int v61; // [rsp+118h] [rbp+B8h]
  __int128 v62; // [rsp+120h] [rbp+C0h] BYREF
  __int64 v63; // [rsp+130h] [rbp+D0h]
  _UNWIND_HISTORY_TABLE HistoryTable; // [rsp+140h] [rbp+E0h] BYREF

  v51 = ContextRecord;
  v2 = ContextRecord;
  v50 = (ULONG_PTR)ExceptionRecord;
  v3 = (ULONG_PTR)ExceptionRecord;
  v4 = 0;
  memset_0(&ControlPc, 0, 0x50uLL);
  BYTE4(EstablisherFrame) = 0;
  *((_QWORD *)&EstablisherFrame + 1) = 0LL;
  v48 = 0LL;
  HandlerData = 0LL;
  v43 = 0LL;
  ImageBase[0] = 0LL;
  v44 = 0LL;
  LODWORD(EstablisherFrame) = 0;
  memset_0(HistoryTable.Entry, 0, sizeof(HistoryTable.Entry));
  if ( (NtGlobalFlag & 0x800000) != 0 )
  {
    BYTE4(EstablisherFrame) = 1;
    RtlpLogExceptionDispatch(v3, v2);
  }
  v5 = *(_DWORD *)(v3 + 4) & 0x81;
  KeQueryCurrentStackInformationEx(v2->Rsp, &EstablisherFrame, &v44, &v43);
  Rsp = v2->Rsp;
  LODWORD(EstablisherFrame) = EstablisherFrame == 10;
  if ( !RtlpGetStackLimitsEx(Rsp, &v44, &v43, (ULONG_PTR)v2, v3) )
  {
LABEL_45:
    v5 |= 8u;
LABEL_46:
    result = 0;
    *(_DWORD *)(v3 + 4) = v5;
    return result;
  }
  LODWORD(v45) = 0;
  v7 = 1048587;
  v47 = 0LL;
  if ( (_BYTE)KiKernelCetEnabled )
  {
    v7 = 1048715;
  }
  v8 = 0LL;
  if ( (int)RtlpValidateContextFlags2(v7, (int *)&v45, &SharedUserData.XState.EnabledFeatures) >= 0 )
  {
    v9 = (char)v45;
    v10 = 1264;
    if ( ((unsigned __int8)v45 & 2) != 0 )
    {
      if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
      {
        RtlpRemoveArchDisallowedXStateFeatures(v7, &v47);
        v8 = v47;
      }
      v10 = RtlpGetEntireXStateAreaLength2(v8, 0xFFFFF780000003D8uLL) + 800;
    }
    v11 = v10 + 32;
    if ( (v9 & 4) == 0 )
    {
      v11 = v10;
    }
    v4 = v11 + 15;
  }
  v12 = v4 + 15LL;
  if ( v12 <= v4 )
  {
    v12 = 0xFFFFFFFFFFFFFF0LL;
  }
  v13 = alloca(v12 & 0xFFFFFFFFFFFFFFF0uLL);
  RtlInitializeExtendedContext2((PCONTEXT)&EstablisherFrame, v7, &ContextEx, 0LL);
  RtlpCopyContext((__int64)&EstablisherFrame, (__int64)v2);
  Rip = v2->Rip;
  p_HistoryTable = &HistoryTable;
  v45 = &HistoryTable;
  v47 = 0LL;
  HistoryTable.Count = 0;
  HistoryTable.HighAddress = 0LL;
  *(_DWORD *)&HistoryTable.LocalHint = 0x1000000;
  HistoryTable.LowAddress = -1LL;
  while ( 1 )
  {
    v16 = (_CONTEXT_EX *)RtlLookupFunctionEntry(Rip, ImageBase, p_HistoryTable);
    v17 = ImageBase[0];
    LODWORD(v41) = 0;
    ContextEx = v16;
    v63 = 0LL;
    v62 = 0LL;
    if ( (int)RtlpxVirtualUnwind(
                1,
                ImageBase[0],
                Rip,
                (unsigned int *)v16,
                (__int64)&EstablisherFrame,
                0LL,
                &HandlerData,
                (__int64 *)&EstablisherFrame + 1,
                (__int64 *)&v48,
                (__int64)&v62,
                v41) < 0 )
    {
      goto LABEL_46;
    }
    v18 = *((_QWORD *)&EstablisherFrame + 1);
    if ( (BYTE8(EstablisherFrame) & 7) != 0
      || *((_QWORD *)&EstablisherFrame + 1) < (unsigned __int64)v44
      || *((_QWORD *)&EstablisherFrame + 1) >= v43 )
    {
      if ( (_BYTE)EstablisherFrame == 1 )
      {
        LOBYTE(EstablisherFrame) = 2;
        RtlpGetStackLimitsEx(*((ULONG_PTR *)&EstablisherFrame + 1), &v44, &v43, (ULONG_PTR)v2, v3);
        v18 = *((_QWORD *)&EstablisherFrame + 1);
      }
      else if ( !(_BYTE)EstablisherFrame )
      {
        goto LABEL_45;
      }
    }
    if ( v48 )
    {
      break;
    }
LABEL_19:
    Rip = HistoryTable.Entry[0].ImageBase;
    if ( (p_EstablisherFrame & 7) == 0 && p_EstablisherFrame >= (unsigned __int64)v44 )
    {
      p_HistoryTable = v45;
      if ( p_EstablisherFrame < v43 )
      {
        continue;
      }
    }
    if ( (_BYTE)EstablisherFrame != 1 )
    {
      goto LABEL_46;
    }
    LOBYTE(EstablisherFrame) = 0;
    if ( !RtlpGetStackLimitsEx(p_EstablisherFrame, &v44, &v43, (ULONG_PTR)v2, v3) )
    {
      goto LABEL_46;
    }
    p_HistoryTable = v45;
  }
  v19 = 0;
  while ( 1 )
  {
    v20 = 0;
    v21 = v50;
    v22 = (__int64)v48;
    v55 = ContextEx;
    v54 = v17;
    v23 = 0LL;
    v59 = HandlerData;
    v60 = v45;
    *(_DWORD *)(v50 + 4) = v5;
    ControlPc = Rip;
    v56 = v18;
    p_EstablisherFrame = (unsigned __int64)&EstablisherFrame;
    v58 = (EXCEPTION_DISPOSITION (__cdecl *)(_EXCEPTION_RECORD *, PVOID, _CONTEXT *, PVOID))v22;
    v61 = v19;
    if ( BYTE4(EstablisherFrame) )
    {
      v32 = RtlpLogExceptionHandler(v21, &EstablisherFrame, Rip, v22);
      v18 = *((_QWORD *)&EstablisherFrame + 1);
      v23 = v32;
    }
    v24 = v18;
    v25 = v50;
    v26 = RtlpExecuteHandlerForException(v50, v24, (__int64)v51, (__int64)&ControlPc);
    if ( v23 )
    {
      *(_DWORD *)(v23 + 1396) = v26;
    }
    v27 = *(_DWORD *)(v25 + 4);
    v18 = *((_QWORD *)&EstablisherFrame + 1);
    v5 |= v27 & 1;
    v28 = v47;
    if ( v47 == *((_QWORD *)&EstablisherFrame + 1) )
    {
      v5 &= ~0x10u;
      v28 = 0LL;
      v47 = 0LL;
    }
    if ( !v26 )
    {
      break;
    }
    v30 = v26 - 1;
    if ( !v30 )
    {
      goto LABEL_36;
    }
    v33 = v30 - 1;
    if ( !v33 )
    {
      v39 = v56;
      v5 |= 0x10u;
      IsFrameInBounds = 1;
      if ( (_BYTE)EstablisherFrame )
      {
        IsFrameInBounds = RtlpIsFrameInBounds((unsigned __int64 *)&v44, v56, &v43);
        v28 = v47;
      }
      if ( v39 > v28 || !IsFrameInBounds )
      {
        v47 = v39;
      }
LABEL_36:
      v31 = EstablisherFrame;
      v17 = ImageBase[0];
      goto LABEL_37;
    }
    if ( v33 != 1 )
    {
      RtlRaiseStatus(STATUS_INVALID_DISPOSITION);
    }
    Rip = ControlPc;
    ImageBase[0] = v54;
    RtlpCopyContext((__int64)&EstablisherFrame, p_EstablisherFrame);
    v48 = RtlVirtualUnwind(
            1u,
            v35,
            Rip,
            v34,
            (PCONTEXT)&EstablisherFrame,
            &HandlerData,
            (PDWORD64)&EstablisherFrame + 1,
            0LL);
    *((_QWORD *)&EstablisherFrame + 1) = v56;
    v36 = (_CONTEXT_EX *)RtlLookupFunctionEntry(Rip, ImageBase, v45);
    ContextEx = v36;
    if ( v36 != v55
      || (v17 = ImageBase[0], (int)RtlLookupExceptionHandler(v36, ImageBase[0], 2u, v37, &v48, &HandlerData) < 0)
      || v48 != v58
      || HandlerData != v59 )
    {
      __fastfail(0x27u);
    }
    v18 = *((_QWORD *)&EstablisherFrame + 1);
    v19 = v61;
    v45 = v60;
    v20 = 1;
    v38 = !RtlpIsFrameInBounds((unsigned __int64 *)&v44, *((unsigned __int64 *)&EstablisherFrame + 1), &v43);
    v31 = EstablisherFrame;
    if ( v38 && (_BYTE)EstablisherFrame == 1 )
    {
      RtlpGetStackLimitsEx(v18, &v44, &v43, (ULONG_PTR)v51, v50);
      v18 = *((_QWORD *)&EstablisherFrame + 1);
LABEL_48:
      LOBYTE(EstablisherFrame) = 0;
      goto LABEL_38;
    }
LABEL_37:
    if ( v31 == 2 )
    {
      goto LABEL_48;
    }
LABEL_38:
    if ( !v20 )
    {
      v2 = v51;
      v3 = v50;
      goto LABEL_19;
    }
  }
  if ( (v5 & 1) != 0 )
  {
    RtlRaiseStatus(STATUS_NONCONTINUABLE_EXCEPTION);
  }
  return 1;
}
