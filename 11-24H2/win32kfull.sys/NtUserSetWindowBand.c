/*
 * XREFs of NtUserSetWindowBand
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?xxxSetWindowBand@@YAHPEAUtagWND@@0W4ZBID@@W4WindowBandOptions@@@Z
 *     _GetProp
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetWindowBand(__int64 a1, _QWORD *a2, int a3)
{
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // edi
  struct tagWND *v11; // rbp
  __int64 v12; // rcx
  char v13; // r14
  __int64 v14; // rdx
  __int64 UserSessionState; // rax
  int v16; // ecx
  int v17; // eax
  __int64 v18; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-38h] BYREF
  ULONG_PTR v21[5]; // [rsp+30h] [rbp-28h] BYREF

  v6 = EnterCrit(0LL, 1LL);
  v7 = ValidateHwnd(a1);
  v10 = 0;
  v11 = (struct tagWND *)v7;
  if ( v7 )
  {
    v9 = *(_QWORD *)(v7 + 40);
    v8 = (*(_WORD *)(v9 + 42) & 0x2FFFu) - 669;
    if ( (v8 & 0xFFFFFFFD) != 0 )
    {
      Win32HM_LockIntoThread<0>(v6, v7, BugCheckParameter3);
      v13 = 1;
      if ( (unsigned __int64)a2 - 2 > 0xFFFFFFFFFFFFFFFBuLL )
      {
        v13 = 0;
      }
      else
      {
        a2 = (_QWORD *)ValidateHwndStrict((__int64)a2);
        if ( !a2 )
        {
          goto LABEL_16;
        }
      }
      UserSessionState = W32GetUserSessionState(v12);
      if ( GetProp((__int64)v11, *(unsigned __int16 *)(UserSessionState + 42554), 1u) )
      {
        v16 = 5;
      }
      else
      {
        if ( (unsigned __int64)a2 < 0xFFFFFFFFFFFFFFFEuLL || a3 == 1 )
        {
          v21[0] = -1LL;
          v21[1] = 0LL;
          if ( v13 )
          {
            Win32HM_LockIntoThread<1>(v6, (__int64)a2, (__int64 *)v21);
          }
          v17 = IsImmersiveBroker(*(_QWORD *)(v6 + 464));
          v10 = xxxSetWindowBand(v11, a2, a3, v17 != 0 ? 3 : 1);
          Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v21, v18);
          goto LABEL_16;
        }
        v16 = 87;
      }
      UserSetLastError(v16);
LABEL_16:
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v14);
    }
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return v10;
}
