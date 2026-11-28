/*
 * XREFs of DllCanUnloadNow @ 0x180069FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x180043254 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 *     ?TerminateMap@Details@WRL@Microsoft@@YA_NPEAVModuleBase@123@PEBG_N@Z @ 0x180068A40 (-TerminateMap@Details@WRL@Microsoft@@YA_NPEAVModuleBase@123@PEBG_N@Z.c)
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
