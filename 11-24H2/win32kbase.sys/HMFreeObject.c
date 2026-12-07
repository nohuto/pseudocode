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
  __int64 v17; // rdx
  unsigned __int64 v18; // r8
  int EtwUserHandleType; // eax
  int v20; // r8d
  struct _HANDLEENTRY *v21; // r8
  __int64 v22; // rdx
  __int64 v23; // r8
  char v24; // al
  void *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // r8
  __int16 v28; // ax
  _QWORD *v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rdi
  __int64 v33; // rdx
  __int64 v34; // r8
  _QWORD *v36; // rax
  unsigned int *v37; // rcx
  __int64 v38; // rcx
  bool v39; // zf
  unsigned int *v40; // r8
  __int64 v41; // rdx
  unsigned int v42; // edx
  void *v43; // rcx
  _QWORD *v44; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0LL;
  v44 = *(_QWORD **)(W32GetUserSessionState(a1, a2, a3) + 43536);
  LockRefactorStagingAssertOwned((PERESOURCE *)&v44, (__int64)v44, v5);
  v6 = HMPheFromObjectWorker((int *)a1);
  BugCheckParameter4 = HMPkheFromObjectWorker((int *)a1, v7, v8);
  if ( a1[2] )
  {
    v42 = *(unsigned __int8 *)(v6 + 24);
    if ( v42 > 0xC )
    {
      if ( v42 == 13 )
      {
        LODWORD(v44) = 0x20000;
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
    LODWORD(v44) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2636);
  }
  if ( *(_BYTE *)(v6 + 24) == 16 )
  {
    v36 = (_QWORD *)(W32GetUserSessionState(v11, v10, v12) + 45056);
    v10 = (_QWORD *)*v36;
    while ( v10 != v36 )
    {
      v37 = (unsigned int *)(v10 - 9);
      v10 = (_QWORD *)*v10;
      if ( v37 == a1 )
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
    v18 = (unsigned __int64)PsGetProcessId(*(PEPROCESS *)v15) & 0xFFFFFFFC;
  }
  else
  {
    v18 = 0LL;
  }
  EtwUserHandleType = GetEtwUserHandleType(*(_BYTE *)(v6 + 24), v17, v18);
  EtwTraceUserDestroyHandle(**(_QWORD **)BugCheckParameter4, EtwUserHandleType, v20);
  Win32JobObject::RemoveHandle(**(Win32JobObject ***)BugCheckParameter4, (_BYTE *)v6, v21);
  if ( (v14 & 0x10) != 0 )
  {
    v38 = *((_QWORD *)a1 + 3);
    *((_QWORD *)a1 + 3) = 0LL;
    v39 = (*(_BYTE *)(v6 + 25) & 0x40) == 0;
    v44 = (_QWORD *)v38;
    if ( v39 )
    {
      v40 = (unsigned int *)*((_QWORD *)a1 + 5);
      if ( !v40 || v40 == a1 )
      {
        RtlFreeHeap(*(PVOID *)(v38 + 136), 0, a1);
LABEL_38:
        DeferrableUnlockObjectAssignment<tagDESKTOP>(&v44);
        goto LABEL_19;
      }
      RtlFreeHeap(*(PVOID *)(v38 + 136), 0, v40);
    }
    else
    {
      GreDeleteFastMutex(*((char **)a1 + 5));
    }
    LOBYTE(v41) = *(_BYTE *)(v6 + 24);
    HMFreeUserOrIsolatedType(v14, v41, (char *)a1);
    goto LABEL_38;
  }
  if ( (v14 & 0x40) == 0 )
  {
    v24 = *(_BYTE *)(v6 + 24);
    if ( v24 == 19 )
    {
      v25 = *(void **)(*(_QWORD *)BugCheckParameter4 + 32LL);
LABEL_18:
      ObfDereferenceObject(v25);
      goto LABEL_19;
    }
    if ( v24 == 22 )
    {
      v4 = *(_QWORD *)(*(_QWORD *)BugCheckParameter4 + 16LL);
      v25 = *(void **)(v4 + 32);
      goto LABEL_18;
    }
    if ( (v14 & 0x100) != 0 )
    {
      v44 = (_QWORD *)*((_QWORD *)a1 + 3);
      DeferrableUnlockObjectAssignment<tagDESKTOP>(&v44);
    }
    goto LABEL_45;
  }
  v43 = (void *)*((_QWORD *)a1 + 5);
  if ( v43 )
  {
    SharedFree(v43, v22, v23);
LABEL_45:
    LOBYTE(v22) = *(_BYTE *)(v6 + 24);
    HMFreeUserOrIsolatedType(v14, v22, (char *)a1);
    goto LABEL_19;
  }
  SharedFree(a1, v22, v23);
LABEL_19:
  v28 = (*(_WORD *)(v6 + 26) + 1) & 0x7FFF;
  if ( v28 == 0x7FFF )
  {
    v28 = 1;
  }
  *(_OWORD *)v6 = 0LL;
  *(_OWORD *)(v6 + 16) = 0LL;
  *(_OWORD *)BugCheckParameter4 = 0LL;
  *(_OWORD *)(BugCheckParameter4 + 16) = 0LL;
  *(_QWORD *)(BugCheckParameter4 + 32) = 0LL;
  *(_WORD *)(v6 + 26) = v28;
  v29 = (_QWORD *)W32GetUserSessionState(0LL, v26, v27);
  v32 = (__int64)(v6 - v29[2634]) >> 5;
  if ( (v32 & 1) != 0 )
  {
    v30 = v29[2611];
    *(_QWORD *)BugCheckParameter4 = v30;
    v29[2611] = v32;
  }
  else
  {
    *(_QWORD *)BugCheckParameter4 = v29[2610];
    v29[2610] = v32;
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(v30, v29, v31) + 20944) && v4 )
  {
    HMUnlockObject(v4, v33, v34);
  }
  return 1LL;
}
