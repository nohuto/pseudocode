/*
 * XREFs of ?_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x180222984
 * Callers:
 *     ?_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x180222A3C (-_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1DragDropOperationInfo@DragViewTracker@@QEAA@XZ @ 0x1801CC13C (--1DragDropOperationInfo@DragViewTracker@@QEAA@XZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_17c53116ff296ec519f3928aaf88e6cc___ @ 0x1802207D8 (Windows--Internal--ComTaskPool--QueueTask__lambda_17c53116ff296ec519f3928aaf88e6cc___.c)
 *     _lambda_17c53116ff296ec519f3928aaf88e6cc_::_lambda_17c53116ff296ec519f3928aaf88e6cc_ @ 0x180220908 (_lambda_17c53116ff296ec519f3928aaf88e6cc_--_lambda_17c53116ff296ec519f3928aaf88e6cc_.c)
 *     ?_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@PEAPEAUHWND__@@@Z @ 0x1802225DC (-_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@P.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveHotkeyNotification::_InvokeActionSpaceFlow(CImmersiveHotkeyNotification *a1, int a2)
{
  int MonitorForHotkeyNotification; // eax
  int v5; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rcx
  _BYTE v10[32]; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  int v12; // [rsp+58h] [rbp+18h] BYREF
  struct IImmersiveMonitor *v13; // [rsp+60h] [rbp+20h] BYREF
  HWND v14; // [rsp+68h] [rbp+28h] BYREF

  v12 = a2;
  if ( a2 == 1 )
    return 0LL;
  v13 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  MonitorForHotkeyNotification = CImmersiveHotkeyNotification::_GetMonitorForHotkeyNotification(a1, &v13, &v14);
  v5 = MonitorForHotkeyNotification;
  if ( MonitorForHotkeyNotification < 0 )
  {
    v6 = (unsigned int)MonitorForHotkeyNotification;
    v7 = 1102LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)v6);
    goto LABEL_8;
  }
  v8 = lambda_17c53116ff296ec519f3928aaf88e6cc_::_lambda_17c53116ff296ec519f3928aaf88e6cc_(
         (__int64)v10,
         &v12,
         &v14,
         (__int64 *)&v13);
  v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_17c53116ff296ec519f3928aaf88e6cc___(v9, v8);
  DragViewTracker::DragDropOperationInfo::~DragDropOperationInfo((DragViewTracker::DragDropOperationInfo *)v10);
  if ( v5 < 0 )
  {
    v6 = (unsigned int)v5;
    v7 = 1123LL;
    goto LABEL_7;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v5;
}
