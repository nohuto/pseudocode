/*
 * XREFs of ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 * Callers:
 *     ??$MakeAtomicObj@UClockingSection@@VNoSerializationPolicy@util@@UStorage@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@VAtomicObjState@3@VNoSerializationPolicy@3@$$V@3@@util@@YA?AV?$shared_ptr@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@@std@@PEAUStorage@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@VAtomicObjState@3@VNoSerializationPolicy@3@$$V@0@@Z
 *     ??1?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@VAtomicObjState@3@VNoSerializationPolicy@3@$$V@util@@UEAA@XZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall std::_Ref_count_base::_Decwref(std::_Ref_count_base *this)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 3, 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)this + 8LL))(this);
  }
}
