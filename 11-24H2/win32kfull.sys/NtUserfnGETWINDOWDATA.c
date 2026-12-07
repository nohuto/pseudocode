/*
 * XREFs of NtUserfnGETWINDOWDATA
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowData@@YA_JPEAUtagWND@@_JH_N@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall NtUserfnGETWINDOWDATA(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4, ULONG64 a5, int a6)
{
  unsigned int v8; // r12d
  __int64 WindowData; // rbx
  __int64 v11; // rcx
  struct tagTHREADINFO *v12; // r13
  __int64 CurrentProcessWin32Process; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  char v16; // r14
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  _BYTE *v20; // rdx
  __int64 v21; // rcx
  __int64 UserSessionState; // rax
  __int64 v23; // rcx
  __int64 v24; // rdi
  __int64 v25; // rax

  v8 = a2;
  WindowData = 0LL;
  v12 = PtiCurrent((__int64)a1, a2);
  if ( a6 == 689 && a4 < 3 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v11);
    v15 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v14 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v15 = v14 & CurrentProcessWin32Process;
    }
    v16 = (*(_DWORD *)(v15 + 12) & 0x80) != 0;
    v17 = PsGetCurrentProcessWin32Process(v14);
    v18 = v17;
    if ( v17 )
    {
      v18 = -(__int64)(*(_QWORD *)v17 != 0LL) & v17;
    }
    v19 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL);
    if ( v19 == v18 )
    {
      v20 = (_BYTE *)a5;
      if ( a5 >= MmUserProbeAddress )
      {
        v20 = (_BYTE *)MmUserProbeAddress;
      }
      *v20 = 1;
    }
    else
    {
      v21 = *(unsigned __int16 *)(*((_QWORD *)a1 + 5) + 42LL);
      if ( (v21 & 0xFFFF2FFF) != 0 )
      {
        UserSessionState = W32GetUserSessionState(v21);
        WindowData = (*(__int64 (__fastcall **)(struct tagWND *, _QWORD, __int64, __int64, ULONG64))(UserSessionState + 58592))(
                       a1,
                       v8,
                       a3,
                       a4,
                       a5);
        if ( a4 == 2 )
        {
          v23 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL);
          if ( (*(_DWORD *)(v23 + 12) & 0x80u) != 0 )
          {
            if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 18LL) & 1) == 0 || a3 )
            {
              v24 = a3 + 4;
            }
            else
            {
              v24 = 17LL;
            }
            v25 = W32GetUserSessionState(v23);
            return ((*(__int64 (__fastcall **)(struct tagWND *, _QWORD, __int64, __int64, ULONG64))(v25 + 58592))(
                      a1,
                      v8,
                      v24,
                      2LL,
                      a5) << 32) | WindowData;
          }
        }
      }
      else if ( (unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                                   (*((_QWORD *)v12 + 58) + 296LL) & -(__int64)(*((_QWORD *)v12 + 58) != 0LL),
                                   (v19 + 296) & -(__int64)(v19 != 0),
                                   0LL) )
      {
        KeAttachProcess(**(PRKPROCESS **)(*((_QWORD *)a1 + 2) + 464LL));
        WindowData = GetWindowData(a1, a4, a3, v16);
        KeDetachProcess();
      }
    }
  }
  return WindowData;
}
