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
  int v9; // r15d
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rax
  void *v12; // rsp
  __int64 v13; // r15
  int ExceptionCode; // ebx
  unsigned __int64 v15; // r15
  bool IsThisAKdTrap; // al
  char v17; // r8
  int v18; // r9d
  _KPROCESS *v19; // rdx
  unsigned __int64 v20; // rcx
  struct _KPRCB *v21; // r8
  signed __int32 *v22; // rdx
  _QWORD *v23; // rdi
  _QWORD *v24; // rbx
  _OWORD *v25; // rcx
  _OWORD *v26; // rdi
  __int64 v27; // r9
  __int16 v28; // ax
  signed __int32 v29; // eax
  signed __int32 v30; // ett
  struct _KPRCB *v31; // r8
  signed __int32 *v32; // rdx
  signed __int32 v33; // eax
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v36; // eax
  int v37; // eax
  signed __int32 v38; // ett
  signed __int32 v39; // ett
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-10h]
  _WORD BugCheckParameter3[2]; // [rsp+30h] [rbp+0h] BYREF
  int BugCheckParameter3_4; // [rsp+34h] [rbp+4h]
  int v43; // [rsp+38h] [rbp+8h]
  int v44; // [rsp+3Ch] [rbp+Ch]
  unsigned int v45; // [rsp+40h] [rbp+10h] BYREF
  unsigned __int64 v46; // [rsp+48h] [rbp+18h]
  PCONTEXT_EX ContextEx; // [rsp+50h] [rbp+20h] BYREF
  __int64 v48; // [rsp+58h] [rbp+28h]
  __int64 v49; // [rsp+60h] [rbp+30h]
  unsigned __int64 v50; // [rsp+68h] [rbp+38h]
  struct _KTHREAD *CurrentThread; // [rsp+70h] [rbp+40h]
  unsigned __int64 v52; // [rsp+78h] [rbp+48h]
  PEXCEPTION_RECORD v53; // [rsp+80h] [rbp+50h]
  _WORD *v54; // [rsp+88h] [rbp+58h]
  __int64 v55; // [rsp+98h] [rbp+68h]
  _QWORD *v56; // [rsp+A0h] [rbp+70h]
  _QWORD *v57; // [rsp+A8h] [rbp+78h]
  _QWORD *v58; // [rsp+B0h] [rbp+80h]
  _QWORD *v59; // [rsp+B8h] [rbp+88h]
  unsigned __int64 v60; // [rsp+C8h] [rbp+98h]
  int v61; // [rsp+D0h] [rbp+A0h]
  _BYTE v62[12]; // [rsp+D4h] [rbp+A4h] BYREF
  __int64 v63; // [rsp+128h] [rbp+F8h]
  __int128 v64; // [rsp+170h] [rbp+140h] BYREF
  __int128 v65; // [rsp+180h] [rbp+150h]

  BugCheckParameter3[0] = a4;
  v48 = a2;
  v53 = ExceptionRecord;
  v55 = a3;
  ContextEx = 0LL;
  v45 = 0;
  memset_0(v62, 0, 0x94uLL);
  v64 = 0LL;
  v65 = 0LL;
  CurrentThread = KeGetCurrentThread();
  Process = (__int64)CurrentThread->ApcState.Process;
  v49 = Process;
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
        || ((v37 = ExceptionRecord->ExceptionCode, ExceptionRecord->ExceptionCode == -1073741819)
         || v37 == -2147483647
         || v37 == -1073741818)
        && ExceptionRecord->ExceptionInformation[1] <= 0x7FFFFFFF0000LL )
      {
        if ( (unsigned __int8)PsPicoDispatchException((__int64)ExceptionRecord) )
        {
          return;
        }
      }
    }
    ExceptionRecord->ExceptionCode = ExceptionCode;
    Process = v49;
  }
  v9 = 1048607;
  BugCheckParameter3_4 = 1048607;
  v10 = 0LL;
  if ( LOBYTE(BugCheckParameter3[0]) )
  {
    if ( (KeFeatureBits & 0x800000) != 0 )
    {
      v9 = 1048671;
      BugCheckParameter3_4 = 1048671;
      if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
      {
        v20 = SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures;
        if ( ((SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures) & 0x800) != 0
          && (*(_DWORD *)(Process + 1876) & 0x4000) == 0 )
        {
          v20 &= ~0x800uLL;
        }
        v10 = v20 & 0xFFFFFFFFFFF9FFFFuLL;
        if ( SLOBYTE(ExceptionRecord->ExceptionFlags) >= 0 )
        {
          v10 = v20;
        }
        if ( (unsigned __int16)PsWow64GetProcessMachine(Process) == 332 )
        {
          v10 &= 0xFFFFFFFFFFF9FFFFuLL;
        }
      }
    }
  }
  else
  {
    if ( (_BYTE)KiKernelCetEnabled )
    {
      v9 = 1048735;
    }
    BugCheckParameter3_4 = v9;
  }
  RtlGetExtendedContextLength3(v9, &v45, v10, 0xFFFFF780000003D8uLL);
  v11 = v45 + 15LL;
  if ( v11 <= v45 )
  {
    v11 = 0xFFFFFFFFFFFFFF0LL;
  }
  v12 = alloca(v11 & 0xFFFFFFFFFFFFFFF0uLL);
  v54 = BugCheckParameter3;
  if ( LOBYTE(BugCheckParameter3[0]) )
  {
    memset_0(BugCheckParameter3, 0, v45);
  }
  RtlInitializeExtendedContext2((PCONTEXT)BugCheckParameter3, v9, &ContextEx, v10);
  v13 = v48;
  KeContextFromKframes(a3, v48, (__int64)BugCheckParameter3);
  if ( ExceptionRecord->ExceptionCode == -2147483645 )
  {
    --v63;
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
             v13,
             (__int64)ExceptionRecord,
             (__int64)BugCheckParameter3,
             BugCheckParameter3[0],
             BugCheckParameter3[0])
       && !RtlDispatchException(ExceptionRecord, (PCONTEXT)BugCheckParameter3))
      && !KdTrap(a3, v13, (__int64)ExceptionRecord, (__int64)BugCheckParameter3, 0, 1) )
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
    KeContextToKframes(a3, v13, (__int64)BugCheckParameter3, v49, BugCheckParameter4);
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
    v36 = *SchedulerAssist;
    do
    {
      v39 = v36;
      v36 = _InterlockedCompareExchange(SchedulerAssist, v36 & 0xFFDFFFFF, v36);
    }
    while ( v39 != v36 );
    if ( (v36 & 0x200000) == 0 )
    {
LABEL_94:
      _enable();
      return;
    }
