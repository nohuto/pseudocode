/*
 * XREFs of ?PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIObjectArray@@PEAUIImmersiveMonitor@@1PEAUIPresentationRequestedArgs@@W4SHELL_POSITIONER_TYPE@@3@Z
 * Callers:
 *     ?PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@1PEAUIPresentationRequestedArgs@@W4SHELL_POSITIONER_TYPE@@3@Z
 *     ?SwapPositionersForViews@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@0@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ShellPositionerManager::DoWorkForEachMonitor__lambda_4e585991c755ad804f765f25adfa64ba___
 */

__int64 __fastcall ShellPositionerManager::PerformPositionerHandoff(
        __int64 a1,
        struct IObjectArray *a2,
        IUnknown *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7)
{
  __int64 v12; // [rsp+30h] [rbp-28h] BYREF
  int v13; // [rsp+38h] [rbp-20h]
  int v14; // [rsp+3Ch] [rbp-1Ch]
  __int64 v15; // [rsp+40h] [rbp-18h]
  int v16; // [rsp+68h] [rbp+10h] BYREF

  v16 = 0;
  if ( ((int (__fastcall *)(struct IObjectArray *, int *))a2->lpVtbl->GetCount)(a2, &v16) >= 0 && v16 )
  {
    v13 = a6;
    v14 = a7;
    v15 = a5;
    v12 = a1;
    ShellPositionerManager::DoWorkForEachMonitor__lambda_4e585991c755ad804f765f25adfa64ba___(
      a1,
      (__int64)a2,
      a3,
      a4,
      (__int64)&v12);
  }
  return 0LL;
}
