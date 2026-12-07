/*
 * XREFs of ??1TraceLoggingThreadActivityIdSetter@@QEAA@XZ
 * Callers:
 *     _AudioEffectsWatcher::RebuildAndPublishFullEffectsListFromApos_::_1_::dtor$4
 *     _AudioEffectsWatcher::RuntimeClassInitialize_::_1_::dtor$0
 *     _AudioServerInitialize_Internal_::_1_::dtor$0
 *     _CAudioResourceManager::ConfigureAuxiliaryInputStreamForStreamGroup_::_1_::dtor$0
 *     _CSharedStreamGroupProxy::UpdateAuxiliaryStreamState_::_1_::dtor$2
 *     _CVADServer::GetAudioEffectsChangedWnfStateName_::_1_::dtor$0
 *     _CVADServer::SetAudioEffect_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall TraceLoggingThreadActivityIdSetter::~TraceLoggingThreadActivityIdSetter(GUID *this)
{
  EtwEventActivityIdControl(4u, this + 1);
}
