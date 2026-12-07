/*
 * XREFs of xxxGetControlColor
 * Callers:
 *     NtUserGetControlColor
 *     xxxGetControlBrush
 *     xxxPaintRect
 * Callees:
 *     xxxDefWindowProc
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxGetControlColor(struct tagWND *a1, __int64 *a2, __int64 a3, unsigned int a4)
{
  __int64 CurrentProcessWin32Process; // rax
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rsi

  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v9 = 0LL;
  v10 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v10 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( v10 == *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) )
  {
    v11 = xxxSendTransformableMessageTimeout(a1, a4, 0, 0, 0LL, 1, 1);
    v12 = v11;
    if ( !v11 || !(unsigned int)GreValidateServerHandle(v11, 16LL) )
    {
      if ( a2 )
      {
        v9 = *a2;
      }
      return xxxDefWindowProc(a1, a4, a3, v9);
    }
    return v12;
  }
  else
  {
    if ( a2 )
    {
      v9 = *a2;
    }
    return xxxDefWindowProc(a1, a4, a3, v9);
  }
}
