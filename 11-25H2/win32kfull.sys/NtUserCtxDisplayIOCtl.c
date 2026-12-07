/*
 * XREFs of NtUserCtxDisplayIOCtl
 * Callers:
 *     <none>
 * Callees:
 *     ??0_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     CtxDisplayIOCtl
 *     memmove
 */

__int64 __fastcall NtUserCtxDisplayIOCtl(char a1, volatile void *a2, unsigned int a3)
{
  SIZE_T v3; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int v14; // ebx
  void *v15; // rbx
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v17; // rax
  __int64 v18; // rdx
  ULONG_PTR BugCheckParameter2[2]; // [rsp+40h] [rbp-28h] BYREF
  void (*v21)(void *); // [rsp+50h] [rbp-18h]

  v3 = a3;
  EnterCrit(0LL, 0LL);
  v7 = *(_QWORD *)(W32GetUserGdiSessionState(v6, v5) + 40);
  if ( PsGetCurrentProcess(v9, v8, v10, v11) == v7 )
  {
    PtiCurrent();
    tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
    ProbeForRead(a2, v3, 1u);
    v15 = (void *)Win32AllocPoolWithQuotaZInit(v3, 1950643029LL);
    if ( !v15 )
    {
      ExRaiseStatus(STATUS_NO_MEMORY);
    }
    if ( v21 != (void (*)(void *))-1LL )
    {
      BugCheckParameter4 = PtiCurrent();
      KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v15, (ULONG_PTR)BugCheckParameter4);
    }
    v17 = PtiCurrent();
    BugCheckParameter2[0] = *((_QWORD *)v17 + 48);
    *((_QWORD *)v17 + 48) = BugCheckParameter2;
    BugCheckParameter2[1] = (ULONG_PTR)v15;
    v21 = Win32FreePool;
    memmove(v15, (const void *)a2, v3);
    v14 = CtxDisplayIOCtl(a1, (__int64)v15, v3);
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(BugCheckParameter2, v18);
  }
  else
  {
    v14 = -1073741790;
  }
  UserSessionSwitchLeaveCrit(v13, v12);
  return v14;
}
