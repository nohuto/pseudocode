/*
 * XREFs of CleanupResources
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     ?HYDRA_HINT@@YAXW4HydraHint@@@Z
 *     _guard_dispatch_icall
 *     CleanupGDI
 *     CleanupPowerRequestList
 *     LockQCursor
 */

void __fastcall CleanupResources(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 i; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  int (*v16)(void); // rax
  void (*v17)(void); // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  int (*v20)(void); // rax
  __int64 v21; // r8
  __int64 v22; // r9
  void (*v23)(void); // rax

  *(_DWORD *)(W32GetUserSessionState(a1, a2) + 37592) = 1;
  HYDRA_HINT(0x20000LL, v2);
  CleanupPowerRequestList(v4, v3);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v5);
  if ( CurrentProcessWin32Process )
  {
    v8 = -*(_QWORD *)CurrentProcessWin32Process;
    v7 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    CurrentProcessWin32Process &= v7;
  }
  for ( i = *(_QWORD *)(CurrentProcessWin32Process + 336); i; i = *(_QWORD *)(i + 712) )
  {
    v8 = *(_QWORD *)(i + 472);
    if ( v8 )
    {
      LockQCursor(v8, 0LL, v9, v10);
    }
  }
  v13 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, v7, v9, v10) + 48);
  v16 = *(int (**)(void))(v13 + 2016);
  if ( v16 )
  {
    if ( v16() >= 0 )
    {
      v13 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v13, v12, v14, v15) + 48);
      v17 = *(void (**)(void))(v13 + 2024);
      if ( v17 )
      {
        v17();
      }
    }
  }
  v19 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v13, v12, v14, v15) + 48);
  v20 = *(int (**)(void))(v19 + 3640);
  if ( v20 )
  {
    if ( v20() >= 0 )
    {
      v19 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v19, v18, v21, v22) + 48);
      v23 = *(void (**)(void))(v19 + 3648);
      if ( v23 )
      {
        v23();
      }
    }
  }
  CleanupGDI(v19, v18);
}
