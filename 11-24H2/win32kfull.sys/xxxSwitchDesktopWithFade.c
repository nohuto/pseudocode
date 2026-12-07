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
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // ebx
  int v15; // esi
  ULONG v16; // r14d
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned int v19; // ebx
  __int64 v21; // rdx
  ULONG_PTR *v22; // rcx
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v24; // rax
  int v25; // [rsp+30h] [rbp-40h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+38h] [rbp-38h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v28; // [rsp+50h] [rbp-20h]
  __int64 v29; // [rsp+68h] [rbp-8h]
  unsigned int v31; // [rsp+C0h] [rbp+50h] BYREF

  v5 = 0LL;
  v6 = 0;
  v25 = 0;
  v31 = 0;
  BugCheckParameter3 = 0LL;
  v9 = 0;
  v10 = 1;
  v11 = *(HANDLE *)(W32GetUserSessionState(a1) + 51056);
  if ( PsGetCurrentProcessId() != v11 )
  {
    return 3221225506LL;
  }
  if ( a2 == *(_QWORD *)(W32GetUserSessionState(v12) + 20328) )
  {
    return 0LL;
  }
  v14 = a5;
  if ( a2 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v13) + 20328) )
    {
      v13 = **(_QWORD **)(a2 + 8);
      if ( (*(_DWORD *)(v13 + 64) & 1) != 0 )
      {
        v13 = **(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v13) + 20328) + 8LL);
        if ( (*(_DWORD *)(v13 + 64) & 1) != 0 )
        {
          v10 = v14 == 0;
        }
      }
    }
  }
  v29 = 0LL;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  v28 = -1LL;
  if ( !v10 )
  {
    goto LABEL_9;
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v13) + 44168) )
  {
    v15 = 1;
  }
  else
  {
    v15 = 1;
    v9 = 1;
    *(_DWORD *)(W32GetUserSessionState(v22) + 44168) = 1;
    if ( (int)PrepareGammaRampData(&v31, &BugCheckParameter3, &v25) < 0 )
    {
      v6 = v31;
      v5 = (unsigned int *)BugCheckParameter3;
    }
    else
    {
      if ( v28 != -1 )
      {
        BugCheckParameter4 = PtiCurrent((__int64)v22, v21);
        KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, BugCheckParameter3, (ULONG_PTR)BugCheckParameter4);
      }
      v24 = PtiCurrent((__int64)v22, v21);
      v5 = (unsigned int *)BugCheckParameter3;
      v6 = v31;
      BugCheckParameter2[0] = *((_QWORD *)v24 + 48);
      v22 = BugCheckParameter2;
      *((_QWORD *)v24 + 48) = BugCheckParameter2;
      v28 = (__int64)RestoreGammaRamp;
      BugCheckParameter2[1] = (ULONG_PTR)v5;
    }
  }
  if ( v25 )
  {
    v16 = a4 >> 1;
    UserSessionSwitchLeaveCrit(v22, v21);
    FadeDesktop(v6, v5, v16, 0);
    EnterCrit(1LL, 0LL);
  }
  else
  {
LABEL_9:
    v15 = 0;
    v16 = a4 >> 1;
  }
  v19 = xxxSwitchDesktop(a1, a2, 0, v14);
  if ( v15 )
  {
    UserSessionSwitchLeaveCrit(v18, v17);
    FadeDesktop(v6, v5, v16, 1);
    EnterCrit(1LL, 0LL);
  }
  if ( v9 )
  {
    *(_DWORD *)(W32GetUserSessionState(v18) + 44168) = 0;
  }
  if ( v28 != -1 )
  {
    PopAndFreeW32ThreadLock(BugCheckParameter2, v17);
  }
  return v19;
}
