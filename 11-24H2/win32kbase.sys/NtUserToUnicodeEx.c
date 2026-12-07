/*
 * XREFs of NtUserToUnicodeEx
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ?_lambda_invoker_cdecl_@_lambda_63b61c2369133a205197eda5bd671ee7_@@CAXPEAU_FAST_ERESOURCE@@PEAU_W32THREADNONPAGED@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnlockWorker@?$Win32RawLockedItemBase@X$1?Win32FreePool@@YAXPEAX@Z$00$00$00@@AEAAX_N0@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     memmove
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     xxxToUnicodeEx
 */

__int64 __fastcall NtUserToUnicodeEx(
        unsigned int a1,
        __int16 a2,
        const volatile void *a3,
        volatile void *a4,
        int a5,
        char a6,
        __int64 a7)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 UserSessionState; // rdi
  __int64 v13; // rcx
  struct _W32THREADNONPAGED *CurrentThreadWin32Thread; // rbx
  unsigned __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  unsigned int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  SIZE_T v23; // rdi
  __int64 v24; // rcx
  unsigned __int16 *v25; // rbx
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v27; // rax
  int v29; // [rsp+40h] [rbp-1A8h]
  unsigned __int16 *Src; // [rsp+58h] [rbp-190h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+68h] [rbp-180h] BYREF
  void (__fastcall *v33)(char *); // [rsp+78h] [rbp-170h]
  __int64 v34; // [rsp+98h] [rbp-150h] BYREF
  char Destination[256]; // [rsp+A0h] [rbp-148h] BYREF

  v34 = 0LL;
  v29 = 0;
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2);
  UserSessionState = W32GetUserSessionState(v11, v10);
  CurrentThreadWin32Thread = (struct _W32THREADNONPAGED *)PsGetCurrentThreadWin32Thread(v13);
  KeEnterCriticalRegion();
  _lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_(
    *(struct _FAST_ERESOURCE **)UserSessionState,
    CurrentThreadWin32Thread,
    v15);
  v18 = *(_QWORD *)CurrentThreadWin32Thread;
  if ( *(_QWORD *)CurrentThreadWin32Thread )
  {
    *(_BYTE *)(v18 + 1796) = 1;
  }
  *(_QWORD *)(UserSessionState + 16) = v18;
  if ( v18 )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v16, v17);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  PtiCurrent();
  if ( a5 > 0 )
  {
    RtlCopyVolatileMemory(Destination, a3, 0x100uLL);
    v23 = 2LL * a5;
    ProbeForWrite(a4, v23, 2u);
    if ( a5 >= 4 )
    {
      v25 = (unsigned __int16 *)Win32AllocPoolWithQuotaZInitImpl(v24, v23, 1651864405LL);
      Src = v25;
      if ( !v25 )
      {
        ExRaiseStatus(STATUS_NO_MEMORY);
      }
      v29 = 1;
      if ( v33 != (void (__fastcall *)(char *))-1LL )
      {
        BugCheckParameter4 = PtiCurrent();
        KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v25, (ULONG_PTR)BugCheckParameter4);
      }
      v27 = PtiCurrent();
      BugCheckParameter2[0] = *((_QWORD *)v27 + 48);
      *((_QWORD *)v27 + 48) = BugCheckParameter2;
      BugCheckParameter2[1] = (ULONG_PTR)v25;
      v33 = GreDeleteFastMutex;
    }
    else
    {
      v25 = (unsigned __int16 *)&v34;
      Src = (unsigned __int16 *)&v34;
    }
    v19 = xxxToUnicodeEx(a1, a2, Destination, v25, a5, a6, a7);
    memmove((void *)a4, Src, v23);
    if ( v29 )
    {
      Win32RawLockedItemBase<void,&void Win32FreePool(void *),1,1,1>::UnlockWorker((ULONG_PTR)BugCheckParameter2, 0);
    }
  }
  else
  {
    v19 = 0;
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v21, v20, v22);
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2);
  return v19;
}
