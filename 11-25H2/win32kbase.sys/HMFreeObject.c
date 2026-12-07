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

__int64 __fastcall HMFreeObject(unsigned int *a1, __int64 a2)
{
  __int64 v3; // r15
  __int64 v4; // rdx
  __int64 v5; // r8
  ULONG_PTR v6; // rdi
  __int64 BugCheckParameter4; // rsi
  _QWORD *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned __int16 v11; // bp
  __int64 v12; // r14
  __int64 UserSessionState; // rax
  __int64 v14; // rdx
  unsigned __int64 v15; // r8
  int EtwUserHandleType; // eax
  int v17; // r8d
  struct _HANDLEENTRY *v18; // r8
  __int64 v19; // rdx
  char v20; // al
  void *v21; // rcx
  __int64 v22; // rdx
  __int16 v23; // ax
  _QWORD *v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rdi
  __int64 v27; // rdx
  __int64 v28; // r8
  _QWORD *v30; // rax
  unsigned int *v31; // rcx
  __int64 v32; // rcx
  bool v33; // zf
  unsigned int *v34; // r8
  __int64 v35; // rdx
  unsigned int v36; // edx
  void *v37; // rcx
  _QWORD *v38; // [rsp+60h] [rbp+8h] BYREF

  v3 = 0LL;
  v38 = *(_QWORD **)(W32GetUserSessionState(a1, a2) + 43536);
  LockRefactorStagingAssertOwned((PERESOURCE *)&v38, (__int64)v38);
  v6 = HMPheFromObjectWorker((int *)a1, v4, v5);
  BugCheckParameter4 = HMPkheFromObjectWorker((int *)a1);
  if ( a1[2] )
  {
    v36 = *(unsigned __int8 *)(v6 + 24);
    if ( v36 > 0xC )
    {
      if ( v36 == 13 )
      {
        LODWORD(v38) = 0x20000;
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
    LODWORD(v38) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2636);
  }
  if ( *(_BYTE *)(v6 + 24) == 16 )
  {
    v30 = (_QWORD *)(W32GetUserSessionState(v9, v8) + 45056);
    v8 = (_QWORD *)*v30;
    while ( v8 != v30 )
    {
      v31 = (unsigned int *)(v8 - 9);
      v8 = (_QWORD *)*v8;
      if ( v31 == a1 )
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
  v10 = *(unsigned __int8 *)(v6 + 24);
  v11 = *((_WORD *)&unk_140254D0C + 12 * v10);
  if ( (v11 & 2) != 0 )
  {
    v12 = *(_QWORD *)(BugCheckParameter4 + 8);
  }
  else
  {
    if ( (v11 & 1) == 0 )
    {
      v12 = 0LL;
      goto LABEL_12;
    }
    v12 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter4 + 8) + 464LL);
  }
  if ( v12 )
  {
    --*(_DWORD *)(v12 + 68);
  }
LABEL_12:
  UserSessionState = W32GetUserSessionState(3 * v10, v8);
  --*(_DWORD *)(UserSessionState + 21004);
  if ( v12 )
  {
    v15 = (unsigned __int64)PsGetProcessId(*(PEPROCESS *)v12) & 0xFFFFFFFC;
  }
  else
  {
    v15 = 0LL;
  }
  EtwUserHandleType = GetEtwUserHandleType(*(_BYTE *)(v6 + 24), v14, v15);
  EtwTraceUserDestroyHandle(**(_QWORD **)BugCheckParameter4, EtwUserHandleType, v17);
  Win32JobObject::RemoveHandle(**(Win32JobObject ***)BugCheckParameter4, (_BYTE *)v6, v18);
  if ( (v11 & 0x10) != 0 )
  {
    v32 = *((_QWORD *)a1 + 3);
    *((_QWORD *)a1 + 3) = 0LL;
    v33 = (*(_BYTE *)(v6 + 25) & 0x40) == 0;
    v38 = (_QWORD *)v32;
    if ( v33 )
    {
      v34 = (unsigned int *)*((_QWORD *)a1 + 5);
      if ( !v34 || v34 == a1 )
      {
        RtlFreeHeap(*(PVOID *)(v32 + 136), 0, a1);
LABEL_38:
        DeferrableUnlockObjectAssignment<tagDESKTOP>(&v38);
        goto LABEL_19;
      }
      RtlFreeHeap(*(PVOID *)(v32 + 136), 0, v34);
    }
    else
    {
      GreDeleteFastMutex(*((char **)a1 + 5));
    }
    LOBYTE(v35) = *(_BYTE *)(v6 + 24);
    HMFreeUserOrIsolatedType(v11, v35, (char *)a1);
    goto LABEL_38;
  }
  if ( (v11 & 0x40) == 0 )
  {
    v20 = *(_BYTE *)(v6 + 24);
    if ( v20 == 19 )
    {
      v21 = *(void **)(*(_QWORD *)BugCheckParameter4 + 32LL);
LABEL_18:
      ObfDereferenceObject(v21);
      goto LABEL_19;
    }
    if ( v20 == 22 )
    {
      v3 = *(_QWORD *)(*(_QWORD *)BugCheckParameter4 + 16LL);
      v21 = *(void **)(v3 + 32);
      goto LABEL_18;
    }
    if ( (v11 & 0x100) != 0 )
    {
      v38 = (_QWORD *)*((_QWORD *)a1 + 3);
      DeferrableUnlockObjectAssignment<tagDESKTOP>(&v38);
    }
    goto LABEL_45;
  }
  v37 = (void *)*((_QWORD *)a1 + 5);
  if ( v37 )
  {
    SharedFree(v37, v19);
LABEL_45:
    LOBYTE(v19) = *(_BYTE *)(v6 + 24);
    HMFreeUserOrIsolatedType(v11, v19, (char *)a1);
    goto LABEL_19;
  }
  SharedFree(a1, v19);
LABEL_19:
  v23 = (*(_WORD *)(v6 + 26) + 1) & 0x7FFF;
  if ( v23 == 0x7FFF )
  {
    v23 = 1;
  }
  *(_OWORD *)v6 = 0LL;
  *(_OWORD *)(v6 + 16) = 0LL;
  *(_OWORD *)BugCheckParameter4 = 0LL;
  *(_OWORD *)(BugCheckParameter4 + 16) = 0LL;
  *(_QWORD *)(BugCheckParameter4 + 32) = 0LL;
  *(_WORD *)(v6 + 26) = v23;
  v24 = (_QWORD *)W32GetUserSessionState(0LL, v22);
  v26 = (__int64)(v6 - v24[2634]) >> 5;
  if ( (v26 & 1) != 0 )
  {
    v25 = v24[2611];
    *(_QWORD *)BugCheckParameter4 = v25;
    v24[2611] = v26;
  }
  else
  {
    *(_QWORD *)BugCheckParameter4 = v24[2610];
    v24[2610] = v26;
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(v25, v24) + 20944) && v3 )
  {
    HMUnlockObject(v3, v27, v28);
  }
  return 1LL;
}
