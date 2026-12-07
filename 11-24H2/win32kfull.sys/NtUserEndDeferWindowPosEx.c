/*
 * XREFs of NtUserEndDeferWindowPosEx
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_UnlockFromThread@$0A@@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     HMValidateHandleWithDescriptor
 *     UserSetLastError
 *     xxxEndDeferWindowPosEx
 */

__int64 __fastcall NtUserEndDeferWindowPosEx(__int64 a1, unsigned int a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // edi
  struct tagSMWP *v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct tagTHREADINFO *v14; // rax
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = EnterCrit(0LL, 0LL);
  LOBYTE(v5) = 4;
  v6 = v4;
  v7 = HMValidateHandleWithDescriptor(a1, v5, 0);
  v10 = 0;
  v11 = (struct tagSMWP *)v7;
  if ( v7 )
  {
    if ( (*(_DWORD *)(v7 + 24) & 4) != 0 )
    {
      UserSetLastError(1405);
    }
    else
    {
      Win32HM_LockIntoThread<0>(v6, v7, BugCheckParameter3);
      v10 = xxxEndDeferWindowPosEx(v11, a2);
      v14 = PtiCurrent(v13, v12);
      Win32HM_UnlockFromThread<0>((ULONG_PTR)v14, BugCheckParameter3);
    }
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return v10;
}
