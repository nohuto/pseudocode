/*
 * XREFs of DllCanUnloadNow
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ
 *     ?TerminateMap@Details@WRL@Microsoft@@YA_NPEAVModuleBase@123@PEBG_N@Z
 */

HRESULT __stdcall DllCanUnloadNow()
{
  HRESULT result; // eax
  __int64 *v1; // rax
  RTL_SRWLOCK *v2; // rdx

  result = NdrDllCanUnloadNow(&gPFactory);
  if ( !result )
  {
    v1 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
    return !Microsoft::WRL::Details::TerminateMap((Microsoft::WRL::Details *)v1, v2, 0LL);
  }
  return result;
}
