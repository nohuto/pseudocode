/*
 * XREFs of ?InvokeSystemBack@BackTracker@@AEAAJXZ @ 0x180311978
 * Callers:
 *     ?InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x180311310 (-InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x180311530 (-InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1HandlingInvocation@BackTelemetry@@QEAA@XZ @ 0x180106C84 (--1HandlingInvocation@BackTelemetry@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801E1568 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?AttemptingSystemBack@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x180310DA8 (-AttemptingSystemBack@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositioner@@@Z @ 0x180311010 (-GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositio.c)
 *     ?NoActionDueToStartVisibleOnEmptyBackstack@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x180311C90 (-NoActionDueToStartVisibleOnEmptyBackstack@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?SytemBackResultAppLayout@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x1803126B8 (-SytemBackResultAppLayout@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?SytemBackResultDismissLauncher@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x180312718 (-SytemBackResultDismissLauncher@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?SytemBackResultShowLauncher@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x180312778 (-SytemBackResultShowLauncher@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?SytemBackResultShowLauncherNoop@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x1803127D8 (-SytemBackResultShowLauncherNoop@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QEAA?AV12@XZ @ 0x180312A3C (-TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QEAA-AV12@XZ.c)
 *     ?PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Action@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180314058 (-PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Actio.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BackTracker::InvokeSystemBack(BackTracker *this)
{
  struct ITabletModePositioner **v3; // r8
  int TabletModePositioner; // eax
  unsigned int v5; // esi
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // [rsp+38h] [rbp-D0h] BYREF
  struct IUnknown ppvOut; // [rsp+40h] [rbp-C8h] BYREF
  struct IAppLayoutOperation *v11[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v12[42]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  if ( *((_DWORD *)this + 136) == 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D5,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
  BackTelemetry::HandlingInvocation::TransferToCurrentThread((char *)this + 184, v12);
  BackTelemetry::HandlingInvocation::AttemptingSystemBack((BackTelemetry::HandlingInvocation *)v12);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 632));
  ppvOut.__vftable = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  TabletModePositioner = TabletModePositionerHelpers::GetTabletModePositioner(*((IUnknown **)this + 70), &ppvOut, v3);
  v5 = TabletModePositioner;
  if ( TabletModePositioner < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E3,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)(unsigned int)TabletModePositioner);
    goto LABEL_8;
  }
  LODWORD(v9) = 0;
  v11[0] = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v11);
  v6 = BackStack::PopBackActionResult(
         (BackTracker *)((char *)this + 144),
         *((struct IApplicationView **)this + 78),
         (struct ITabletModePositioner *)ppvOut.__vftable,
         (enum Action *)&v9,
         v11);
  v5 = v6;
  if ( v6 >= 0 )
  {
    switch ( (_DWORD)v9 )
    {
      case 1:
        v8 = *((_QWORD *)this + 71);
        LODWORD(v9) = 0;
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 56LL))(v8, &v9) >= 0 && (_DWORD)v9 )
        {
          BackTelemetry::HandlingInvocation::SytemBackResultShowLauncherNoop((BackTelemetry::HandlingInvocation *)v12);
        }
        else
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 71) + 24LL))(
                 *((_QWORD *)this + 71),
                 13LL);
          v5 = v6;
          if ( v6 < 0 )
          {
            v7 = 497LL;
            goto LABEL_7;
          }
          BackTelemetry::HandlingInvocation::SytemBackResultShowLauncher((BackTelemetry::HandlingInvocation *)v12);
        }
        break;
      case 2:
        if ( *((_QWORD *)this + 19) )
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 71) + 32LL))(
                 *((_QWORD *)this + 71),
                 3LL);
          v5 = v6;
          if ( v6 < 0 )
          {
            v7 = 508LL;
            goto LABEL_7;
          }
          BackTelemetry::HandlingInvocation::SytemBackResultDismissLauncher((BackTelemetry::HandlingInvocation *)v12);
        }
        else
        {
          BackTelemetry::HandlingInvocation::NoActionDueToStartVisibleOnEmptyBackstack((BackTelemetry::HandlingInvocation *)v12);
        }
        break;
      case 3:
        v6 = (*((__int64 (__fastcall **)(IUnknown_vtbl *, struct IAppLayoutOperation *))ppvOut.QueryInterface + 11))(
               ppvOut.__vftable,
               v11[0]);
        v5 = v6;
        if ( v6 < 0 )
        {
          v7 = 517LL;
          goto LABEL_7;
        }
        BackTelemetry::HandlingInvocation::SytemBackResultAppLayout((BackTelemetry::HandlingInvocation *)v12);
        break;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v11);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    if ( this != (BackTracker *)-632LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 632));
    v5 = 0;
    goto LABEL_30;
  }
  v7 = 487LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    (const char *)(unsigned int)v6);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v11);
LABEL_8:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  if ( this != (BackTracker *)-632LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 632));
LABEL_30:
  *((_BYTE *)this + 548) = 0;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v12);
  BackTelemetry::HandlingInvocation::~HandlingInvocation((BackTelemetry::HandlingInvocation *)v12);
  return v5;
}
