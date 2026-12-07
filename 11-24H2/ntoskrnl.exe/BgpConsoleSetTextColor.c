/*
 * XREFs of BgpConsoleSetTextColor
 * Callers:
 *     <none>
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwReleaseLock
 */

__int64 __fastcall BgpConsoleSetTextColor(_DWORD *a1, _DWORD *a2)
{
  __int64 v4; // rax
  unsigned int v5; // ebx

  BgpFwAcquireLock();
  v4 = qword_140EF0048;
  v5 = 0;
  if ( qword_140EF0048 )
  {
    if ( a1 )
    {
      *(_DWORD *)(qword_140EF0048 + 12) = *a1;
    }
    if ( a2 )
    {
      *(_DWORD *)(v4 + 16) = *a2;
    }
  }
  else
  {
    v5 = -1073741823;
  }
  BgpFwReleaseLock();
  return v5;
}
