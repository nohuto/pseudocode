/*
 * XREFs of UserRemoveWindowedSwapChain
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetProp@VCSwapChainProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCSwapChainProp@@@Z
 *     ?ClearCompositionSurfaceObj@CSwapChainProp@@QEAAHXZ
 *     ?NotifyDwm@CSwapChainProp@@QEAAHQEAUtagWND@@@Z
 *     _guard_dispatch_icall
 *     InternalRemoveProp
 *     IsWindowBeingDestroyed
 *     RemoveVisRgnTracker
 */

__int64 __fastcall UserRemoveWindowedSwapChain(__int64 a1, int a2)
{
  unsigned int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct tagWND *v8; // rbx
  __int64 UserSessionState; // rax
  CSwapChainProp *v11; // rax
  CSwapChainProp *v12; // rsi
  __int64 v13; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  EnterCrit(1LL, 0LL);
  v5 = ValidateHwnd(a1);
  v8 = (struct tagWND *)v5;
  if ( v5 )
  {
    v7 = *(_WORD *)(*(_QWORD *)(v5 + 40) + 42LL) & 0x2FFF;
    if ( (_DWORD)v7 != 669 )
    {
      v13 = 0LL;
      if ( a2 )
      {
        if ( CWindowProp::GetProp<CSwapChainProp>(v5, &v13) )
        {
          *(_DWORD *)(v13 + 32) = 1;
        }
      }
      else
      {
        UserSessionState = W32GetUserSessionState(v7, v6);
        v11 = (CSwapChainProp *)InternalRemoveProp((__int64)v8, *(unsigned __int16 *)(UserSessionState + 43458), 1u);
        v12 = v11;
        if ( v11 )
        {
          *((_QWORD *)v11 + 2) = 0LL;
          CSwapChainProp::ClearCompositionSurfaceObj(v11);
          if ( !(unsigned int)IsWindowBeingDestroyed((__int64)v8) )
          {
            CSwapChainProp::NotifyDwm(v12, v8);
          }
          (**(void (__fastcall ***)(CSwapChainProp *))v12)(v12);
          RemoveVisRgnTracker((__int64)v8, 2);
        }
      }
      v4 = 1;
    }
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v4;
}
