/*
 * XREFs of NtUserMessageCall
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_UserModeMenus__private_IsEnabledDeviceUsageNoInline
 *     UserSetLastError
 */

__int64 __fastcall NtUserMessageCall(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5, int a6, int a7)
{
  __int64 v7; // rbx
  __int64 v8; // r14
  char v9; // si
  __int64 v14; // rcx
  int v15; // ebp
  bool v16; // zf
  __int64 v17; // rdx
  __int64 v18; // rcx
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v20; // rcx
  __int64 v21; // rdi
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 UserSessionState; // rax
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rbx
  ULONG_PTR *v29; // rax
  ULONG_PTR v30; // r8
  __int64 v31; // rcx
  ULONG_PTR BugCheckParameter3; // [rsp+40h] [rbp-38h] BYREF
  __int64 v33; // [rsp+48h] [rbp-30h]

  v7 = 0LL;
  v8 = a2;
  v9 = 0;
  if ( (a2 & 0xFFFE0000) != 0 )
  {
    UserSetLastError(87);
    UserSetLastError(87);
    return 0LL;
  }
  if ( (unsigned int)Feature_UserModeMenus__private_IsEnabledDeviceUsageNoInline()
    && *(_DWORD *)(W32GetUserSessionState(v14) + 20312) )
  {
    v15 = a6;
    v16 = a6 == 694;
  }
  else
  {
    v15 = a6;
    if ( a6 == 694 )
    {
      return 0LL;
    }
    v16 = a6 == 672;
  }
  if ( v16 )
  {
    return 0LL;
  }
  if ( ((a1 + 1) & 0xFFFFFFFFFFFEFFFFuLL) == 0 && (unsigned int)(v15 - 695) <= 1 )
  {
    v7 = -1LL;
LABEL_14:
    v9 = 1;
    goto LABEL_15;
  }
  if ( v15 != 689 || (unsigned int)(v8 - 992) <= 8 )
  {
    goto LABEL_14;
  }
LABEL_15:
  if ( v9 )
  {
    goto LABEL_17;
  }
  EnterSharedCrit(0LL, 1LL);
  while ( 1 )
  {
    CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v18, v17);
    v21 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
    if ( v7 == -1 )
    {
      break;
    }
    v22 = ValidateHwnd(a1);
    v7 = v22;
    if ( !v22 )
    {
      UserSessionSwitchLeaveCrit(v20, v23);
      return 0LL;
    }
    if ( *(_QWORD *)(v22 + 16) == v21 )
    {
      v20 = *(_QWORD *)(v22 + 40);
      if ( (*(_BYTE *)(v20 + 18) & 4) == 0 )
      {
        break;
      }
    }
    if ( v9 )
    {
      break;
    }
    v9 = 1;
    UserSessionSwitchLeaveCrit(v20, v23);
LABEL_17:
    EnterCrit(0LL, 1LL);
  }
  BugCheckParameter3 = -1LL;
  v33 = 0LL;
  if ( v7 != -1 )
  {
    BugCheckParameter3 = *(_QWORD *)(v21 + 456);
    *(_QWORD *)(v21 + 456) = &BugCheckParameter3;
    v33 = v7;
    HMLockObject(v7);
  }
  if ( (unsigned int)v8 < 0x400 )
  {
    _mm_lfence();
    v25 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64, int, bool))gapfnMessageCall[(unsigned __int8)MessageTable[v8]])(
            v7,
            (unsigned int)v8,
            a3,
            a4,
            a5,
            v15,
            a7 != 0);
  }
  else
  {
    UserSessionState = W32GetUserSessionState(v20);
    v25 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64))(UserSessionState
                                                                                + 8LL * (((_BYTE)v15 + 6) & 0x1F)
                                                                                + 58408))(
            v7,
            (unsigned int)v8,
            a3,
            a4,
            a5);
  }
  v28 = v25;
  if ( BugCheckParameter3 != -1LL )
  {
    v29 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v27, v26);
    if ( v29 )
    {
      v30 = *v29;
    }
    else
    {
      v30 = 0LL;
    }
    v31 = *(_QWORD *)(v30 + 456);
    if ( (ULONG_PTR *)v31 != &BugCheckParameter3 )
    {
      KeBugCheckEx(0x164u, 0x3BuLL, v30, (ULONG_PTR)&BugCheckParameter3, 0LL);
    }
    *(_QWORD *)(v30 + 456) = *(_QWORD *)v31;
    HMUnlockObject(*(_QWORD *)(v31 + 8));
  }
  UserSessionSwitchLeaveCrit(v27, v26);
  return v28;
}
