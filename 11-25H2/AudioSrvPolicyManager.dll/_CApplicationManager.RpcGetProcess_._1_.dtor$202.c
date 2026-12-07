/*
 * XREFs of _CApplicationManager::RpcGetProcess_::_1_::dtor$202
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VCProcess@@@WRL@Microsoft@@QEAA@XZ
 */

volatile signed __int32 *__fastcall CApplicationManager::RpcGetProcess_::_1_::dtor_202(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<CProcess>::~ComPtr<CProcess>((volatile signed __int32 **)(a2 + 384));
}
