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
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rax
  const struct tagWND *v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rbx
  __int64 v21; // rax
  const struct tagWND *v22; // r8
  __int128 v24; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v25; // [rsp+30h] [rbp-28h]
  HWND v26; // [rsp+34h] [rbp-24h]
  __int64 v27; // [rsp+3Ch] [rbp-1Ch]
  unsigned int v28; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0LL;
  if ( (unsigned int)_ShouldFrostCrashedWindow(a1) )
  {
    v5 = (_KTHREAD **)*((_QWORD *)a1 + 2);
    v6 = *(_QWORD *)a1;
    v27 = 0LL;
    LODWORD(v24) = 2;
    v7 = *v5;
    *(_QWORD *)((char *)&v24 + 4) = v6;
    ThreadProcessId = (unsigned int)PsGetThreadProcessId(v7);
    v9 = (PETHREAD *)*((_QWORD *)a1 + 2);
    HIDWORD(v24) = ThreadProcessId;
    ThreadId = (unsigned int)PsGetThreadId(*v9);
    v11 = *(_QWORD *)a1;
    v25 = ThreadId;
    v26 = a2;
    v14 = (void *)ReferenceDwmApiPort(v13, v12);
    LeaveEnterCritShared::LeaveEnterCritShared((LeaveEnterCritShared *)&v28, v15);
    LODWORD(v14) = DwmSyncSignalGhost(v14, &v24);
    EnterSharedCrit(0LL, v28);
    LOBYTE(v16) = 1;
    v17 = HMValidateHandleNoSecure(v11, v16);
    if ( (int)v14 >= 0 )
    {
      if ( v17 )
      {
        if ( !(unsigned int)IsWindowBeingDestroyed(v17) )
        {
          if ( GetFrostProp(v18) )
          {
            v20 = v27;
            if ( v27 )
            {
              LOBYTE(v19) = 1;
              v21 = HMValidateHandleNoSecure(v27, v19);
              if ( v21 )
              {
                if ( !(unsigned int)IsWindowBeingDestroyed(v21) && GetFrostProp(v22) )
                {
                  return v20;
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