LABEL_93:
    KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
    goto LABEL_94;
  }
  v15 = v60;
  v46 = v60;
  v52 = v60;
  if ( (*(_DWORD *)(v49 + 1532) & 1) == 0 )
  {
    if ( KeGetCurrentThread()->ApcState.Process[1].ReadyTime
      && ExceptionRecord->ExceptionCode == -2147483646
      && (*(_DWORD *)(a3 + 376) & 0x40000) != 0 )
    {
      _disable();
      *(_DWORD *)(a3 + 376) &= ~0x40000u;
      v31 = KeGetCurrentPrcb();
      v32 = (signed __int32 *)v31->SchedulerAssist;
      if ( !v32 )
      {
        goto LABEL_94;
      }
      _m_prefetchw(v32);
      v33 = *v32;
      do
      {
        v38 = v33;
        v33 = _InterlockedCompareExchange(v32, v33 & 0xFFDFFFFF, v33);
      }
      while ( v38 != v33 );
      if ( (v33 & 0x200000) == 0 )
      {
        goto LABEL_94;
      }
      CurrentPrcb = v31;
      goto LABEL_93;
    }
    if ( (v50 & 0xFFF8) == 0x20 )
    {
      if ( ExceptionRecord->ExceptionCode == -2147483645 )
      {
        ExceptionRecord->ExceptionCode = 1073741855;
      }
      else if ( ExceptionRecord->ExceptionCode == -2147483644 )
      {
        ExceptionRecord->ExceptionCode = 1073741854;
      }
      v15 = (unsigned int)v15 & 0xFFFFFFF0;
      v46 = v15;
      v52 = v15;
    }
  }
  if ( a5 )
  {
    v43 = ExceptionRecord->ExceptionCode;
    IsThisAKdTrap = KdIsThisAKdTrap(ExceptionRecord);
    HIBYTE(BugCheckParameter3[0]) = IsThisAKdTrap;
    v19 = KeGetCurrentThread()->ApcState.Process;
    if ( !KdIgnoreUmExceptions && !v19[1].UserTime && v18 != -2147483597 || IsThisAKdTrap )
    {
      if ( KdTrap(a3, v48, (__int64)ExceptionRecord, (__int64)BugCheckParameter3, v17, 0) )
      {
        v13 = v48;
        goto LABEL_15;
      }
      v18 = v43;
    }
    if ( v18 == -2147483597 || !DbgkForwardException((__int64)ExceptionRecord, 1, 0) )
    {
      _disable();
      *(_DWORD *)(a3 + 376) &= ~0x100u;
      v21 = KeGetCurrentPrcb();
      v22 = (signed __int32 *)v21->SchedulerAssist;
      if ( v22 )
      {
        _m_prefetchw(v22);
        v29 = *v22;
        do
        {
          v30 = v29;
          v29 = _InterlockedCompareExchange(v22, v29 & 0xFFDFFFFF, v29);
        }
        while ( v30 != v29 );
        if ( (v29 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v21);
        }
      }
      _enable();
      v61 = -1073741819;
      v44 = 0;
      v50 = v15;
      v43 = BugCheckParameter3_4 & 0x100040;
      if ( (BugCheckParameter3_4 & 0x100040) == 0x100040 )
      {
        v15 = (v46 - ContextEx->XState.Length) & 0xFFFFFFFFFFFFFFC0uLL;
        v50 = v15;
      }
      v23 = (_QWORD *)((v15 - 40) & 0xFFFFFFFFFFFFFFF0uLL);
      v56 = v23;
      v24 = v23 - 20;
      v57 = v23 - 20;
      v58 = v23 - 24;
      v59 = v23 - 178;
      LODWORD(v64) = -1232;
      DWORD1(v64) = v46 - ((_DWORD)v23 - 1424);
      *((_QWORD *)&v64 + 1) = 0x4D0FFFFFB30LL;
      LODWORD(v65) = v15 - ((_DWORD)v23 - 192);
      DWORD1(v65) = v46 - v15;
      ProbeForWrite(v23 - 178, v46 - (_QWORD)(v23 - 178), 0x10u);
      v23[3] = v46;
      *v23 = *((_QWORD *)v54 + 31);
      KeCopyExceptionRecord((__int64)(v23 - 20), ExceptionRecord);
      if ( v43 == 1048640 )
      {
        v25 = (_OWORD *)((char *)&ContextEx->All + ContextEx->XState.Offset);
        *(_OWORD *)v15 = *v25;
        *(_OWORD *)(v15 + 16) = v25[1];
        *(_OWORD *)(v15 + 32) = v25[2];
        *(_OWORD *)(v15 + 48) = v25[3];
      }
      v26 = v23 - 24;
      RtlpCopyExtendedContext(1, (__int64)(v24 - 4), (__int64)&v64, BugCheckParameter3_4, (__int64)ContextEx, 0LL);
      *v26 = v64;
      v26[1] = v65;
      --CurrentThread->SpecialApcDisable;
      v44 = 1;
      KePopulateContinuationContext(*(_QWORD *)(a3 + 360));
      *(_QWORD *)(a3 + 384) = v26 - 77;
      *(_WORD *)(a3 + 368) = 51;
      *(_QWORD *)(a3 + 360) = qword_140FC8490;
      KiSetupForInstrumentationReturn(a3);
      v28 = *(_WORD *)(v27 + 486);
      *(_WORD *)(v27 + 486) = v28 + 1;
      if ( v28 == -1 && *(_QWORD *)(v27 + 152) != v27 + 152 )
      {
        KiCheckForKernelApcDelivery();
      }
      v44 = 0;
    }
  }
  else if ( !DbgkForwardException((__int64)ExceptionRecord, 1, 1)
         && !DbgkForwardException((__int64)ExceptionRecord, 0, 1) )
  {
    ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ExceptionRecord->ExceptionCode);
  }
}
