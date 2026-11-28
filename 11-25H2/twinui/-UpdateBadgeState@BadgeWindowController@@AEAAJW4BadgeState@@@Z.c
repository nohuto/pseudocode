/*
 * XREFs of ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z @ 0x1801E0E3C
 * Callers:
 *     _lambda_1512901166db3f4f3570d462d137268a_::operator() @ 0x1801DE150 (_lambda_1512901166db3f4f3570d462d137268a_--operator().c)
 *     ?ToggleBadgeState@BadgeWindowController@@AEAAJ_N@Z @ 0x1801E0BB0 (-ToggleBadgeState@BadgeWindowController@@AEAAJ_N@Z.c)
 *     ?UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AEAAJXZ @ 0x1801E0D58 (-UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x1801DE690 (-ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadg.c)
 *     ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x1801DE890 (-ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadge.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BadgeWindowController::UpdateBadgeState(__int64 a1, int a2)
{
  struct IApplicationView **v4; // rsi
  _RTL_CRITICAL_SECTION *v5; // rdi
  struct IApplicationView *v6; // rdx
  int v7; // ebx
  __int64 v8; // rdx
  __int128 v10; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+40h] [rbp-28h]
  int v12; // [rsp+44h] [rbp-24h]
  char v13; // [rsp+48h] [rbp-20h]
  int v14; // [rsp+4Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = (struct IApplicationView **)(a1 + 400);
  v5 = (_RTL_CRITICAL_SECTION *)(a1 + 416);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 416));
  v10 = 0LL;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 100;
  v6 = *v4;
  if ( a2 == 1 )
  {
    v7 = BadgeWindowController::ComputeExpandedBadgePositionForView(
           (BadgeWindowController *)a1,
           v6,
           (struct BadgePosition *)&v10);
    if ( v7 < 0 )
    {
      v8 = 790LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v7);
      if ( v5 )
        LeaveCriticalSection(v5);
      return (unsigned int)v7;
    }
  }
  else
  {
    v7 = BadgeWindowController::ComputeCollapsedBadgePositionForView(
           (BadgeWindowController *)a1,
           v6,
           (struct BadgePosition *)&v10);
    if ( v7 < 0 )
    {
      v8 = 794LL;
      goto LABEL_4;
    }
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 24) + 96LL))(*(_QWORD *)(a1 + 24), &v10);
  if ( v7 < 0 )
  {
    v8 = 796LL;
    goto LABEL_4;
  }
  if ( v5 )
    LeaveCriticalSection(v5);
  return 0LL;
}
