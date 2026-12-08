/*
 * XREFs of NtUserDelegateInput
 * Callers:
 *     <none>
 * Callees:
 *     ?AreMultipleThreadsAttached@tagQ@@QEBA_NXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     UserSetLastError
 */

__int64 __fastcall NtUserDelegateInput(unsigned int a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rsi
  struct tagTHREADINFO *v14; // rdi
  __int64 v15; // rax
  __int64 CurrentProcessWin32Process; // rax
  struct tagTHREADINFO *v17; // r8
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // r8
  int v22; // ecx

  EnterCrit(0LL, 0LL);
  v9 = ValidateReceivingHwnd(a4, 1);
  v12 = 0LL;
  v13 = v9;
  if ( v9 )
  {
    if ( !a5 || (a5 & 0xFFFFEFF9) != 0 )
    {
      goto LABEL_19;
    }
    if ( a1 )
    {
      v14 = (struct tagTHREADINFO *)PtiFromThreadId(a1);
      if ( !v14 )
      {
        goto LABEL_19;
      }
    }
    else
    {
      v14 = PtiCurrent();
    }
    v15 = *(_QWORD *)(v13 + 40);
    if ( *(char *)(v15 + 19) >= 0 && *(char *)(v15 + 20) >= 0 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      v17 = *(struct tagTHREADINFO **)(v13 + 16);
      v18 = *((_QWORD *)v17 + 58);
      if ( v18 == CurrentProcessWin32Process )
      {
        v19 = *(_DWORD *)(v13 + 260);
        if ( v19 )
        {
          if ( !a3
            && *(struct tagTHREADINFO **)(v13 + 264) == v14
            && *((_QWORD *)v14 + 188) == a2
            && !*((_QWORD *)v14 + 189)
            && v19 == a5 )
          {
            v22 = 1242;
            goto LABEL_20;
          }
        }
        else if ( v17 != v14
               && v18 == *((_QWORD *)v14 + 58)
               && !tagQ::AreMultipleThreadsAttached(*((tagQ **)v14 + 59))
               && *(_QWORD *)(v20 + 496) == *((_QWORD *)v14 + 62)
               && !*(_QWORD *)(v20 + 1504) )
        {
          *(_QWORD *)(v13 + 264) = v14;
          *(_DWORD *)(v13 + 260) = a5;
          *((_QWORD *)v14 + 172) |= 0x2000uLL;
          _InterlockedOr((volatile signed __int32 *)v14 + 134, 0x40u);
          ++*((_DWORD *)v14 + 386);
          v12 = 1LL;
          *((_QWORD *)v14 + 188) = a2;
          *((_QWORD *)v14 + 189) = a3;
          ++*(_DWORD *)(v20 + 1544);
          goto LABEL_18;
        }
      }
      v22 = 5;
LABEL_20:
      UserSetLastError(v22);
      goto LABEL_18;
    }
LABEL_19:
    v22 = 87;
    goto LABEL_20;
  }
LABEL_18:
  UserSessionSwitchLeaveCrit(v11, v10);
  return v12;
}
