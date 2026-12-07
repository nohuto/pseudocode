/*
 * XREFs of ?OnApplicationViewChanged@CAppTransitionManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppTransitionManager::OnApplicationViewChanged(__int64 a1, __int64 a2, int a3)
{
  __int64 v6[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 == 7 && *(_QWORD *)(a1 + 112) != a2 )
  {
    v6[0] = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v6);
    v6[0] = *(_QWORD *)(a1 + 112);
    *(_QWORD *)(a1 + 112) = a2;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v6);
  }
  return 0LL;
}
