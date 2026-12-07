/*
 * XREFs of ?PwndFromHDC@@YAPEBUtagWND@@QEAUHDC__@@@Z
 * Callers:
 *     UserGetHwnd
 * Callees:
 *     <none>
 */

const struct tagWND *__fastcall PwndFromHDC(HDC a1)
{
  __int64 v2; // rcx
  __int64 *i; // rbx

  for ( i = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(a1) + 44480) + 24LL);
        i != (__int64 *)(*(_QWORD *)(W32GetUserSessionState(v2) + 44480) + 24LL);
        i = (__int64 *)*i )
  {
    if ( (HDC)i[2] == a1 )
    {
      if ( (i[6] & 0x80C01000) == 0x1000 )
      {
        return (const struct tagWND *)i[10];
      }
      return 0LL;
    }
  }
  return 0LL;
}
