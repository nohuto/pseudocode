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

_BOOL8 __fastcall NtUserSetCoreWindowPartner(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  BOOL v8; // ebx
  int v9; // ecx
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagTHREADINFO *v12; // r14
  int v13; // eax
  struct tagWND *v14; // rsi
  __int64 *v15; // rcx
  __int64 v16; // rdx
  struct tagWND *v17; // rax
  struct tagWND *v18; // rbp
  int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-38h] BYREF
  ULONG_PTR v24[5]; // [rsp+30h] [rbp-28h] BYREF
  struct tagWND *v25; // [rsp+78h] [rbp+20h] BYREF

  EnterCrit(0LL, 0LL);
  v8 = 0;
  if ( (a2 & 0xFFFFFFFD) == 0 )
  {
    v25 = 0LL;
    v12 = PtiCurrent(v7, v6);
    LOBYTE(v13) = ValidateHWNDND(a1, &v25);
    if ( v13 )
    {
      v14 = v25;
      v15 = (__int64 *)*((_QWORD *)v25 + 2);
      if ( v12 != (struct tagTHREADINFO *)v15 || !(unsigned int)IsImmersiveAppRestricted(v15[58]) )
      {
        v9 = 5;
        goto LABEL_3;
      }
      LOBYTE(v16) = 1;
      v17 = (struct tagWND *)HMValidateHandleNoSecure(a3, v16);
      v18 = v17;
      if ( v17 )
      {
        if ( !a2 )
        {
          v8 = (int)CoreWindowProp::RemoveComponent(v17, v14) >= 0;
          goto LABEL_13;
        }
        if ( a2 == 2 )
        {
          Win32HM_LockIntoThread<0>((__int64)v12, (__int64)v14, v24);
          Win32HM_LockIntoThread<0>((__int64)v12, (__int64)v18, BugCheckParameter3);
          v19 = CoreWindowProp::xxxSetHost(v14, v18);
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v20);
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v24, v21);
          v8 = v19 >= 0;
          goto LABEL_13;
        }
      }
    }
  }
  v9 = 87;
LABEL_3:
  UserSetLastError(v9);
LABEL_13:
  UserSessionSwitchLeaveCrit(v11, v10);
  return v8;
}
