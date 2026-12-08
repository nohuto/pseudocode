/*
 * XREFs of HMFreeObject
 * Callers:
 *     ?LoadKeyboardLayoutFile@@YAPEAUtagKBDFILE@@PEAXIIPEBGPEAGKK@Z
 *     DestroyKF
 *     DestroyKL
 *     DestroyMonitor
 *     HMDestroyObject
 *     UserCreateBaseWindowHandle
 * Callees:
 *     ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 *     ?CheckForDoubleFree@@YAXPEAU_HANDLEENTRY@@PEAU_HEAD@@@Z
 *     ?GetEtwUserHandleType@@YA?AW4EtwUserHandleType@@E@Z
 *     ?HMFreeUserOrIsolatedType@@YAXGEPEAX@Z
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagDomLock@@@Z
 *     ?RemoveHandle@Win32JobObject@@YAXPEAXPEAU_HANDLEENTRY@@@Z
 *     _HMPheFromObjectWorker
 *     _HMPkheFromObjectWorker
 *     EtwTraceUserDestroyHandle
 *     GreDeleteFastMutex
 *     HMCleanupObjectSecurity
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SharedFree
 */

__int64 __fastcall HMFreeObject(unsigned int *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r15
  __int64 v5; // r8
  ULONG_PTR v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 BugCheckParameter4; // rsi
  _QWORD *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  unsigned __int16 v14; // bp
  __int64 v15; // r14
  __int64 UserSessionState; // rax
  int EtwUserHandleType; // eax
  int v18; // r8d
  struct _HANDLEENTRY *v19; // r8
  __int64 v20; // rdx
  __int64 v21; // r8
  char v22; // al
  void *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r8
  __int16 v26; // ax
  _QWORD *v27; // rax
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rdi
  __int64 v31; // rdx
  __int64 v32; // r8
  _QWORD *v34; // rax
  unsigned int *v35; // rcx
  __int64 v36; // rcx
  bool v37; // zf
  unsigned int *v38; // r8
  __int64 v39; // rdx
  unsigned int v40; // edx
  void *v41; // rcx
  _QWORD *v42; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0LL;
  v42 = *(_QWORD **)(W32GetUserSessionState(a1, a2, a3) + 43536);
  LockRefactorStagingAssertOwned((PERESOURCE *)&v42, (__int64)v42, v5);
  v6 = HMPheFromObjectWorker((int *)a1);
  BugCheckParameter4 = HMPkheFromObjectWorker((int *)a1, v7, v8);
  if ( a1[2] )
  {
    v40 = *(unsigned __int8 *)(v6 + 24);
    if ( v40 > 0xC )
    {
      if ( v40 == 13 )
      {
        LODWORD(v42) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2576);
        goto LABEL_2;
      }
    }
    else if ( !*(_BYTE *)(v6 + 24) )
    {
      goto LABEL_2;
    }
    KeBugCheckEx(0x164u, 0x1CuLL, (ULONG_PTR)a1, a1[2], *(unsigned __int8 *)(v6 + 24));
  }
LABEL_2:
  CheckForDoubleFree((struct _HANDLEENTRY *)v6, (struct _HEAD *)a1);
  if ( *(unsigned int **)BugCheckParameter4 != a1 )
  {
LABEL_25:
    KeBugCheckEx(0x164u, 0x1FuLL, (ULONG_PTR)a1, v6, BugCheckParameter4);
  }
  if ( *(_QWORD *)(BugCheckParameter4 + 16) )
  {
    LODWORD(v42) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2636);
  }
  if ( *(_BYTE *)(v6 + 24) == 16 )
  {
    v34 = (_QWORD *)(W32GetUserSessionState(v11, v10, v12) + 45056);
    v10 = (_QWORD *)*v34;
    while ( v10 != v34 )
    {
      v35 = (unsigned int *)(v10 - 9);
      v10 = (_QWORD *)*v10;
      if ( v35 == a1 )
      {
        goto LABEL_25;
      }
    }
  }
  if ( *(_QWORD *)(BugCheckParameter4 + 24) )
  {
    HMCleanupObjectSecurity(BugCheckParameter4, *(_BYTE *)(v6 + 24));
    GreDeleteFastMutex(*(char **)(BugCheckParameter4 + 24));
  }
  v13 = *(unsigned __int8 *)(v6 + 24);
  v14 = *((_WORD *)&unk_14025300C + 12 * v13);
  if ( (v14 & 2) != 0 )
  {
    v15 = *(_QWORD *)(BugCheckParameter4 + 8);
  }
  else
  {
    if ( (v14 & 1) == 0 )
    {
      v15 = 0LL;
      goto LABEL_12;
    }
    v15 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter4 + 8) + 464LL);
  }
  if ( v15 )
  {
    --*(_DWORD *)(v15 + 68);
  }
