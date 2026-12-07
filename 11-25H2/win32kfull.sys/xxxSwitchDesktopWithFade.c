/*
 * XREFs of xxxSwitchDesktopWithFade
 * Callers:
 *     NtUserSwitchDesktop
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     FadeDesktop
 *     PopAndFreeW32ThreadLock
 *     PrepareGammaRampData
 *     xxxSwitchDesktop
 */

__int64 __fastcall xxxSwitchDesktopWithFade(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5)
{
  unsigned int *v5; // rdi
  unsigned int v6; // r12d
  int v9; // r13d
  BOOL v10; // esi
  HANDLE v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // ebx
  int v17; // esi
  ULONG v18; // r14d
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned int v21; // ebx
  __int64 v23; // rdx
  ULONG_PTR *v24; // rcx
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v26; // rax
  int v27; // [rsp+30h] [rbp-40h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+38h] [rbp-38h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v30; // [rsp+50h] [rbp-20h]
  __int64 v31; // [rsp+68h] [rbp-8h]
  unsigned int v33; // [rsp+C0h] [rbp+50h] BYREF

  v5 = 0LL;
  v6 = 0;
  v27 = 0;
  v33 = 0;
  BugCheckParameter3 = 0LL;
  v9 = 0;
  v10 = 1;
  v11 = *(HANDLE *)(W32GetUserSessionState(a1, a2) + 51056);
  if ( PsGetCurrentProcessId() != v11 )
  {
    return 3221225506LL;
  }
  if ( a2 == *(_QWORD *)(W32GetUserSessionState(v13, v12) + 20328) )
  {
    return 0LL;
  }
  v16 = a5;
  if ( a2 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v15, v14) + 20328) )
    {
      v15 = **(_QWORD **)(a2 + 8);
      if ( (*(_DWORD *)(v15 + 64) & 1) != 0 )
      {
        v15 = **(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v15, v14) + 20328) + 8LL);
        if ( (*(_DWORD *)(v15 + 64) & 1) != 0 )
        {
          v10 = v16 == 0;
        }
      }
    }
  }
  v31 = 0LL;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  v30 = -1LL;
  if ( !v10 )
  {
    goto LABEL_9;
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v15, v14) + 44168) )
  {
    v17 = 1;
  }
  else
  {
    v17 = 1;
    v9 = 1;
    *(_DWORD *)(W32GetUserSessionState(v24, v23) + 44168) = 1;
    if ( (int)PrepareGammaRampData(&v33, &BugCheckParameter3, &v27) < 0 )
    {
      v6 = v33;
      v5 = (unsigned int *)BugCheckParameter3;
    }
    else
    {
      if ( v30 != -1 )
      {
        BugCheckParameter4 = PtiCurrent();
        KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, BugCheckParameter3, (ULONG_PTR)BugCheckParameter4);
      }
      v26 = PtiCurrent();
      v5 = (unsigned int *)BugCheckParameter3;
      v6 = v33;
      BugCheckParameter2[0] = *((_QWORD *)v26 + 48);
      v24 = BugCheckParameter2;
      *((_QWORD *)v26 + 48) = BugCheckParameter2;
      v30 = (__int64)RestoreGammaRamp;
      BugCheckParameter2[1] = (ULONG_PTR)v5;
    }
  }
  if ( v27 )
  {
    v18 = a4 >> 1;
    UserSessionSwitchLeaveCrit(v24, v23);
    FadeDesktop(v6, v5, v18, 0);
    EnterCrit(1LL, 0LL);
  }
  else
  {
LABEL_9:
    v17 = 0;
    v18 = a4 >> 1;
  }
  v21 = xxxSwitchDesktop(a1, a2, 0, v16);
  if ( v17 )
  {
    UserSessionSwitchLeaveCrit(v20, v19);
    FadeDesktop(v6, v5, v18, 1);
    EnterCrit(1LL, 0LL);
  }
  if ( v9 )
  {
    *(_DWORD *)(W32GetUserSessionState(v20, v19) + 44168) = 0;
  }
  if ( v30 != -1 )
  {
    PopAndFreeW32ThreadLock(BugCheckParameter2, v19);
  }
  return v21;
}
