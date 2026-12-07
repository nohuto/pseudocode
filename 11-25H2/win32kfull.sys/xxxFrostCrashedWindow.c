/*
 * XREFs of ?xxxFrostCrashedWindow@@YAPEAUHWND__@@PEAUtagWND@@PEAU1@@Z
 * Callers:
 *     NtUserFrostCrashedWindow
 * Callees:
 *     ??0LeaveEnterCritShared@@QEAA@XZ
 *     ?_ShouldFrostCrashedWindow@@YAHPEAUtagWND@@@Z
 *     ?GetFrostProp@@YAPEAUHWND__@@PEBUtagWND@@@Z
 *     DwmSyncSignalGhost
 *     HMValidateHandleNoSecure
 *     IsWindowBeingDestroyed
 */

__int64 __fastcall xxxFrostCrashedWindow(struct tagWND *a1, HWND a2)
{
  __int64 v4; // rsi
  _KTHREAD **v5; // rcx
  __int64 v6; // rax
  _KTHREAD *v7; // rcx
  unsigned int ThreadProcessId; // eax
  PETHREAD *v9; // rcx
  unsigned int ThreadId; // eax
  __int64 v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  void *v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rdx
  const struct tagWND *v17; // r8
  __int64 v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rdx
  const struct tagWND *v21; // r8
  __int128 v23; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v24; // [rsp+30h] [rbp-28h]
  HWND v25; // [rsp+34h] [rbp-24h]
  __int64 v26; // [rsp+3Ch] [rbp-1Ch]
  unsigned int v27; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0LL;
  if ( (unsigned int)_ShouldFrostCrashedWindow(a1) )
  {
    v5 = (_KTHREAD **)*((_QWORD *)a1 + 2);
    v6 = *(_QWORD *)a1;
    v26 = 0LL;
    LODWORD(v23) = 2;
    v7 = *v5;
    *(_QWORD *)((char *)&v23 + 4) = v6;
    ThreadProcessId = (unsigned int)PsGetThreadProcessId(v7);
    v9 = (PETHREAD *)*((_QWORD *)a1 + 2);
    HIDWORD(v23) = ThreadProcessId;
    ThreadId = (unsigned int)PsGetThreadId(*v9);
    v11 = *(_QWORD *)a1;
    v24 = ThreadId;
    v25 = a2;
    v14 = (void *)ReferenceDwmApiPort(v13, v12);
    LeaveEnterCritShared::LeaveEnterCritShared((LeaveEnterCritShared *)&v27);
    LODWORD(v14) = DwmSyncSignalGhost(v14, &v23);
    EnterSharedCrit(0LL, v27);
    v15 = HMValidateHandleNoSecure(v11, 1);
    if ( (int)v14 >= 0 )
    {
      if ( v15 )
      {
        if ( !(unsigned int)IsWindowBeingDestroyed(v15) )
        {
          if ( GetFrostProp(v17, v16) )
          {
            v18 = v26;
            if ( v26 )
            {
              v19 = HMValidateHandleNoSecure(v26, 1);
              if ( v19 )
              {
                if ( !(unsigned int)IsWindowBeingDestroyed(v19) && GetFrostProp(v21, v20) )
                {
                  return v18;
                }
              }
            }
          }
        }
      }
    }
  }
  return v4;
}
