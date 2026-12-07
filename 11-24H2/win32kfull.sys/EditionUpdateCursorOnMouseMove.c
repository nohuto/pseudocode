/*
 * XREFs of EditionUpdateCursorOnMouseMove
 * Callers:
 *     <none>
 * Callees:
 *     DwmAsyncTopLevelMouseLeave
 *     IsToplevelWindowDesktopComposed
 *     PtInRect
 */

__int64 __fastcall EditionUpdateCursorOnMouseMove(__int64 a1, POINT a2)
{
  __int64 *v4; // r14
  _DWORD *v5; // rax
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 *v11; // rdi
  __int64 v12; // rdi
  void *v13; // rax
  __int64 *v14; // [rsp+20h] [rbp-18h] BYREF
  __int64 v15; // [rsp+28h] [rbp-10h]
  LONG y; // [rsp+4Ch] [rbp+14h]

  y = a2.y;
  v4 = (__int64 *)(W32GetUserSessionState(a1) + 37448);
  if ( *v4 )
  {
    if ( (unsigned int)IsToplevelWindowDesktopComposed(*v4) )
    {
      v11 = (__int64 *)*v4;
      if ( a1 != *v4 || PtInRect((const RECT *)(*(_QWORD *)(a1 + 40) + 104LL), a2) )
      {
        v12 = *v11;
        v13 = (void *)ReferenceDwmApiPort(v10, v9);
        DwmAsyncTopLevelMouseLeave(v13, v12);
      }
    }
  }
  v5 = *(_DWORD **)(a1 + 40);
  if ( a2.x < v5[26] || a2.x >= v5[28] || y < v5[27] || y >= v5[29] )
  {
    v14 = v4;
    v15 = a1;
    HMAssignmentLock((__int64)&v14, 1LL);
  }
  else
  {
    HMAssignmentUnlock((__int64)v4);
  }
  UserSessionState = W32GetUserSessionState(v6);
  v15 = a1;
  v14 = (__int64 *)(UserSessionState + 37440);
  return HMAssignmentLock((__int64)&v14, 1LL);
}
