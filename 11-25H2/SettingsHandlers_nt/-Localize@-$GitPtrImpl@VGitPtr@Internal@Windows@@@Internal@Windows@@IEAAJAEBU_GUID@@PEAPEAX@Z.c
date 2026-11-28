/*
 * XREFs of ?Localize@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004281C
 * Callers:
 *     ?Invoke@?$GitInvokeHelper@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@$01@Details@Internal@Windows@@UEAAJPEAU?$IObservableVector@PEAUIInspectable@@@Collections@Foundation@4@PEAUIVectorChangedEventArgs@674@@Z @ 0x18008A0F0 (-Invoke@-$GitInvokeHelper@U-$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation.c)
 *     ?Invoke@?$GitInvokeHelper@U?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@$01@Details@Internal@Windows@@UEAAJPEAU?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@4@PEAUIVectorChangedEventArgs@674@@Z @ 0x18008A170 (-Invoke@-$GitInvokeHelper@U-$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings.c)
 *     ?Invoke@?$GitInvokeHelper@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@$01@Details@Internal@Windows@@UEAAJPEAU?$IObservableVector@PEAUHSTRING__@@@Collections@Foundation@4@PEAUIVectorChangedEventArgs@674@@Z @ 0x180133AC0 (-Invoke@-$GitInvokeHelper@U-$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Wi.c)
 *     ??$CopyLocal@UIShellItem2@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18029E650 (--$CopyLocal@UIShellItem2@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV-$Co.c)
 *     ?Evaluate@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJPEAUIAppInfo@DataModel@3@PEAE@Z @ 0x18029FB50 (-Evaluate@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJPEAUIAppInfo@DataModel@3@PEA.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Localize(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v4; // rdx
  __int64 result; // rax

  *a3 = 0LL;
  v4 = *(unsigned int *)(a1 + 8);
  if ( !(_DWORD)v4 )
    return 2147942487LL;
  result = *(unsigned int *)(a1 + 12);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD *))(*(_QWORD *)qword_180432A10 + 40LL))(
             qword_180432A10,
             v4,
             a2,
             a3);
  return result;
}
