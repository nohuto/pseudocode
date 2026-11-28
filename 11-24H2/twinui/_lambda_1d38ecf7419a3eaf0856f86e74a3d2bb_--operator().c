/*
 * XREFs of _lambda_1d38ecf7419a3eaf0856f86e74a3d2bb_::operator() @ 0x1802D175C
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_1d38ecf7419a3eaf0856f86e74a3d2bb___ @ 0x1802D0C9C (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_1d38ecf7419a3eaf0856f86e74a3d2bb___.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1800CAB60 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _lambda_1e3049a001acea43e056f4d6d0c9d1b2_::operator() @ 0x1802D1860 (_lambda_1e3049a001acea43e056f4d6d0c9d1b2_--operator().c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall lambda_1d38ecf7419a3eaf0856f86e74a3d2bb_::operator()(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  int v5; // eax
  __int64 v6; // rax
  __int64 (__fastcall *v7)(__int64 *, RECT *); // rax
  int v8; // eax
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  RECT rcSrc1; // [rsp+28h] [rbp-30h] BYREF
  tagRECT rcDst; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = *a2;
  v9 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v2 + 40))(a2, &v9);
  if ( v5 >= 0 )
  {
    if ( v9 == **(_QWORD **)a1 )
    {
LABEL_8:
      lambda_1e3049a001acea43e056f4d6d0c9d1b2_::operator()(*(_QWORD *)(a1 + 8), a2);
      return;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1E2,
      (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v5);
  }
  v6 = *a2;
  rcSrc1 = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64 *, RECT *))(v6 + 72);
  rcDst = 0LL;
  v8 = v7(a2, &rcSrc1);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1EA,
      (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v8);
    return;
  }
  if ( IntersectRect(&rcDst, &rcSrc1, *(const RECT **)(a1 + 16)) && Geometry::operator==(&rcDst, &rcSrc1) )
    goto LABEL_8;
}
