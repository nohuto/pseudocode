/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180095170
 * Callers:
 *     ?TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180086720 (-TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_daba99a4f04ab809be6e61b41667e4e0_____lambda_daba99a4f04ab809be6e61b41667e4e0___ @ 0x1800FB404 (Microsoft--WRL--Details--Make_CAsyncCallbackWithLambda__lambda_daba99a4f04ab809be6e61b41667e4e0_.c)
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191_____lambda_c4f2a261ccd23639055f1ca1f0d0c191___ @ 0x180174E88 (Microsoft--WRL--Details--Make_CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191_.c)
 *     ?InvokeBack@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180176AB0 (-InvokeBack@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1801771B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAs_ea_1801771B0.c)
 *     ??$Make@V?$CAsyncCallbackWithLambda@V_lambda_2622211481a6421fda128fef999f1403_@@@@V_lambda_2622211481a6421fda128fef999f1403_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncCallbackWithLambda@V_lambda_2622211481a6421fda128fef999f1403_@@@@@12@$$QEAV_lambda_2622211481a6421fda128fef999f1403_@@@Z @ 0x1803145B8 (--$Make@V-$CAsyncCallbackWithLambda@V_lambda_2622211481a6421fda128fef999f1403_@@@@V_lambda_26222.c)
 *     ??$RunSync@V_lambda_687bf46ea48d8f11418f7934e6d9a53d_@@@CreationThreadDispatcher@@QEAAJ$$QEAV_lambda_687bf46ea48d8f11418f7934e6d9a53d_@@@Z @ 0x18031496C (--$RunSync@V_lambda_687bf46ea48d8f11418f7934e6d9a53d_@@@CreationThreadDispatcher@@QEAAJ$$QEAV_la.c)
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_8629a0814b8bfeb5718610f2654101ee_____lambda_8629a0814b8bfeb5718610f2654101ee___ @ 0x18035A0C4 (Microsoft--WRL--Details--Make_CAsyncCallbackWithLambda__lambda_8629a0814b8bfeb5718610f2654101ee_.c)
 *     CreationThreadDispatcher::RunSync__lambda_f4bb99ca2542a2c641a23efc726e9726__&_ @ 0x18035A220 (CreationThreadDispatcher--RunSync__lambda_f4bb99ca2542a2c641a23efc726e9726__-_.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::Release(
        volatile signed __int32 *a1)
{
  __int64 v1; // r9
  __int64 v2; // r8
  unsigned int v3; // ebx

  v1 = 0x7FFFFFFFLL;
  do
    v2 = *((unsigned int *)a1 + 11);
  while ( (_DWORD)v2 != 0x7FFFFFFF && (_DWORD)v2 != _InterlockedCompareExchange(a1 + 11, v2 - 1, v2) );
  v3 = v2 - 1;
  if ( (_DWORD)v2 == 1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, __int64, __int64))(*(_QWORD *)a1 + 32LL))(
        a1,
        1LL,
        v2,
        0x7FFFFFFFLL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *, _QWORD, __int64, __int64))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL))(
        Microsoft::WRL::Details::ModuleBase::module_,
        *(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_,
        v2,
        v1);
  }
  return v3;
}
