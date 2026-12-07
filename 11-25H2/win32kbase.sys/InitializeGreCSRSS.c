/*
 * XREFs of InitializeGreCSRSS
 * Callers:
 *     Win32kBaseUserInitialize
 * Callees:
 *     _guard_dispatch_icall
 *     DrvNotifySessionStateChange
 */

__int64 __fastcall InitializeGreCSRSS(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned int v6; // ebx
  unsigned int (*v7)(void); // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  int (*v12)(void); // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned int (*v17)(void); // rax

  v6 = 0;
  if ( (int)DrvNotifySessionStateChange(0LL, a2) >= 0 )
  {
    v7 = *(unsigned int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v3, v2, v4, v5) + 48) + 4176LL);
    if ( v7 )
    {
      if ( !v7() )
      {
        v12 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v8, v10, v11) + 24) + 2648LL);
        if ( !v12 || v12() < 0 )
        {
          return 1LL;
        }
        v17 = *(unsigned int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v14, v13, v15, v16) + 24) + 2656LL);
        if ( v17 )
        {
          LOBYTE(v6) = v17() != 0;
          return v6;
        }
      }
    }
  }
  return 0LL;
}
