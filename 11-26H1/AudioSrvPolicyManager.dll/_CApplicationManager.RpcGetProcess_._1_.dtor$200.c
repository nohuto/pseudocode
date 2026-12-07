/*
 * XREFs of _CApplicationManager::RpcGetProcess_::_1_::dtor$200
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$MakeAllocator@VCAudioSessionPropertyStore@@@Details@WRL@Microsoft@@QEAA@XZ
 */

void __fastcall CApplicationManager::RpcGetProcess_::_1_::dtor_200(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Details::MakeAllocator<CAudioSessionPropertyStore>::~MakeAllocator<CAudioSessionPropertyStore>((void **)(a2 + 344));
}
