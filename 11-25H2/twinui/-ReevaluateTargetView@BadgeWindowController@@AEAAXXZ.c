/*
 * XREFs of ?ReevaluateTargetView@BadgeWindowController@@AEAAXXZ @ 0x1801DFF80
 * Callers:
 *     ?MoveSizeEnd@BadgeWindowController@@UEAAXXZ @ 0x1801DF3A0 (-MoveSizeEnd@BadgeWindowController@@UEAAXXZ.c)
 *     ?OnForegroundLost@BadgeWindowController@@UEAAXXZ @ 0x1801DF920 (-OnForegroundLost@BadgeWindowController@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z @ 0x1801DE2FC (-AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?DetachFromTargetView@BadgeWindowController@@AEAAJXZ @ 0x1801DEC9C (-DetachFromTargetView@BadgeWindowController@@AEAAJXZ.c)
 *     ?ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1801E0294 (-ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ @ 0x1801E0430 (-ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall BadgeWindowController::ReevaluateTargetView(BadgeWindowController *this)
{
  __int64 v2; // rdi
  int (__fastcall *v3)(__int64, struct IApplicationView **); // rbx
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IApplicationView *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  v2 = *((_QWORD *)this + 4);
  v3 = *(int (__fastcall **)(__int64, struct IApplicationView **))(*(_QWORD *)v2 + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
  if ( v3(v2, &v6) >= 0 && v6 && BadgeWindowController::ShouldAttachToView(this, v6) )
  {
    v4 = BadgeWindowController::AttachToView(this, v6);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x20E,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v4);
  }
  else if ( BadgeWindowController::ShouldDetachFromTargetView(this) )
  {
    BadgeWindowController::DetachFromTargetView(this);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
}
