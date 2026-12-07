/*
 * XREFs of NtUserSetCoreWindowPartner
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RemoveComponent@CoreWindowProp@@SAJPEAUtagWND@@0@Z
 *     ?ValidateHWNDND@@YAHPEAUHWND__@@PEAPEAUtagWND@@@Z
 *     ?xxxSetHost@CoreWindowProp@@SAJPEAUtagWND@@0@Z
 *     HMValidateHandleNoSecure
 *     UserSetLastError
 */

_BOOL8 __fastcall NtUserSetCoreWindowPartner(__int64 a1, int a2, int a3)
{
  BOOL v6; // ebx
  int v7; // ecx
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct tagTHREADINFO *v10; // r14
  int v11; // eax
  struct tagWND *v12; // rsi
  __int64 *v13; // rcx
  struct tagWND *v14; // rax
  struct tagWND *v15; // rbp
  int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-38h] BYREF
  ULONG_PTR v21[5]; // [rsp+30h] [rbp-28h] BYREF
  struct tagWND *v22; // [rsp+78h] [rbp+20h] BYREF

  EnterCrit(0LL, 0LL);
  v6 = 0;
  if ( (a2 & 0xFFFFFFFD) == 0 )
  {
    v22 = 0LL;
    v10 = PtiCurrent();
    LOBYTE(v11) = ValidateHWNDND(a1, &v22);
    if ( v11 )
    {
      v12 = v22;
      v13 = (__int64 *)*((_QWORD *)v22 + 2);
      if ( v10 != (struct tagTHREADINFO *)v13 || !(unsigned int)IsImmersiveAppRestricted(v13[58]) )
      {
        v7 = 5;
        goto LABEL_3;
      }
      v14 = (struct tagWND *)HMValidateHandleNoSecure(a3, 1);
      v15 = v14;
      if ( v14 )
      {
        if ( !a2 )
        {
          v6 = (int)CoreWindowProp::RemoveComponent(v14, v12) >= 0;
          goto LABEL_13;
        }
        if ( a2 == 2 )
        {
          Win32HM_LockIntoThread<0>((__int64)v10, (__int64)v12, v21);
          Win32HM_LockIntoThread<0>((__int64)v10, (__int64)v15, BugCheckParameter3);
          v16 = CoreWindowProp::xxxSetHost(v12, v15);
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v17);
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v21, v18);
          v6 = v16 >= 0;
          goto LABEL_13;
        }
      }
    }
  }
  v7 = 87;
LABEL_3:
  UserSetLastError(v7);
LABEL_13:
  UserSessionSwitchLeaveCrit(v9, v8);
  return v6;
}
