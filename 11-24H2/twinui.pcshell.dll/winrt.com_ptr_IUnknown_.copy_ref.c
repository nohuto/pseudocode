/*
 * XREFs of ?copy_ref@?$com_ptr@UIUnknown@@@winrt@@AEAAXPEAUIUnknown@@@Z
 * Callers:
 *     ?Initialize@SwitchConnectStateBase@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBU?$com_ptr@UIVirtualDesktopManagerInternal@@@6@AEBU?$com_ptr@UIApplicationViewCollection@@@6@@Z
 *     ?SetSite@SnapWindowProvider@SnapLauncher@@UEAAJPEAUIUnknown@@@Z
 *     ?SubscribeToServices@InteractionTracker@SnapInteraction@@QEAAJPEAUISnapComponent@@PEAUIApplicationViewCollection@@@Z
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::com_ptr<IUnknown>::copy_ref(__int64 *a1, struct IUnknown *a2)
{
  __int64 result; // rax

  if ( (struct IUnknown *)*a1 != a2 )
  {
    if ( *a1 )
    {
      result = winrt::com_ptr<ISnapComponent>::unconditional_release_ref(a1);
    }
    *a1 = (__int64)a2;
    if ( a2 )
    {
      return ((__int64 (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
    }
  }
  return result;
}
