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
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int16 v31; // ax
  signed __int32 v32; // eax
  signed __int32 v33; // ett
  struct _KPRCB *v34; // r8
  signed __int32 *v35; // rdx
  signed __int32 v36; // eax
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v39; // eax
  int v40; // eax
  signed __int32 v41; // ett
  signed __int32 v42; // ett
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-10h]
  _WORD BugCheckParameter3[2]; // [rsp+30h] [rbp+0h] BYREF
  int BugCheckParameter3_4; // [rsp+34h] [rbp+4h]
  int v46; // [rsp+38h] [rbp+8h]
  int v47; // [rsp+3Ch] [rbp+Ch]
  unsigned int v48; // [rsp+40h] [rbp+10h] BYREF
  unsigned __int64 v49; // [rsp+48h] [rbp+18h]
  PCONTEXT_EX ContextEx; // [rsp+50h] [rbp+20h] BYREF
  __int64 v51; // [rsp+58h] [rbp+28h]
  __int64 v52; // [rsp+60h] [rbp+30h]
  unsigned __int64 v53; // [rsp+68h] [rbp+38h]
  struct _KTHREAD *CurrentThread; // [rsp+70h] [rbp+40h]
  unsigned __int64 v55; // [rsp+78h] [rbp+48h]
  PEXCEPTION_RECORD v56; // [rsp+80h] [rbp+50h]
  _WORD *v57; // [rsp+88h] [rbp+58h]
  __int64 v58; // [rsp+98h] [rbp+68h]
  _QWORD *v59; // [rsp+A0h] [rbp+70h]
  _QWORD *v60; // [rsp+A8h] [rbp+78h]
  _QWORD *v61; // [rsp+B0h] [rbp+80h]
  _QWORD *v62; // [rsp+B8h] [rbp+88h]
  unsigned __int64 v63; // [rsp+C8h] [rbp+98h]
  int v64; // [rsp+D0h] [rbp+A0h]
  _BYTE v65[12]; // [rsp+D4h] [rbp+A4h] BYREF
  __int64 v66; // [rsp+128h] [rbp+F8h]
  __int128 v67; // [rsp+170h] [rbp+140h] BYREF
  __int128 v68; // [rsp+180h] [rbp+150h]

  BugCheckParameter3[0] = a4;
  v51 = a2;
  v56 = ExceptionRecord;
  v58 = a3;
  ContextEx = 0LL;
  v48 = 0;
  memset_0(v65, 0, 0x94uLL);
  v67 = 0LL;
  v68 = 0LL;
  CurrentThread = KeGetCurrentThread();
  Process = (__int64)CurrentThread->ApcState.Process;
  v52 = Process;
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
        || ((v40 = ExceptionRecord->ExceptionCode, ExceptionRecord->ExceptionCode == -1073741819)
         || v40 == -2147483647
         || v40 == -1073741818)
        && ExceptionRecord->ExceptionInformation[1] <= 0x7FFFFFFF0000LL )
      {
        if ( (unsigned __int8)PsPicoDispatchException((__int64)ExceptionRecord) )
        {
          return;
        }
      }
    }
    ExceptionRecord->ExceptionCode = ExceptionCode;
    Process = v52;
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
  RtlGetExtendedContextLength3(v9, &v48, v10, 0xFFFFF780000003D8uLL);
  v11 = v48 + 15LL;
  if ( v11 <= v48 )
  {
    v11 = 0xFFFFFFFFFFFFFF0LL;
  }
  v12 = alloca(v11 & 0xFFFFFFFFFFFFFFF0uLL);
  v57 = BugCheckParameter3;
  if ( LOBYTE(BugCheckParameter3[0]) )
  {
    memset_0(BugCheckParameter3, 0, v48);
  }
  RtlInitializeExtendedContext2((PCONTEXT)BugCheckParameter3, v9, &ContextEx, v10);
  v13 = v51;
  KeContextFromKframes(a3, v51, (__int64)BugCheckParameter3);
  if ( ExceptionRecord->ExceptionCode == -2147483645 )
  {
    --v66;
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
    KeContextToKframes(a3, v13, (__int64)BugCheckParameter3, v52, BugCheckParameter4);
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
    v39 = *SchedulerAssist;
    do
    {
      v42 = v39;
      v39 = _InterlockedCompareExchange(SchedulerAssist, v39 & 0xFFDFFFFF, v39);
    }
    while ( v42 != v39 );
    if ( (v39 & 0x200000) == 0 )
    {
LABEL_94:
      _enable();
      return;
    }
LABEL_93:
    KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
    goto LABEL_94;
  }
  v15 = v63;
  v49 = v63;
  v55 = v63;
  if ( (*(_DWORD *)(v52 + 1532) & 1) == 0 )
  {
    if ( KeGetCurrentThread()->ApcState.Process[1].ReadyTime
      && ExceptionRecord->ExceptionCode == -2147483646
      && (*(_DWORD *)(a3 + 376) & 0x40000) != 0 )
    {
      _disable();
      *(_DWORD *)(a3 + 376) &= ~0x40000u;
      v34 = KeGetCurrentPrcb();
      v35 = (signed __int32 *)v34->SchedulerAssist;
      if ( !v35 )
      {
        goto LABEL_94;
      }
      _m_prefetchw(v35);
      v36 = *v35;
      do
      {
        v41 = v36;
        v36 = _InterlockedCompareExchange(v35, v36 & 0xFFDFFFFF, v36);
      }
      while ( v41 != v36 );
      if ( (v36 & 0x200000) == 0 )
      {
        goto LABEL_94;
      }
      CurrentPrcb = v34;
      goto LABEL_93;
    }
    if ( (v53 & 0xFFF8) == 0x20 )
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
      v49 = v15;
      v55 = v15;
    }
  }
  if ( a5 )
  {
    v46 = ExceptionRecord->ExceptionCode;
    IsThisAKdTrap = KdIsThisAKdTrap((__int64)ExceptionRecord);
    HIBYTE(BugCheckParameter3[0]) = IsThisAKdTrap;
    v19 = KeGetCurrentThread()->ApcState.Process;
    if ( !KdIgnoreUmExceptions && !v19[1].UserTime && v18 != -2147483597 || IsThisAKdTrap )
    {
      if ( KdTrap(a3, v51, (__int64)ExceptionRecord, (__int64)BugCheckParameter3, v17, 0) )
      {
        v13 = v51;
        goto LABEL_15;
      }
      v18 = v46;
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
        v32 = *v22;
        do
        {
          v33 = v32;
          v32 = _InterlockedCompareExchange(v22, v32 & 0xFFDFFFFF, v32);
        }
        while ( v33 != v32 );
        if ( (v32 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v21);
        }
      }
      _enable();
      v64 = -1073741819;
      v47 = 0;
      v53 = v15;
      v46 = BugCheckParameter3_4 & 0x100040;
      if ( (BugCheckParameter3_4 & 0x100040) == 0x100040 )
      {
        v15 = (v49 - ContextEx->XState.Length) & 0xFFFFFFFFFFFFFFC0uLL;
        v53 = v15;
      }
      v23 = (_QWORD *)((v15 - 40) & 0xFFFFFFFFFFFFFFF0uLL);
      v59 = v23;
      v24 = v23 - 20;
      v60 = v23 - 20;
      v61 = v23 - 24;
      v62 = v23 - 178;
      LODWORD(v67) = -1232;
      DWORD1(v67) = v49 - ((_DWORD)v23 - 1424);
      *((_QWORD *)&v67 + 1) = 0x4D0FFFFFB30LL;
      LODWORD(v68) = v15 - ((_DWORD)v23 - 192);
      DWORD1(v68) = v49 - v15;
      ProbeForWrite(v23 - 178, v49 - (_QWORD)(v23 - 178), 0x10u);
      v23[3] = v49;
      *v23 = *((_QWORD *)v57 + 31);
      KeCopyExceptionRecord((__int64)(v23 - 20), (__int64)ExceptionRecord);
      if ( v46 == 1048640 )
      {
        v25 = (_OWORD *)((char *)&ContextEx->All + ContextEx->XState.Offset);
        *(_OWORD *)v15 = *v25;
        *(_OWORD *)(v15 + 16) = v25[1];
        *(_OWORD *)(v15 + 32) = v25[2];
        *(_OWORD *)(v15 + 48) = v25[3];
      }
      v26 = v23 - 24;
      RtlpCopyExtendedContext(1, (__int64)(v24 - 4), (__int64)&v67, BugCheckParameter3_4, (__int64)ContextEx, 0LL);
      *v26 = v67;
      v26[1] = v68;
      --CurrentThread->SpecialApcDisable;
      v47 = 1;
      KePopulateContinuationContext(*(_QWORD *)(a3 + 360));
      *(_QWORD *)(a3 + 384) = v26 - 77;
      *(_WORD *)(a3 + 368) = 51;
      *(_QWORD *)(a3 + 360) = qword_140FC8490;
      KiSetupForInstrumentationReturn(a3);
      v31 = *(_WORD *)(v30 + 486);
      *(_WORD *)(v30 + 486) = v31 + 1;
      if ( v31 == -1 && *(_QWORD *)(v30 + 152) != v30 + 152 )
      {
        KiCheckForKernelApcDelivery(v28, v27, v29, v30);
      }
      v47 = 0;
    }
  }
  else if ( !DbgkForwardException((__int64)ExceptionRecord, 1, 1)
         && !DbgkForwardException((__int64)ExceptionRecord, 0, 1) )
  {
    ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ExceptionRecord->ExceptionCode);
  }
}
