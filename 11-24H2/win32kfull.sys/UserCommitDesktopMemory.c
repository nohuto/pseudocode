/*
 * XREFs of UserCommitDesktopMemory
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     GetDesktopView
 *     MapDesktop
 */

__int64 __fastcall UserCommitDesktopMemory(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 CurrentProcessWin32Process; // rax
  _QWORD *j; // rcx
  __int64 result; // rax
  __int64 v12; // rdx
  _QWORD *i; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 k; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  _QWORD v22[2]; // [rsp+20h] [rbp-30h] BYREF
  int v23; // [rsp+30h] [rbp-20h]
  int v24; // [rsp+34h] [rbp-1Ch]
  __int64 CurrentProcess; // [rsp+38h] [rbp-18h]
  __int64 v26; // [rsp+40h] [rbp-10h]
  int v27; // [rsp+48h] [rbp-8h]
  int v28; // [rsp+4Ch] [rbp-4h]
  int v29; // [rsp+88h] [rbp+38h] BYREF

  v29 = 0;
  if ( PsIsSystemThread(KeGetCurrentThread()) )
  {
    v12 = *(_QWORD *)(W32GetUserSessionState(v7) + 51032);
    if ( !v12 )
    {
      return 3221225495LL;
    }
    do
    {
      for ( i = *(_QWORD **)(v12 + 16); i; i = (_QWORD *)i[4] )
      {
        if ( i[2] == a1 )
        {
          goto LABEL_17;
        }
      }
      v12 = *(_QWORD *)(v12 + 8);
    }
    while ( v12 );
LABEL_17:
    if ( !v12 )
    {
      return 3221225495LL;
    }
    result = CommitReadOnlyMemory(i[16], a3, (unsigned int)(*(_DWORD *)a2 - a1), (__int64)&v29);
    if ( (int)result >= 0 )
    {
      *a2 += v29;
    }
  }
  else
  {
    if ( (*((_BYTE *)PtiCurrent(v7, v6) + 1376) & 0x40) == 0 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8);
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      for ( j = *(_QWORD **)(CurrentProcessWin32Process + 704); j; j = (_QWORD *)*j )
      {
        if ( *(_QWORD *)(j[1] + 16LL) == a1 )
        {
          return MmCommitSessionMappedView(*a2);
        }
      }
      v15 = *(_QWORD *)(W32GetUserSessionState(0LL) + 51032);
      if ( !v15 )
      {
        return 3221225495LL;
      }
      do
      {
        for ( k = *(_QWORD *)(v15 + 16); k; k = *(_QWORD *)(k + 32) )
        {
          if ( *(_QWORD *)(k + 16) == a1 )
          {
            goto LABEL_26;
          }
        }
        v15 = *(_QWORD *)(v15 + 8);
      }
      while ( v15 );
LABEL_26:
      if ( !v15 )
      {
        return 3221225495LL;
      }
      v22[0] = 0LL;
      v22[1] = 0LL;
      v24 = 0;
      v23 = 1;
      v27 = 0;
      CurrentProcess = PsGetCurrentProcess(v15, v14, v16, v17);
      v26 = k;
      v28 = 1;
      if ( (int)MapDesktop((__int64)v22, v19) < 0 )
      {
        return 3221225495LL;
      }
      v21 = PsGetCurrentProcessWin32Process(v20);
      if ( v21 )
      {
        v21 &= -(__int64)(*(_QWORD *)v21 != 0LL);
      }
      if ( !GetDesktopView(v21, k) )
      {
        return 3221225495LL;
      }
    }
    return MmCommitSessionMappedView(*a2);
  }
  return result;
}
