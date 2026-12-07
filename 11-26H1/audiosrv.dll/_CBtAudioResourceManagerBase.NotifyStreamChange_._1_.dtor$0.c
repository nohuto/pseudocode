/*
 * XREFs of _CBtAudioResourceManagerBase::NotifyStreamChange_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$function@$$A6AX_N@Z@std@@V?$allocator@V?$function@$$A6AX_N@Z@std@@@2@@std@@QEAA@XZ
 */

void __fastcall CBtAudioResourceManagerBase::NotifyStreamChange_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::vector<std::function<void (bool)>>::~vector<std::function<void (bool)>>(a2 + 32);
}
