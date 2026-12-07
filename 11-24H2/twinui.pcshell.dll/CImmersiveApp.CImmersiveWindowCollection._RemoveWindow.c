/*
 * XREFs of ?_RemoveWindow@CImmersiveWindowCollection@CImmersiveApp@@AEAAX_K@Z
 * Callers:
 *     ?_UpdateZOrderActivation@CImmersiveWindowCollection@CImmersiveApp@@AEAAJ_K_N@Z
 *     ?DeleteWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAJAEBVCTaskWindowFinder@@PEA_NPEAPEAUITaskWindow@@@Z
 * Callees:
 *     ?OnViewRemoved@CSplashScreen@@QEAAXPEAUITaskWindow@@@Z
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall CImmersiveApp::CImmersiveWindowCollection::_RemoveWindow(
        CImmersiveApp::CImmersiveWindowCollection *this,
        unsigned __int64 a2)
{
  _QWORD *v4; // r14
  struct IUnknown *v5; // rbx

  v4 = (_QWORD *)((char *)this + 160);
  v5 = *(struct IUnknown **)(*((_QWORD *)this + 20) + 8 * a2);
  if ( v5 )
  {
    ((void (__fastcall *)(struct IUnknown *))v5->lpVtbl->AddRef)(v5);
  }
  CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::RemoveAt(
    v4,
    a2);
  ((void (__fastcall *)(struct IUnknown *, _QWORD))v5->lpVtbl[10].AddRef)(v5, 0LL);
  CSplashScreen::OnViewRemoved(*((CSplashScreen **)this + 30), v5);
  if ( v5 )
  {
    ((void (__fastcall *)(struct IUnknown *))v5->lpVtbl->Release)(v5);
  }
}
