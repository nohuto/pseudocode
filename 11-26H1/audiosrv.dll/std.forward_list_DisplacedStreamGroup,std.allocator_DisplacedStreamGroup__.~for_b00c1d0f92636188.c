/*
 * XREFs of ??1?$forward_list@UDisplacedStreamGroup@@V?$allocator@UDisplacedStreamGroup@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _CBtAudioResourceManagerBase::CBtAudioResourceManagerBase_::_1_::dtor$5
 *     _CBtAudioResourceManagerBase::RefreshStreamsOnDevice_::_1_::dtor$11
 *     _CBtAudioResourceManagerBase::RefreshStreamsOnDevice_::_1_::dtor$12
 *     _CBtAudioResourceManagerBase::RestoreDisplacedPrimaryProfileStreamGroups_::_1_::dtor$2
 *     _CBtAudioResourceManagerBase::RestoreDisplacedPrimaryProfileStreamGroups_::_1_::dtor$7
 * Callees:
 *     ?clear@?$forward_list@UDisplacedStreamGroup@@V?$allocator@UDisplacedStreamGroup@@@std@@@std@@QEAAXXZ
 */

// attributes: thunk
void __fastcall std::forward_list<DisplacedStreamGroup>::~forward_list<DisplacedStreamGroup>(void **a1)
{
  std::forward_list<DisplacedStreamGroup>::clear(a1);
}
