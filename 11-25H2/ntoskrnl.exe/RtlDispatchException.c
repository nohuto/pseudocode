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
  __int64 v27; // r8
  int v28; // ecx
  unsigned __int64 v29; // rcx
  BOOLEAN result; // al
  int v31; // edx
  char v32; // al
  __int64 v33; // rax
  int v34; // edx
  PRUNTIME_FUNCTION v35; // r9
  DWORD64 v36; // r10
  _CONTEXT_EX *v37; // rax
  __int64 v38; // r9
  bool v39; // zf
  unsigned __int64 v40; // rdi
  bool IsFrameInBounds; // al
  __int64 v42; // [rsp+50h] [rbp-10h]
  __int128 EstablisherFrame; // [rsp+60h] [rbp+0h] BYREF
  unsigned __int64 v44; // [rsp+70h] [rbp+10h] BYREF
  char *v45; // [rsp+78h] [rbp+18h] BYREF
  PUNWIND_HISTORY_TABLE v46; // [rsp+80h] [rbp+20h] BYREF
  unsigned __int64 ImageBase[2]; // [rsp+88h] [rbp+28h] BYREF
  unsigned __int64 v48; // [rsp+98h] [rbp+38h] BYREF
  PEXCEPTION_ROUTINE v49; // [rsp+A0h] [rbp+40h] BYREF
  PVOID HandlerData; // [rsp+A8h] [rbp+48h] BYREF
  ULONG_PTR v51; // [rsp+B0h] [rbp+50h]
  PCONTEXT v52; // [rsp+B8h] [rbp+58h]
  PCONTEXT_EX ContextEx; // [rsp+C0h] [rbp+60h] BYREF
  DWORD64 ControlPc; // [rsp+D0h] [rbp+70h] BYREF
  unsigned __int64 v55; // [rsp+D8h] [rbp+78h]
  PCONTEXT_EX v56; // [rsp+E0h] [rbp+80h]
  ULONG_PTR v57; // [rsp+E8h] [rbp+88h]
  unsigned __int64 p_EstablisherFrame; // [rsp+F8h] [rbp+98h]
  EXCEPTION_DISPOSITION (__cdecl *v59)(_EXCEPTION_RECORD *, PVOID, _CONTEXT *, PVOID); // [rsp+100h] [rbp+A0h]
  PVOID v60; // [rsp+108h] [rbp+A8h]
  _UNWIND_HISTORY_TABLE *v61; // [rsp+110h] [rbp+B0h]
  int v62; // [rsp+118h] [rbp+B8h]
  __int128 v63; // [rsp+120h] [rbp+C0h] BYREF
  __int64 v64; // [rsp+130h] [rbp+D0h]
  _UNWIND_HISTORY_TABLE HistoryTable; // [rsp+140h] [rbp+E0h] BYREF

  v52 = ContextRecord;
  v2 = ContextRecord;
  v51 = (ULONG_PTR)ExceptionRecord;
  v3 = (ULONG_PTR)ExceptionRecord;
  v4 = 0;
  memset_0(&ControlPc, 0, 0x50uLL);
  BYTE4(EstablisherFrame) = 0;
  *((_QWORD *)&EstablisherFrame + 1) = 0LL;
  v49 = 0LL;
  HandlerData = 0LL;
  v44 = 0LL;
  ImageBase[0] = 0LL;
  v45 = 0LL;
  LODWORD(EstablisherFrame) = 0;
  memset_0(HistoryTable.Entry, 0, sizeof(HistoryTable.Entry));
  if ( (NtGlobalFlag & 0x800000) != 0 )
  {
    BYTE4(EstablisherFrame) = 1;
    RtlpLogExceptionDispatch(v3, v2);
  }
  v5 = *(_DWORD *)(v3 + 4) & 0x81;
  KeQueryCurrentStackInformationEx(v2->Rsp, &EstablisherFrame, &v45, &v44);
  Rsp = v2->Rsp;
  LODWORD(EstablisherFrame) = EstablisherFrame == 10;
  if ( !RtlpGetStackLimitsEx(Rsp, &v45, &v44, (ULONG_PTR)v2, v3) )
  {
LABEL_45:
    v5 |= 8u;
LABEL_46:
    result = 0;
    *(_DWORD *)(v3 + 4) = v5;
    return result;
  }
  LODWORD(v46) = 0;
  v7 = 1048587;
  v48 = 0LL;
  if ( (_BYTE)KiKernelCetEnabled )
  {
    v7 = 1048715;
  }
  v8 = 0LL;
  if ( (int)RtlpValidateContextFlags2(v7, (int *)&v46, &SharedUserData.XState.EnabledFeatures) >= 0 )
  {
    v9 = (char)v46;
    v10 = 1264;
    if ( ((unsigned __int8)v46 & 2) != 0 )
    {
      if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
      {
        RtlpRemoveArchDisallowedXStateFeatures(v7, &v48);
        v8 = v48;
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
  v46 = &HistoryTable;
  v48 = 0LL;
  HistoryTable.Count = 0;
  HistoryTable.HighAddress = 0LL;
  *(_DWORD *)&HistoryTable.LocalHint = 0x1000000;
  HistoryTable.LowAddress = -1LL;
  while ( 1 )
  {
    v16 = (_CONTEXT_EX *)RtlLookupFunctionEntry(Rip, ImageBase, p_HistoryTable);
    v17 = ImageBase[0];
    LODWORD(v42) = 0;
    ContextEx = v16;
    v64 = 0LL;
    v63 = 0LL;
    if ( (int)RtlpxVirtualUnwind(
                1,
                ImageBase[0],
                Rip,
                (unsigned int *)v16,
                (__int64)&EstablisherFrame,
                0LL,
                &HandlerData,
                (__int64 *)&EstablisherFrame + 1,
                (__int64 *)&v49,
                (__int64)&v63,
                v42) < 0 )
    {
      goto LABEL_46;
    }
    v18 = *((_QWORD *)&EstablisherFrame + 1);
    if ( (BYTE8(EstablisherFrame) & 7) != 0
      || *((_QWORD *)&EstablisherFrame + 1) < (unsigned __int64)v45
      || *((_QWORD *)&EstablisherFrame + 1) >= v44 )
    {
      if ( (_BYTE)EstablisherFrame == 1 )
      {
        LOBYTE(EstablisherFrame) = 2;
        RtlpGetStackLimitsEx(*((ULONG_PTR *)&EstablisherFrame + 1), &v45, &v44, (ULONG_PTR)v2, v3);
        v18 = *((_QWORD *)&EstablisherFrame + 1);
      }
      else if ( !(_BYTE)EstablisherFrame )
      {
        goto LABEL_45;
      }
    }
    if ( v49 )
    {
      break;
    }
LABEL_19:
    Rip = HistoryTable.Entry[0].ImageBase;
    if ( (p_EstablisherFrame & 7) == 0 && p_EstablisherFrame >= (unsigned __int64)v45 )
    {
      p_HistoryTable = v46;
      if ( p_EstablisherFrame < v44 )
      {
        continue;
      }
    }
    if ( (_BYTE)EstablisherFrame != 1 )
    {
      goto LABEL_46;
    }
    LOBYTE(EstablisherFrame) = 0;
    if ( !RtlpGetStackLimitsEx(p_EstablisherFrame, &v45, &v44, (ULONG_PTR)v2, v3) )
    {
      goto LABEL_46;
    }
    p_HistoryTable = v46;
  }
  v19 = 0;
  while ( 1 )
  {
    v20 = 0;
    v21 = v51;
    v22 = (__int64)v49;
    v56 = ContextEx;
    v55 = v17;
    v23 = 0LL;
    v60 = HandlerData;
    v61 = v46;
    *(_DWORD *)(v51 + 4) = v5;
    ControlPc = Rip;
    v57 = v18;
    p_EstablisherFrame = (unsigned __int64)&EstablisherFrame;
    v59 = (EXCEPTION_DISPOSITION (__cdecl *)(_EXCEPTION_RECORD *, PVOID, _CONTEXT *, PVOID))v22;
    v62 = v19;
    if ( BYTE4(EstablisherFrame) )
    {
      v33 = RtlpLogExceptionHandler(v21, &EstablisherFrame, Rip, v22);
      v18 = *((_QWORD *)&EstablisherFrame + 1);
      v23 = v33;
    }
    v24 = v18;
    v25 = v51;
    v26 = RtlpExecuteHandlerForException(v51, v24, (__int64)v52, (__int64)&ControlPc);
    if ( v23 )
    {
      *(_DWORD *)(v23 + 1396) = v26;
    }
    v28 = *(_DWORD *)(v25 + 4);
    v18 = *((_QWORD *)&EstablisherFrame + 1);
    v5 |= v28 & 1;
    v29 = v48;
    if ( v48 == *((_QWORD *)&EstablisherFrame + 1) )
    {
      v5 &= ~0x10u;
      v29 = 0LL;
      v48 = 0LL;
    }
    if ( !v26 )
    {
      break;
    }
    v31 = v26 - 1;
    if ( !v31 )
    {
      goto LABEL_36;
    }
    v34 = v31 - 1;
    if ( !v34 )
    {
      v40 = v57;
      v5 |= 0x10u;
      IsFrameInBounds = 1;
      if ( (_BYTE)EstablisherFrame )
      {
        IsFrameInBounds = RtlpIsFrameInBounds((unsigned __int64 *)&v45, v57, &v44);
        v29 = v48;
      }
      if ( v40 > v29 || !IsFrameInBounds )
      {
        v48 = v40;
      }
LABEL_36:
      v32 = EstablisherFrame;
      v17 = ImageBase[0];
      goto LABEL_37;
    }
    if ( v34 != 1 )
    {
      RtlRaiseStatus(STATUS_INVALID_DISPOSITION);
    }
    Rip = ControlPc;
    ImageBase[0] = v55;
    RtlpCopyContext((__int64)&EstablisherFrame, p_EstablisherFrame, v27, v56);
    v49 = RtlVirtualUnwind(
            1u,
            v36,
            Rip,
            v35,
            (PCONTEXT)&EstablisherFrame,
            &HandlerData,
            (PDWORD64)&EstablisherFrame + 1,
            0LL);
    *((_QWORD *)&EstablisherFrame + 1) = v57;
    v37 = (_CONTEXT_EX *)RtlLookupFunctionEntry(Rip, ImageBase, v46);
    ContextEx = v37;
    if ( v37 != v56
      || (v17 = ImageBase[0], (int)RtlLookupExceptionHandler(v37, ImageBase[0], 2u, v38, &v49, &HandlerData) < 0)
      || v49 != v59
      || HandlerData != v60 )
    {
      __fastfail(0x27u);
    }
    v18 = *((_QWORD *)&EstablisherFrame + 1);
    v19 = v62;
    v46 = v61;
    v20 = 1;
    v39 = !RtlpIsFrameInBounds((unsigned __int64 *)&v45, *((unsigned __int64 *)&EstablisherFrame + 1), &v44);
    v32 = EstablisherFrame;
    if ( v39 && (_BYTE)EstablisherFrame == 1 )
    {
      RtlpGetStackLimitsEx(v18, &v45, &v44, (ULONG_PTR)v52, v51);
      v18 = *((_QWORD *)&EstablisherFrame + 1);
LABEL_48:
      LOBYTE(EstablisherFrame) = 0;
      goto LABEL_38;
    }
LABEL_37:
    if ( v32 == 2 )
    {
      goto LABEL_48;
    }
LABEL_38:
    if ( !v20 )
    {
      v2 = v52;
      v3 = v51;
      goto LABEL_19;
    }
  }
  if ( (v5 & 1) != 0 )
  {
    RtlRaiseStatus(STATUS_NONCONTINUABLE_EXCEPTION);
  }
  return 1;
}
