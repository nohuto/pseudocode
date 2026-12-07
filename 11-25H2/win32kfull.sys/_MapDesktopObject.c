/*
 * XREFs of _MapDesktopObject
 * Callers:
 *     NtUserMapDesktopObject
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     HMValidateHandleWithDescriptor
 */

__int64 __fastcall MapDesktopObject(__int64 a1)
{
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  struct tagTHREADINFO *v4; // rbx
  char v5; // di
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rbp
  __int64 v10; // r14
  __int64 CurrentProcessWin32Process; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rsi
  _QWORD *i; // rax
  __int64 result; // rax

  v2 = PtiCurrent();
  v4 = v2;
  v5 = *((_BYTE *)v2 + 1796);
  if ( v5 == 1 )
  {
    *((_BYTE *)v2 + 1796) = 0;
  }
  LOBYTE(v3) = -1;
  v6 = HMValidateHandleWithDescriptor(a1, v3, 0);
  v7 = v6;
  if ( v6 )
  {
    v9 = _HMPheFromObject(v6);
    if ( (*(_BYTE *)(v9 + 25) & 0x40) == 0 )
    {
      v10 = *(_QWORD *)(v7 + 24);
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8);
      v14 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process )
      {
        v13 = -*(_QWORD *)CurrentProcessWin32Process;
        v12 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
        v14 = v12 & CurrentProcessWin32Process;
      }
      W32GetUserGdiSessionState(v13, v12);
      for ( i = *(_QWORD **)(v14 + 704); i; i = (_QWORD *)*i )
      {
        if ( i[1] == v10 )
        {
          result = *(_QWORD *)v9 + i[2];
          if ( v5 == 1 )
          {
            *((_BYTE *)v4 + 1796) = 1;
          }
          return result;
        }
      }
    }
  }
  if ( v5 == 1 )
  {
    *((_BYTE *)v4 + 1796) = 1;
  }
  return 0LL;
}
