/*
 * XREFs of _CApplicationManager::GetApplication_::_1_::dtor$5
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$MakeAllocator@VCAudioSessionPropertyStore@@@Details@WRL@Microsoft@@QEAA@XZ
 */

void __fastcall CApplicationManager::GetApplication_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Details::MakeAllocator<CAudioSessionPropertyStore>::~MakeAllocator<CAudioSessionPropertyStore>((void **)(a2 + 56));
}
