/*
 * XREFs of ?PersistBadgeOffsetForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@IW4PersistPositionFlags@@@Z
 * Callers:
 *     ?AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z
 *     ?OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z
 *     ?OnKeyDown@BadgeWindowController@@UEAAJI@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BadgeWindowController::PersistBadgeOffsetForView(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
  v2 = v1;
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      320LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)v1);
  }
  return v2;
}