LABEL_12:
  UserSessionState = W32GetUserSessionState(3 * v13, v10, v12);
  --*(_DWORD *)(UserSessionState + 21004);
  if ( v15 )
  {
    PsGetProcessId(*(PEPROCESS *)v15);
  }
  EtwUserHandleType = GetEtwUserHandleType(*(_BYTE *)(v6 + 24));
  EtwTraceUserDestroyHandle(**(_QWORD **)BugCheckParameter4, EtwUserHandleType, v18);
  Win32JobObject::RemoveHandle(**(Win32JobObject ***)BugCheckParameter4, (_BYTE *)v6, v19);
  if ( (v14 & 0x10) != 0 )
  {
    v36 = *((_QWORD *)a1 + 3);
    *((_QWORD *)a1 + 3) = 0LL;
    v37 = (*(_BYTE *)(v6 + 25) & 0x40) == 0;
    v42 = (_QWORD *)v36;
    if ( v37 )
    {
      v38 = (unsigned int *)*((_QWORD *)a1 + 5);
      if ( !v38 || v38 == a1 )
      {
        RtlFreeHeap(*(PVOID *)(v36 + 136), 0, a1);
LABEL_38:
        DeferrableUnlockObjectAssignment<tagDESKTOP>(&v42);
        goto LABEL_19;
      }
      RtlFreeHeap(*(PVOID *)(v36 + 136), 0, v38);
    }
    else
    {
      GreDeleteFastMutex(*((char **)a1 + 5));
    }
    LOBYTE(v39) = *(_BYTE *)(v6 + 24);
    HMFreeUserOrIsolatedType(v14, v39, (char *)a1);
    goto LABEL_38;
  }
  if ( (v14 & 0x40) == 0 )
  {
    v22 = *(_BYTE *)(v6 + 24);
    if ( v22 == 19 )
    {
      v23 = *(void **)(*(_QWORD *)BugCheckParameter4 + 32LL);
LABEL_18:
      ObfDereferenceObject(v23);
      goto LABEL_19;
    }
    if ( v22 == 22 )
    {
      v4 = *(_QWORD *)(*(_QWORD *)BugCheckParameter4 + 16LL);
      v23 = *(void **)(v4 + 32);
      goto LABEL_18;
    }
    if ( (v14 & 0x100) != 0 )
    {
      v42 = (_QWORD *)*((_QWORD *)a1 + 3);
      DeferrableUnlockObjectAssignment<tagDESKTOP>(&v42);
    }
    goto LABEL_45;
  }
  v41 = (void *)*((_QWORD *)a1 + 5);
  if ( v41 )
  {
    SharedFree(v41, v20, v21);
LABEL_45:
    LOBYTE(v20) = *(_BYTE *)(v6 + 24);
    HMFreeUserOrIsolatedType(v14, v20, (char *)a1);
    goto LABEL_19;
  }
  SharedFree(a1, v20, v21);
LABEL_19:
  v26 = (*(_WORD *)(v6 + 26) + 1) & 0x7FFF;
  if ( v26 == 0x7FFF )
  {
    v26 = 1;
  }
  *(_OWORD *)v6 = 0LL;
  *(_OWORD *)(v6 + 16) = 0LL;
  *(_OWORD *)BugCheckParameter4 = 0LL;
  *(_OWORD *)(BugCheckParameter4 + 16) = 0LL;
  *(_QWORD *)(BugCheckParameter4 + 32) = 0LL;
  *(_WORD *)(v6 + 26) = v26;
  v27 = (_QWORD *)W32GetUserSessionState(0LL, v24, v25);
  v30 = (__int64)(v6 - v27[2634]) >> 5;
  if ( (v30 & 1) != 0 )
  {
    v28 = v27[2611];
    *(_QWORD *)BugCheckParameter4 = v28;
    v27[2611] = v30;
  }
  else
  {
    *(_QWORD *)BugCheckParameter4 = v27[2610];
    v27[2610] = v30;
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(v28, v27, v29) + 20944) && v4 )
  {
    HMUnlockObject(v4, v31, v32);
  }
  return 1LL;
}
