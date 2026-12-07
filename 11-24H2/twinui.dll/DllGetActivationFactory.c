/*
 * XREFs of DllGetActivationFactory
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetActivationFactory@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGPEAUHSTRING__@@PEAPEAUIActivationFactory@@@Z
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ
 */

__int64 __fastcall DllGetActivationFactory(HSTRING a1, const struct Microsoft::WRL::Details::CreatorMap *a2)
{
  __int64 *v4; // rax
  __int64 v5; // rdx

  v4 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  return Microsoft::WRL::Details::GetActivationFactory<1>((Microsoft::WRL::Details *)v4, v5, a1, a2);
}
