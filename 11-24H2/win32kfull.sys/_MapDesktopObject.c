/*
 * XREFs of _MapDesktopObject
 * Callers:
 *     NtUserMapDesktopObject
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     HMValidateHandleWithDescriptor
 */

__int64 __fastcall MapDesktopObject(__int64 a1, __int64 a2)
{
  struct tagTHREADINFO *v3; // rax
  __int64 v4; // rdx
  struct tagTHREADINFO *v5; // rbx
  char v6; // di
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rbp
  __int64 v11; // r14
  __int64 CurrentProcessWin32Process; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rsi
  _QWORD *i; // rax
  __int64 result; // rax

  v3 = PtiCurrent(a1, a2);
  v5 = v3;
  v6 = *((_BYTE *)v3 + 1796);
  if ( v6 == 1 )
  {
    *((_BYTE *)v3 + 1796) = 0;
  }
  LOBYTE(v4) = -1;
  v7 = HMValidateHandleWithDescriptor(a1, v4, 0);
  v8 = v7;
  if ( v7 )
  {
    v10 = _HMPheFromObject(v7);
    if ( (*(_BYTE *)(v10 + 25) & 0x40) == 0 )
    {
      v11 = *(_QWORD *)(v8 + 24);
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v9);
      v15 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process )
      {
        v14 = -*(_QWORD *)CurrentProcessWin32Process;
        v13 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
        v15 = v13 & CurrentProcessWin32Process;
      }
      W32GetUserGdiSessionState(v14, v13);
      for ( i = *(_QWORD **)(v15 + 704); i; i = (_QWORD *)*i )
      {
        if ( i[1] == v11 )
        {
          result = *(_QWORD *)v10 + i[2];
          if ( v6 == 1 )
          {
            *((_BYTE *)v5 + 1796) = 1;
          }
          return result;
        }
      }
    }
  }
  if ( v6 == 1 )
  {
    *((_BYTE *)v5 + 1796) = 1;
  }
  return 0LL;
}
