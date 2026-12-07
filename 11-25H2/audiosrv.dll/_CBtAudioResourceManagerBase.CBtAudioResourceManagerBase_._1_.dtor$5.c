/*
 * XREFs of _CBtAudioResourceManagerBase::CBtAudioResourceManagerBase_::_1_::dtor$5
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$forward_list@UDisplacedStreamGroup@@V?$allocator@UDisplacedStreamGroup@@@std@@@std@@QEAA@XZ
 */

void __fastcall CBtAudioResourceManagerBase::CBtAudioResourceManagerBase_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  std::forward_list<DisplacedStreamGroup>::~forward_list<DisplacedStreamGroup>((SaDeviceParams ***)(*(_QWORD *)(a2 + 48)
                                                                                                  + 104LL));
}
