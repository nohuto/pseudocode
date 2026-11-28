/*
 * XREFs of ?AppLayoutChanged@BackTracker@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z @ 0x180310B30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositioner@@@Z @ 0x180311010 (-GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositio.c)
 *     ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z @ 0x180313DB8 (-HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z.c)
 */

__int64 __fastcall BackTracker::AppLayoutChanged(
        BackTracker *this,
        struct IImmersiveMonitor *a2,
        struct IAppLayoutOperation *a3)
{
  unsigned int v5; // ebx
  _RTL_CRITICAL_SECTION *v6; // rsi
  IUnknown *v7; // rbx
  struct ITabletModePositioner **v8; // r8
  int TabletModePositioner; // eax
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IUnknown ppvOut; // [rsp+40h] [rbp+8h] BYREF
  IUnknown *v14; // [rsp+58h] [rbp+20h] BYREF

  if ( *((_DWORD *)this + 104) != 1 )
  {
    ppvOut.__vftable = 0LL;
    v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 504);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 504));
    v7 = (IUnknown *)*((_QWORD *)this + 54);
    v14 = v7;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v14);
    if ( v6 )
      LeaveCriticalSection(v6);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    TabletModePositioner = TabletModePositionerHelpers::GetTabletModePositioner(v7, &ppvOut, v8);
    v5 = TabletModePositioner;
    if ( TabletModePositioner >= 0 )
    {
      TabletModePositioner = BackStack::HandleLayoutChanged(
                               (BackTracker *)((char *)this + 16),
                               a3,
                               (struct ITabletModePositioner *)ppvOut.__vftable);
      v5 = TabletModePositioner;
      if ( TabletModePositioner >= 0 )
      {
        v5 = 0;
        goto LABEL_11;
      }
      v10 = 463LL;
    }
    else
    {
      v10 = 460LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)(unsigned int)TabletModePositioner);
LABEL_11:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    return v5;
  }
  v5 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1C8,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    (const char *)0x8007139FLL);
  return v5;
}
