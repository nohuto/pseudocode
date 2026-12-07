/*
 * XREFs of NtUserDragObject
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     HMValidateHandleWithDescriptor
 *     xxxDragObject
 */

ULONG NtUserDragObject(HWND WindowHandleParent, HWND WindowHandleFrom, ULONG fmt, ULONG_PTR data, HCURSOR hcur)
{
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  ULONG v13; // edi
  struct tagWND *v14; // r14
  __int64 v15; // rdx
  struct tagWND *v16; // rsi
  struct tagCURSOR *v17; // rbp
  __int64 v18; // rdx
  __int64 v19; // rdx
  ULONG_PTR v21[2]; // [rsp+30h] [rbp-48h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-38h] BYREF
  ULONG_PTR v23[2]; // [rsp+50h] [rbp-28h] BYREF

  v9 = EnterCrit(0LL, 0LL);
  v10 = ValidateReceivingHwnd((__int64)WindowHandleParent, 1);
  v13 = 0;
  v14 = (struct tagWND *)v10;
  if ( v10 )
  {
    Win32HM_LockIntoThread<0>(v9, v10, v21);
    if ( WindowHandleFrom )
    {
      v16 = (struct tagWND *)ValidateHwnd((__int64)WindowHandleFrom);
      if ( !v16 )
      {
        goto LABEL_11;
      }
    }
    else
    {
      v16 = 0LL;
    }
    if ( hcur )
    {
      LOBYTE(v15) = 3;
      v17 = (struct tagCURSOR *)HMValidateHandleWithDescriptor((__int64)hcur, v15, 0);
      if ( !v17 )
      {
        goto LABEL_11;
      }
    }
    else
    {
      v17 = 0LL;
    }
    Win32HM_LockIntoThread<1>(v9, (__int64)v16, (__int64 *)v23);
    Win32HM_LockIntoThread<1>(v9, (__int64)v17, (__int64 *)BugCheckParameter3);
    v13 = xxxDragObject(v14, v16, fmt, data, v17);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v18);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v23, v19);
LABEL_11:
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v21, v15);
  }
  UserSessionSwitchLeaveCrit(v12, v11);
  return v13;
}
