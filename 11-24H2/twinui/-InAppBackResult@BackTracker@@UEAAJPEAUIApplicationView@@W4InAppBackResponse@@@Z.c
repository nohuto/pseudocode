/*
 * XREFs of ?InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x180311310
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800547D4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?ResetInAppBackState@BackTracker@@AEAAXXZ @ 0x180102560 (-ResetInAppBackState@BackTracker@@AEAAXXZ.c)
 *     ??1HandlingInvocation@BackTelemetry@@QEAA@XZ @ 0x180106C84 (--1HandlingInvocation@BackTelemetry@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801E1568 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??4HandlingInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803109EC (--4HandlingInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?DesktopModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x180310E08 (-DesktopModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 *     ?IgnoreInAppResponse@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x1803111BC (-IgnoreInAppResponse@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?InAppBack@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x18031121C (-InAppBack@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 *     ?InvokeSystemBack@BackTracker@@AEAAJXZ @ 0x180311978 (-InvokeSystemBack@BackTracker@@AEAAJXZ.c)
 *     ?TabletModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x180312948 (-TabletModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 *     ?TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QEAA?AV12@XZ @ 0x180312A3C (-TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QEAA-AV12@XZ.c)
 *     ?TransferToMember@HandlingInvocation@BackTelemetry@@QEAA?AV12@XZ @ 0x180312A78 (-TransferToMember@HandlingInvocation@BackTelemetry@@QEAA-AV12@XZ.c)
 *     ?UnexpectedAppResponse@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x180312BA0 (-UnexpectedAppResponse@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall BackTracker::InAppBackResult(__int64 a1, struct IApplicationView *a2, int a3)
{
  char v3; // r15
  BackTracker *v4; // r14
  unsigned int v7; // ebx
  struct IUnknown *v8; // rbx
  __int64 v9; // rax
  int v10; // eax
  struct IUnknown *v13; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v14[42]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v15[336]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+218h]

  v3 = 1;
  v4 = (BackTracker *)(a1 - 96);
  if ( *(_DWORD *)(a1 + 448) > 1u )
  {
    BackTelemetry::HandlingInvocation::TransferToCurrentThread(a1 + 88, v14);
    if ( *(_BYTE *)(a1 + 452) )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 536));
      v8 = *(struct IUnknown **)(a1 + 520);
      v13 = v8;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v13);
      if ( a1 != -536 )
        LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 536));
      if ( (unsigned int)SHIsSameObject((struct IUnknown *)a2, v8) )
      {
        if ( a3 )
        {
          if ( *(_DWORD *)(a1 + 448) == 2 )
          {
            BackTelemetry::HandlingInvocation::TabletModeInAppNotHandled((BackTelemetry::HandlingInvocation *)v14, a2);
            v9 = BackTelemetry::HandlingInvocation::TransferToMember(v14, v15);
            BackTelemetry::HandlingInvocation::operator=(a1 + 88, v9);
            BackTelemetry::HandlingInvocation::~HandlingInvocation((BackTelemetry::HandlingInvocation *)v15);
            v10 = BackTracker::InvokeSystemBack(v4);
            v7 = v10;
            if ( v10 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x17D,
                (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
                (const char *)(unsigned int)v10);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
              wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v14);
              BackTracker::ResetInAppBackState(v4);
              *((_BYTE *)v4 + 548) = 0;
LABEL_19:
              BackTelemetry::HandlingInvocation::~HandlingInvocation((BackTelemetry::HandlingInvocation *)v14);
              return v7;
            }
            v3 = 0;
          }
          else
          {
            BackTelemetry::HandlingInvocation::DesktopModeInAppNotHandled((BackTelemetry::HandlingInvocation *)v14, a2);
          }
        }
        else
        {
          BackTelemetry::HandlingInvocation::InAppBack((BackTelemetry::HandlingInvocation *)v14, a2);
        }
      }
      else
      {
        BackTelemetry::HandlingInvocation::UnexpectedAppResponse((BackTelemetry::HandlingInvocation *)v14, a2);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
      if ( v3 )
      {
        wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v14);
        BackTracker::ResetInAppBackState(v4);
        *((_BYTE *)v4 + 548) = 0;
      }
    }
    else
    {
      BackTelemetry::HandlingInvocation::IgnoreInAppResponse((BackTelemetry::HandlingInvocation *)v14);
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v14);
    }
    v7 = 0;
    goto LABEL_19;
  }
  v7 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x156,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    (const char *)0x8007139FLL);
  return v7;
}
