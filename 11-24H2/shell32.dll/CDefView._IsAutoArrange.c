/*
 * XREFs of ?_IsAutoArrange@CDefView@@AEAAHXZ
 * Callers:
 *     ?_CanPositionByAnchor@CDefView@@AEAAHXZ
 *     ?_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ
 *     ?GetAutoArrange@CDefView@@UEAAJXZ
 *     ?IsViewSorted@CDefView@@UEAAHXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::_IsAutoArrange(CDefView *this)
{
  __int64 v1; // rcx
  char v2; // al
  int v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 173);
  v2 = 0;
  v4 = 0;
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v1 + 64LL))(v1, &v4);
    v2 = v4;
  }
  return v2 & 1;
}
