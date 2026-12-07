/*
 * XREFs of _CAudioResourceManager::CreateStream_::_1_::dtor$13
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@UMODE_PARAMS@@U?$default_delete@UMODE_PARAMS@@@std@@@std@@QEAA@XZ
 */

void __fastcall CAudioResourceManager::CreateStream_::_1_::dtor_13(__int64 a1, __int64 a2)
{
  std::unique_ptr<MODE_PARAMS>::~unique_ptr<MODE_PARAMS>((void ***)(a2 + 320));
}
