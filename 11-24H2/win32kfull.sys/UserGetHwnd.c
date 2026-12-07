/*
 * XREFs of UserGetHwnd
 * Callers:
 *     ??0DEVLOCKOBJ_WNDOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ?LookUpWndobjs@@YAHAEAVXDCOBJ@@PEAVDCOBJ@@PEAPEAUHDC__@@H@Z
 *     NtGdiSetPixelFormat
 * Callees:
 *     ?PwndFromHDC@@YAPEBUtagWND@@QEAUHDC__@@@Z
 *     _GetProp
 */

__int64 __fastcall UserGetHwnd(HDC a1, _QWORD *a2, __int64 *a3)
{
  unsigned int v6; // edi
  __int64 UserSessionState; // rax
  const struct tagWND *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax

  v6 = 0;
  UserSessionState = W32GetUserSessionState(a1);
  GreLockVisRgnShared(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
  v8 = PwndFromHDC(a1);
  v10 = (__int64)v8;
  if ( v8 )
  {
    v11 = *(_QWORD *)v8;
    *a2 = *(_QWORD *)v8;
    v12 = W32GetUserSessionState(v11);
    v6 = 1;
    *a3 = GetProp(v10, *(unsigned __int16 *)(v12 + 42542), 1u);
  }
  v13 = W32GetUserSessionState(v9);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v13 + 44480) + 48LL));
  return v6;
}
