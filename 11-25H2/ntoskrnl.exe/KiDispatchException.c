/*
 * XREFs of KiDispatchException
 * Callers:
 *     KiExceptionDispatch
 *     KiFastFailDispatch
 *     KiInitializeUserApc
 *     KiRaiseException
 *     KxExceptionDispatchOnExceptionStack
 *     PspFreeUserFiberShadowStack
 *     PspInitializeThunkContext
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     DbgkForwardException
 *     KdIsThisAKdTrap
 *     KdTrap
 *     KeBugCheckEx
 *     KeContextFromKframes
 *     KeContextToKframes
 *     KeCopyExceptionRecord
 *     KePopulateContinuationContext
 *     KiCheckForKernelApcDelivery
 *     KiPreprocessFault
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetupForInstrumentationReturn
 *     KiTpHandleTrap
 *     memset_0
 *     ObGetCurrentIrql
 *     ProbeForWrite
 *     PsPicoDispatchException
 *     PsWow64GetProcessMachine
 *     RtlDispatchException
 *     RtlGetExtendedContextLength3
 *     RtlInitializeExtendedContext2
 *     RtlpCopyExtendedContext
 *     ZwTerminateProcess
 */

void __fastcall KiDispatchException(
        PEXCEPTION_RECORD ExceptionRecord,
        __int64 a2,
        __int64 a3,
        unsigned __int8 a4,
        char a5)
{
  __int64 Process; // rdx
  int v10; // r15d
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rax
  void *v13; // rsp
  __int64 v14; // r15
  int ExceptionCode; // ebx
  unsigned __int64 v16; // r15
  bool IsThisAKdTrap; // al
  char v18; // r8
  int v19; // r9d
  _KPROCESS *v20; // rdx
  unsigned __int64 v21; // rcx
  struct _KPRCB *v22; // r8
  signed __int32 *v23; // rdx
  _QWORD *v24; // rdi
  _QWORD *v25; // rbx
  _OWORD *v26; // rcx
  _OWORD *v27; // rdi
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int16 v32; // ax
  signed __int32 v33; // eax
  signed __int32 v34; // ett
  struct _KPRCB *v35; // r8
  signed __int32 *v36; // rdx
  signed __int32 v37; // eax
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v40; // eax
  __int64 v41; // r9
  int v42; // eax
  signed __int32 v43; // ett
  signed __int32 v44; // ett
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-10h]
  _WORD BugCheckParameter3[2]; // [rsp+30h] [rbp+0h] BYREF
  int BugCheckParameter3_4; // [rsp+34h] [rbp+4h]
  int v48; // [rsp+38h] [rbp+8h]
  int v49; // [rsp+3Ch] [rbp+Ch]
  unsigned int v50; // [rsp+40h] [rbp+10h] BYREF
  unsigned __int64 v51; // [rsp+48h] [rbp+18h]
  PCONTEXT_EX ContextEx; // [rsp+50h] [rbp+20h] BYREF
  __int64 v53; // [rsp+58h] [rbp+28h]
  __int64 v54; // [rsp+60h] [rbp+30h]
  unsigned __int64 v55; // [rsp+68h] [rbp+38h]
  struct _KTHREAD *CurrentThread; // [rsp+70h] [rbp+40h]
  unsigned __int64 v57; // [rsp+78h] [rbp+48h]
  PEXCEPTION_RECORD v58; // [rsp+80h] [rbp+50h]
  _WORD *v59; // [rsp+88h] [rbp+58h]
  __int64 v60; // [rsp+98h] [rbp+68h]
  _QWORD *v61; // [rsp+A0h] [rbp+70h]
  _QWORD *v62; // [rsp+A8h] [rbp+78h]
  _QWORD *v63; // [rsp+B0h] [rbp+80h]
  _QWORD *v64; // [rsp+B8h] [rbp+88h]
  unsigned __int64 v65; // [rsp+C8h] [rbp+98h]
  int v66; // [rsp+D0h] [rbp+A0h]
  _BYTE v67[12]; // [rsp+D4h] [rbp+A4h] BYREF
  __int64 v68; // [rsp+128h] [rbp+F8h]
  __int128 v69; // [rsp+170h] [rbp+140h] BYREF
  __int128 v70; // [rsp+180h] [rbp+150h]

  BugCheckParameter3[0] = a4;
  v53 = a2;
  v58 = ExceptionRecord;
  v60 = a3;
  ContextEx = 0LL;
  v50 = 0;
  memset_0(v67, 0, 0x94uLL);
  v69 = 0LL;
  v70 = 0LL;
  CurrentThread = KeGetCurrentThread();
  Process = (__int64)CurrentThread->ApcState.Process;
  v54 = Process;
  __incgsdword(0x87F0u);
  if ( a5 && Process && *(_QWORD *)(Process + 1600) )
  {
    ExceptionCode = ExceptionRecord->ExceptionCode;
    switch ( ExceptionRecord->ExceptionCode )
    {
      case 0x10000002:
        ExceptionRecord->ExceptionCode = -1073741795;
        break;
      case 0x10000003:
        ExceptionRecord->ExceptionCode = -1073741676;
        break;
      case 0x10000004:
        ExceptionRecord->ExceptionCode = -1073741819;
        break;
    }
    if ( ObGetCurrentIrql() < 2u )
    {
      if ( a4
        || ((v42 = ExceptionRecord->ExceptionCode, ExceptionRecord->ExceptionCode == -1073741819)
         || v42 == -2147483647
         || v42 == -1073741818)
        && ExceptionRecord->ExceptionInformation[1] <= 0x7FFFFFFF0000LL )
      {
        if ( (unsigned __int8)PsPicoDispatchException((__int64)ExceptionRecord, a2, a3, v41, a4) )
        {
          return;
        }
      }
    }
    ExceptionRecord->ExceptionCode = ExceptionCode;
    Process = v54;
  }
  v10 = 1048607;
  BugCheckParameter3_4 = 1048607;
  v11 = 0LL;
  if ( LOBYTE(BugCheckParameter3[0]) )
  {
    if ( (KeFeatureBits & 0x800000) != 0 )
    {
      v10 = 1048671;
      BugCheckParameter3_4 = 1048671;
      if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
      {
        v21 = SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures;
        if ( ((SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures) & 0x800) != 0
          && (*(_DWORD *)(Process + 1876) & 0x4000) == 0 )
        {
          v21 &= ~0x800uLL;
        }
        v11 = v21 & 0xFFFFFFFFFFF9FFFFuLL;
        if ( SLOBYTE(ExceptionRecord->ExceptionFlags) >= 0 )
        {
          v11 = v21;
        }
        if ( (unsigned __int16)PsWow64GetProcessMachine(Process) == 332 )
        {
          v11 &= 0xFFFFFFFFFFF9FFFFuLL;
        }
      }
    }
  }
  else
  {
    if ( (_BYTE)KiKernelCetEnabled )
    {
      v10 = 1048735;
    }
    BugCheckParameter3_4 = v10;
  }
  RtlGetExtendedContextLength3(v10, &v50, v11, 0xFFFFF780000003D8uLL);
  v12 = v50 + 15LL;
  if ( v12 <= v50 )
  {
    v12 = 0xFFFFFFFFFFFFFF0LL;
  }
  v13 = alloca(v12 & 0xFFFFFFFFFFFFFFF0uLL);
  v59 = BugCheckParameter3;
  if ( LOBYTE(BugCheckParameter3[0]) )
  {
    memset_0(BugCheckParameter3, 0, v50);
  }
  RtlInitializeExtendedContext2((PCONTEXT)BugCheckParameter3, v10, &ContextEx, v11);
  v14 = v53;
  KeContextFromKframes(a3, v53, (__int64)BugCheckParameter3);
  if ( ExceptionRecord->ExceptionCode == -2147483645 )
  {
    --v68;
    if ( (KiDynamicTraceMask & 2) != 0 )
    {
      --*(_QWORD *)(a3 + 360);
      if ( KiTpHandleTrap((__int64)ExceptionRecord, (__int64)BugCheckParameter3, BugCheckParameter3[0], a5) )
      {
        goto LABEL_15;
      }
      ++*(_QWORD *)(a3 + 360);
    }
  }
  if ( KiPreprocessFault(&ExceptionRecord->ExceptionCode, (ULONG_PTR)BugCheckParameter3, BugCheckParameter3[0]) )
  {
    goto LABEL_15;
  }
  if ( !LOBYTE(BugCheckParameter3[0]) )
  {
    if ( (!a5
       || !KdTrap(
             a3,
             v14,
             (__int64)ExceptionRecord,
             (__int64)BugCheckParameter3,
             BugCheckParameter3[0],
             BugCheckParameter3[0])
       && !RtlDispatchException(ExceptionRecord, (PCONTEXT)BugCheckParameter3))
      && !KdTrap(a3, v14, (__int64)ExceptionRecord, (__int64)BugCheckParameter3, 0, 1) )
    {
      KeBugCheckEx(
        0x1Eu,
        ExceptionRecord->ExceptionCode,
        (ULONG_PTR)ExceptionRecord->ExceptionAddress,
        ExceptionRecord->ExceptionInformation[0],
        ExceptionRecord->ExceptionInformation[1]);
    }
LABEL_15:
    LOBYTE(BugCheckParameter4) = BugCheckParameter3[0];
    KeContextToKframes(a3, v14, (__int64)BugCheckParameter3, v54, BugCheckParameter4);
    if ( !HIBYTE(BugCheckParameter3[0]) )
    {
      return;
    }
    _disable();
    KiSetupForInstrumentationReturn(a3);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( !SchedulerAssist )
    {
      goto LABEL_94;
    }
    _m_prefetchw(SchedulerAssist);
    v40 = *SchedulerAssist;
    do
    {
      v44 = v40;
      v40 = _InterlockedCompareExchange(SchedulerAssist, v40 & 0xFFDFFFFF, v40);
    }
    while ( v44 != v40 );
    if ( (v40 & 0x200000) == 0 )
    {
LABEL_94:
      _enable();
      return;
    }
LABEL_93:
    KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
    goto LABEL_94;
  }
  v16 = v65;
  v51 = v65;
  v57 = v65;
  if ( (*(_DWORD *)(v54 + 1532) & 1) == 0 )
  {
    if ( KeGetCurrentThread()->ApcState.Process[1].ReadyTime
      && ExceptionRecord->ExceptionCode == -2147483646
      && (*(_DWORD *)(a3 + 376) & 0x40000) != 0 )
    {
      _disable();
      *(_DWORD *)(a3 + 376) &= ~0x40000u;
      v35 = KeGetCurrentPrcb();
      v36 = (signed __int32 *)v35->SchedulerAssist;
      if ( !v36 )
      {
        goto LABEL_94;
      }
      _m_prefetchw(v36);
      v37 = *v36;
      do
      {
        v43 = v37;
        v37 = _InterlockedCompareExchange(v36, v37 & 0xFFDFFFFF, v37);
      }
      while ( v43 != v37 );
      if ( (v37 & 0x200000) == 0 )
      {
        goto LABEL_94;
      }
      CurrentPrcb = v35;
      goto LABEL_93;
    }
    if ( (v55 & 0xFFF8) == 0x20 )
    {
      if ( ExceptionRecord->ExceptionCode == -2147483645 )
      {
        ExceptionRecord->ExceptionCode = 1073741855;
      }
      else if ( ExceptionRecord->ExceptionCode == -2147483644 )
      {
        ExceptionRecord->ExceptionCode = 1073741854;
      }
      v16 = (unsigned int)v16 & 0xFFFFFFF0;
      v51 = v16;
      v57 = v16;
    }
  }
  if ( a5 )
  {
    v48 = ExceptionRecord->ExceptionCode;
    IsThisAKdTrap = KdIsThisAKdTrap((__int64)ExceptionRecord);
    HIBYTE(BugCheckParameter3[0]) = IsThisAKdTrap;
    v20 = KeGetCurrentThread()->ApcState.Process;
    if ( !KdIgnoreUmExceptions && !v20[1].UserTime && v19 != -2147483597 || IsThisAKdTrap )
    {
      if ( KdTrap(a3, v53, (__int64)ExceptionRecord, (__int64)BugCheckParameter3, v18, 0) )
      {
        v14 = v53;
        goto LABEL_15;
      }
      v19 = v48;
    }
    if ( v19 == -2147483597 || !DbgkForwardException((__int64)ExceptionRecord, 1, 0) )
    {
      _disable();
      *(_DWORD *)(a3 + 376) &= ~0x100u;
      v22 = KeGetCurrentPrcb();
      v23 = (signed __int32 *)v22->SchedulerAssist;
      if ( v23 )
      {
        _m_prefetchw(v23);
        v33 = *v23;
        do
        {
          v34 = v33;
          v33 = _InterlockedCompareExchange(v23, v33 & 0xFFDFFFFF, v33);
        }
        while ( v34 != v33 );
        if ( (v33 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v22);
        }
      }
      _enable();
      v66 = -1073741819;
      v49 = 0;
      v55 = v16;
      v48 = BugCheckParameter3_4 & 0x100040;
      if ( (BugCheckParameter3_4 & 0x100040) == 0x100040 )
      {
        v16 = (v51 - ContextEx->XState.Length) & 0xFFFFFFFFFFFFFFC0uLL;
        v55 = v16;
      }
      v24 = (_QWORD *)((v16 - 40) & 0xFFFFFFFFFFFFFFF0uLL);
      v61 = v24;
      v25 = v24 - 20;
      v62 = v24 - 20;
      v63 = v24 - 24;
      v64 = v24 - 178;
      LODWORD(v69) = -1232;
      DWORD1(v69) = v51 - ((_DWORD)v24 - 1424);
      *((_QWORD *)&v69 + 1) = 0x4D0FFFFFB30LL;
      LODWORD(v70) = v16 - ((_DWORD)v24 - 192);
      DWORD1(v70) = v51 - v16;
      ProbeForWrite(v24 - 178, v51 - (_QWORD)(v24 - 178), 0x10u);
      v24[3] = v51;
      *v24 = *((_QWORD *)v59 + 31);
      KeCopyExceptionRecord((__int64)(v24 - 20), (__int64)ExceptionRecord);
      if ( v48 == 1048640 )
      {
        v26 = (_OWORD *)((char *)&ContextEx->All + ContextEx->XState.Offset);
        *(_OWORD *)v16 = *v26;
        *(_OWORD *)(v16 + 16) = v26[1];
        *(_OWORD *)(v16 + 32) = v26[2];
        *(_OWORD *)(v16 + 48) = v26[3];
      }
      v27 = v24 - 24;
      RtlpCopyExtendedContext(1, (__int64)(v25 - 4), (__int64)&v69, BugCheckParameter3_4, (__int64)ContextEx, 0LL);
      *v27 = v69;
      v27[1] = v70;
      --CurrentThread->SpecialApcDisable;
      v49 = 1;
      KePopulateContinuationContext(*(_QWORD *)(a3 + 360));
      *(_QWORD *)(a3 + 384) = v27 - 77;
      *(_WORD *)(a3 + 368) = 51;
      *(_QWORD *)(a3 + 360) = qword_140FC8490;
      KiSetupForInstrumentationReturn(a3);
      v32 = *(_WORD *)(v31 + 486);
      *(_WORD *)(v31 + 486) = v32 + 1;
      if ( v32 == -1 && *(_QWORD *)(v31 + 152) != v31 + 152 )
      {
        KiCheckForKernelApcDelivery(v29, v28, v30, v31);
      }
      v49 = 0;
    }
  }
  else if ( !DbgkForwardException((__int64)ExceptionRecord, 1, 1)
         && !DbgkForwardException((__int64)ExceptionRecord, 0, 1) )
  {
    ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ExceptionRecord->ExceptionCode);
  }
}
