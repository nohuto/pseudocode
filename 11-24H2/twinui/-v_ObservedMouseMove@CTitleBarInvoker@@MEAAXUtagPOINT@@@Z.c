/*
 * XREFs of ?v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z @ 0x1800D14C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_KillHoverTimer@CEdgeInvoker@@IEAAXXZ @ 0x1800B2280 (-_KillHoverTimer@CEdgeInvoker@@IEAAXXZ.c)
 *     ?_IsPointOverTitleBarUI@CTitleBarInvoker@@AEAA_NUtagPOINT@@@Z @ 0x1800D09AC (-_IsPointOverTitleBarUI@CTitleBarInvoker@@AEAA_NUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?_SetHoverTimer@CEdgeInvoker@@IEAAXXZ @ 0x18037B418 (-_SetHoverTimer@CEdgeInvoker@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CTitleBarInvoker::v_ObservedMouseMove(CTitleBarInvoker *this, POINT a2)
{
  const RECT *v4; // rsi
  unsigned int v5; // ecx
  CEdgeInvoker *v6; // rcx
  RECT rc; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_BYTE *)this + 80) )
  {
    v4 = (const RECT *)((char *)this + 84);
    v5 = *((_DWORD *)this + 18) * (*((_DWORD *)this + 24) - *((_DWORD *)this + 22));
    rc = *v4;
    rc.top = HIDWORD(*(_QWORD *)&v4->left) + v5 / 0x64;
    if ( CTitleBarInvoker::_IsPointOverTitleBarUI(this, a2) )
    {
      CEdgeInvoker::_KillHoverTimer(v6);
    }
    else if ( !PtInRect(v4, a2) || PtInRect(&rc, a2) )
    {
      (*(void (__fastcall **)(CTitleBarInvoker *, _QWORD, POINT, __int64))(*(_QWORD *)this + 56LL))(this, 0LL, a2, 1LL);
    }
    else
    {
      CEdgeInvoker::_SetHoverTimer(this);
    }
  }
}
