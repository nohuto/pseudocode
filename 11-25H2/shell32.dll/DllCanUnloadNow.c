/*
 * XREFs of DllCanUnloadNow
 * Callers:
 *     <none>
 * Callees:
 *     ?GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UEBAKXZ
 *     ?TerminateMap@Details@WRL@Microsoft@@YA_NPEAVModuleBase@123@PEBG_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

HRESULT __stdcall DllCanUnloadNow()
{
  __int64 (__fastcall *v0)(Microsoft::WRL::Details::ModuleBase *); // rax
  int ObjectCount; // eax
  struct Microsoft::WRL::Details::ModuleBase *v2; // rdx

  InitOnceExecuteOnce(
    &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::initOnceInProc_,
    _lambda_b0ff8fe1e7249911c18491e6a7e630af_::_lambda_invoker_cdecl_,
    0LL,
    0LL);
  byte_180765510 = 1;
  v0 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_
                                                                       + 24LL);
  if ( v0 == Microsoft::WRL::Details::ModuleBase::GetObjectCount )
  {
    ObjectCount = Microsoft::WRL::Details::ModuleBase::GetObjectCount((Microsoft::WRL::Details::ModuleBase *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_);
  }
  else
  {
    ObjectCount = v0((Microsoft::WRL::Details::ModuleBase *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_);
  }
  if ( !ObjectCount )
  {
    Microsoft::WRL::Details::TerminateMap(
      (Microsoft::WRL::Details *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_,
      v2,
      0LL);
  }
  return 1;
}
