/*
 * XREFs of GetKeyEventInputSource
 * Callers:
 *     xxxKeyEventEx
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

char __fastcall GetKeyEventInputSource(int a1, __int16 a2, __int64 a3, _DWORD *a4)
{
  char result; // al
  int v5; // ebx
  __int64 v9; // rcx
  __int64 v10; // rdi

  result = 0;
  v5 = 1;
  *a4 = 1;
  if ( a2 != -3 )
  {
    if ( a3 )
    {
      result = *(_DWORD *)(a3 + 12) != 0;
    }
    else
    {
      v10 = *((_QWORD *)PtiCurrent() + 58);
      result = *(int *)(v10 + 12) < 0 || *(_QWORD *)v10 == *(_QWORD *)(W32GetUserGdiSessionState(v9) + 40);
    }
  }
  if ( a1 )
  {
    if ( !result )
    {
      v5 = 4;
      result = 2;
      if ( a2 != -3 )
      {
        v5 = 2;
      }
    }
  }
  a4[1] = v5;
  return result;
}
