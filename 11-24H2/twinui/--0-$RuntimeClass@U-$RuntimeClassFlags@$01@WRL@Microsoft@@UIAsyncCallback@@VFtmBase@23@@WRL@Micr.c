/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x18002320C
 * Callers:
 *     _lambda_2491d1b35770b3c6a28e1dccdfc954be_::operator() @ 0x18004B044 (_lambda_2491d1b35770b3c6a28e1dccdfc954be_--operator().c)
 *     CreationThreadDispatcher::RunSync__lambda_47e0a4637c685b9a2b9e1afe66a1c66d___ @ 0x18004B1CC (CreationThreadDispatcher--RunSync__lambda_47e0a4637c685b9a2b9e1afe66a1c66d___.c)
 *     CreationThreadDispatcher::RunSync__lambda_844dd54d0702f40232de5d375be77876___ @ 0x18004C35C (CreationThreadDispatcher--RunSync__lambda_844dd54d0702f40232de5d375be77876___.c)
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_daba99a4f04ab809be6e61b41667e4e0_____lambda_daba99a4f04ab809be6e61b41667e4e0___ @ 0x1800FB404 (Microsoft--WRL--Details--Make_CAsyncCallbackWithLambda__lambda_daba99a4f04ab809be6e61b41667e4e0_.c)
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191_____lambda_c4f2a261ccd23639055f1ca1f0d0c191___ @ 0x180174E88 (Microsoft--WRL--Details--Make_CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191_.c)
 *     ??$Make@V?$CAsyncCallbackWithLambda@V_lambda_2622211481a6421fda128fef999f1403_@@@@V_lambda_2622211481a6421fda128fef999f1403_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncCallbackWithLambda@V_lambda_2622211481a6421fda128fef999f1403_@@@@@12@$$QEAV_lambda_2622211481a6421fda128fef999f1403_@@@Z @ 0x1803145B8 (--$Make@V-$CAsyncCallbackWithLambda@V_lambda_2622211481a6421fda128fef999f1403_@@@@V_lambda_26222.c)
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_8629a0814b8bfeb5718610f2654101ee_____lambda_8629a0814b8bfeb5718610f2654101ee___ @ 0x18035A0C4 (Microsoft--WRL--Details--Make_CAsyncCallbackWithLambda__lambda_8629a0814b8bfeb5718610f2654101ee_.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x1800232C0 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>(
        __int64 a1)
{
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(a1 + 8));
  *(_DWORD *)(a1 + 44) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::`vftable'{for `IAsyncCallback'};
  *(_QWORD *)(a1 + 8) = &CAsyncCallbackWithLambda<_lambda_2622211481a6421fda128fef999f1403_>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return a1;
}
