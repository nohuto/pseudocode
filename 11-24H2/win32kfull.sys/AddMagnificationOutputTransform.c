/*
 * XREFs of AddMagnificationOutputTransform
 * Callers:
 *     <none>
 * Callees:
 *     MagInputTransform
 *     MagnificationInverseTransformPoint
 *     PtInRect
 */

__int64 __fastcall AddMagnificationOutputTransform(POINT *a1)
{
  struct _KTHREAD *CurrentThread; // rbp
  unsigned int v2; // edi
  __int64 UserSessionState; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax

  CurrentThread = KeGetCurrentThread();
  v2 = 0;
  if ( _InterlockedCompareExchange64(
         (volatile signed __int64 *)(W32GetUserSessionState(a1) + 53568),
         (signed __int64)CurrentThread,
         0LL) )
  {
    do
    {
      UserSleep(1LL);
      UserSessionState = W32GetUserSessionState(v5);
    }
    while ( _InterlockedCompareExchange64(
              (volatile signed __int64 *)(UserSessionState + 53568),
              (signed __int64)CurrentThread,
              0LL) );
  }
  v6 = *(_QWORD *)(W32GetUserSessionState(UserSessionState) + 20328);
  v7 = *(_QWORD *)(v6 + 232);
  if ( v7 )
  {
    if ( (*(_DWORD *)(v7 + 16) & 2) != 0 )
    {
      v6 = MagInputTransform(v6);
      if ( v6 )
      {
        if ( PtInRect((const RECT *)v6, *a1) )
        {
          MagnificationInverseTransformPoint((__int128 *)v6, (int *)a1);
          v2 = 1;
        }
      }
    }
  }
  _InterlockedExchange64((volatile __int64 *)(W32GetUserSessionState(v6) + 53568), 0LL);
  return v2;
}
