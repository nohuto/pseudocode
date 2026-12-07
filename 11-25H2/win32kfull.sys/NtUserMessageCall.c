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
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // ebp
  bool v17; // zf
  __int64 v18; // rdx
  __int64 v19; // rcx
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdi
  __int64 v24; // rax
  __int64 UserSessionState; // rax
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rbx
  ULONG_PTR *v30; // rax
  ULONG_PTR v31; // r8
  __int64 v32; // rcx
  ULONG_PTR BugCheckParameter3; // [rsp+40h] [rbp-38h] BYREF
  __int64 v34; // [rsp+48h] [rbp-30h]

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
    && *(_DWORD *)(W32GetUserSessionState(v15, v14) + 20312) )
  {
    v16 = a6;
    v17 = a6 == 694;
  }
  else
  {
    v16 = a6;
    if ( a6 == 694 )
    {
      return 0LL;
    }
    v17 = a6 == 672;
  }
  if ( v17 )
  {
    return 0LL;
  }
  if ( ((a1 + 1) & 0xFFFFFFFFFFFEFFFFuLL) == 0 && (unsigned int)(v16 - 695) <= 1 )
  {
    v7 = -1LL;
LABEL_14:
    v9 = 1;
    goto LABEL_15;
  }
  if ( v16 != 689 || (unsigned int)(v8 - 992) <= 8 )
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
    CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v19, v18);
    v23 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
    if ( v7 == -1 )
    {
      break;
    }
    v24 = ValidateHwnd(a1);
    v7 = v24;
    if ( !v24 )
    {
      UserSessionSwitchLeaveCrit(v22, v21);
      return 0LL;
    }
    if ( *(_QWORD *)(v24 + 16) == v23 )
    {
      v22 = *(_QWORD *)(v24 + 40);
      if ( (*(_BYTE *)(v22 + 18) & 4) == 0 )
      {
        break;
      }
    }
    if ( v9 )
    {
      break;
    }
    v9 = 1;
    UserSessionSwitchLeaveCrit(v22, v21);
LABEL_17:
    EnterCrit(0LL, 1LL);
  }
  BugCheckParameter3 = -1LL;
  v34 = 0LL;
  if ( v7 != -1 )
  {
    BugCheckParameter3 = *(_QWORD *)(v23 + 456);
    *(_QWORD *)(v23 + 456) = &BugCheckParameter3;
    v34 = v7;
    HMLockObject(v7);
  }
  if ( (unsigned int)v8 < 0x400 )
  {
    _mm_lfence();
    v26 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64, int, bool))gapfnMessageCall[(unsigned __int8)MessageTable[v8]])(
            v7,
            (unsigned int)v8,
            a3,
            a4,
            a5,
            v16,
            a7 != 0);
  }
  else
  {
    UserSessionState = W32GetUserSessionState(v22, v21);
    v26 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64))(UserSessionState
                                                                                + 8LL * (((_BYTE)v16 + 6) & 0x1F)
                                                                                + 58408))(
            v7,
            (unsigned int)v8,
            a3,
            a4,
            a5);
  }
  v29 = v26;
  if ( BugCheckParameter3 != -1LL )
  {
    v30 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v28, v27);
    if ( v30 )
    {
      v31 = *v30;
    }
    else
    {
      v31 = 0LL;
    }
    v32 = *(_QWORD *)(v31 + 456);
    if ( (ULONG_PTR *)v32 != &BugCheckParameter3 )
    {
      KeBugCheckEx(0x164u, 0x3BuLL, v31, (ULONG_PTR)&BugCheckParameter3, 0LL);
    }
    *(_QWORD *)(v31 + 456) = *(_QWORD *)v32;
    HMUnlockObject(*(_QWORD *)(v32 + 8));
  }
  UserSessionSwitchLeaveCrit(v28, v27);
  return v29;
}
