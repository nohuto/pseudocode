/*
 * XREFs of ??0CImmersiveAppFinderByTaskWindow@@QEAA@AEBVCTaskWindowFinder@@W4MatchByWindowFlags@@@Z
 * Callers:
 *     ?_CreatePresentationRequestedArgs@CApplicationManager@@AEAAJPEAUIViewEventArgs@ViewManagerInterop@Shell@Internal@Windows@@PEAPEAUIPresentationRequestedArgs@@@Z
 *     ?_HandleViewEvent@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 *     ?_HandleViewPropertyChanged@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewPropertyChangedArgs@3456@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall CImmersiveAppFinderByTaskWindow::CImmersiveAppFinderByTaskWindow(__int64 a1, __int64 a2, int a3)
{
  __int64 *v5; // rcx
  __int64 result; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  v5 = (__int64 *)(a1 + 8);
  *v5 = *(_QWORD *)(a2 + 8);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v5);
  *(_BYTE *)(a1 + 16) = *(_BYTE *)(a2 + 16);
  result = a1;
  *(_DWORD *)(a1 + 24) = a3;
  return result;
}
