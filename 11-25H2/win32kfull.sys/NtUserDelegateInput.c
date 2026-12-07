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
  __int64 v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // rcx
  struct tagTHREADINFO *v13; // rdi
  __int64 v14; // rax
  __int64 CurrentProcessWin32Process; // rax
  struct tagTHREADINFO *v16; // r8
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // r8
  int v21; // ecx

  EnterCrit(0LL, 0LL);
  v9 = ValidateReceivingHwnd(a4, 1);
  v10 = 0LL;
  v11 = v9;
  if ( v9 )
  {
    if ( !a5 || (a5 & 0xFFFFEFF9) != 0 )
    {
      goto LABEL_19;
    }
    if ( a1 )
    {
      v13 = (struct tagTHREADINFO *)PtiFromThreadId(a1);
      if ( !v13 )
      {
        goto LABEL_19;
      }
    }
    else
    {
      v13 = PtiCurrent();
    }
    v14 = *(_QWORD *)(v11 + 40);
    if ( *(char *)(v14 + 19) >= 0 && *(char *)(v14 + 20) >= 0 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v12);
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      v16 = *(struct tagTHREADINFO **)(v11 + 16);
      v17 = *((_QWORD *)v16 + 58);
      if ( v17 == CurrentProcessWin32Process )
      {
        v18 = *(_DWORD *)(v11 + 260);
        if ( v18 )
        {
          if ( !a3
            && *(struct tagTHREADINFO **)(v11 + 264) == v13
            && *((_QWORD *)v13 + 188) == a2
            && !*((_QWORD *)v13 + 189)
            && v18 == a5 )
          {
            v21 = 1242;
            goto LABEL_20;
          }
        }
        else if ( v16 != v13
               && v17 == *((_QWORD *)v13 + 58)
               && !tagQ::AreMultipleThreadsAttached(*((tagQ **)v13 + 59))
               && *(_QWORD *)(v19 + 496) == *((_QWORD *)v13 + 62)
               && !*(_QWORD *)(v19 + 1504) )
        {
          *(_QWORD *)(v11 + 264) = v13;
          *(_DWORD *)(v11 + 260) = a5;
          *((_QWORD *)v13 + 172) |= 0x2000uLL;
          _InterlockedOr((volatile signed __int32 *)v13 + 134, 0x40u);
          ++*((_DWORD *)v13 + 386);
          v10 = 1LL;
          *((_QWORD *)v13 + 188) = a2;
          *((_QWORD *)v13 + 189) = a3;
          ++*(_DWORD *)(v19 + 1544);
          goto LABEL_18;
        }
      }
      v21 = 5;
LABEL_20:
      UserSetLastError(v21);
      goto LABEL_18;
    }
LABEL_19:
    v21 = 87;
    goto LABEL_20;
  }
LABEL_18:
  UserSessionSwitchLeaveCrit();
  return v10;
}
