/*
 * XREFs of NtUserSetManipulationInputTarget
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ?_lambda_invoker_cdecl_@_lambda_63b61c2369133a205197eda5bd671ee7_@@CAXPEAU_FAST_ERESOURCE@@PEAU_W32THREADNONPAGED@@@Z
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetManipulationInputTarget(
        int a1,
        void *a2,
        unsigned int a3,
        char *Source,
        volatile void *Sourcea,
        int a6)
{
  __int64 v7; // r15
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 UserSessionState; // rdi
  struct _W32THREADNONPAGED *CurrentThreadWin32Thread; // rbx
  unsigned __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  int v19; // ebx
  int v20; // ecx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  char *v24; // rcx
  volatile void *v25; // rdi
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rax
  ULONG_PTR BugCheckParameter2[2]; // [rsp+50h] [rbp-198h] BYREF
  void (__fastcall *v34)(char *); // [rsp+60h] [rbp-188h]
  volatile void *v35; // [rsp+70h] [rbp-178h]
  _OWORD Destination[9]; // [rsp+80h] [rbp-168h] BYREF
  _OWORD v37[9]; // [rsp+110h] [rbp-D8h] BYREF

  v7 = a3;
  memset(v37, 0, sizeof(v37));
  UserSessionState = W32GetUserSessionState(v11, v10, v12);
  CurrentThreadWin32Thread = (struct _W32THREADNONPAGED *)PsGetCurrentThreadWin32Thread();
  KeEnterCriticalRegion();
  _lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_(
    *(struct _FAST_ERESOURCE **)UserSessionState,
    CurrentThreadWin32Thread,
    v15);
  v18 = *(_QWORD *)CurrentThreadWin32Thread;
  v19 = 0;
  if ( v18 )
  {
    *(_BYTE *)(v18 + 1796) = 1;
  }
  else
  {
    v18 = 0LL;
  }
  *(_QWORD *)(UserSessionState + 16) = v18;
  if ( v18 )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v16, v17);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  if ( !(unsigned int)IsCurrentProcessDwm() )
  {
    v20 = 5;
LABEL_8:
    UserSetLastError(v20);
    goto LABEL_20;
  }
  if ( !(_DWORD)v7 )
  {
    v20 = 87;
    goto LABEL_8;
  }
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2);
  memset(Destination, 0, sizeof(Destination));
  RtlCopyFromUser(Destination, Sourcea, 0x90uLL);
  v24 = (char *)v37;
  v37[0] = Destination[0];
  v37[1] = Destination[1];
  v37[2] = Destination[2];
  v37[3] = Destination[3];
  v37[4] = Destination[4];
  v37[5] = Destination[5];
  v37[6] = Destination[6];
  v37[7] = Destination[7];
  v37[8] = Destination[8];
  if ( 4 * v7 )
  {
    if ( ((PsGetCurrentProcessWow64Process() == 0 ? 3 : 0) & (unsigned __int8)Source) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v24 = &Source[4 * v7];
  }
  v25 = (volatile void *)Win32AllocPoolWithQuotaZInitImpl((__int64)v24, 4 * v7, 1851878741LL);
  v35 = v25;
  if ( v25 )
  {
    if ( v34 != (void (__fastcall *)(char *))-1LL )
    {
      BugCheckParameter4 = PtiCurrent();
      KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v25, (ULONG_PTR)BugCheckParameter4);
    }
    v27 = PtiCurrent();
    BugCheckParameter2[0] = *((_QWORD *)v27 + 48);
    *((_QWORD *)v27 + 48) = BugCheckParameter2;
    BugCheckParameter2[1] = (ULONG_PTR)v25;
    v34 = GreDeleteFastMutex;
    RtlCopyVolatileMemory(v25, Source, 4 * v7);
    v31 = W32GetUserSessionState(v29, v28, v30);
    v19 = CTouchProcessor::SetManipulationInputTarget(
            *(CTouchProcessor **)(v31 + 3256),
            a1,
            v7,
            (unsigned int *)v25,
            a2,
            (struct TELEMETRY_POINTER_FRAME_TIMES *)v37,
            a6);
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2);
  }
  else
  {
    UserSetLastError(8);
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2);
  }
LABEL_20:
  UserSessionSwitchLeaveCritWithNonPaged(v22, v21, v23);
  return v19;
}
