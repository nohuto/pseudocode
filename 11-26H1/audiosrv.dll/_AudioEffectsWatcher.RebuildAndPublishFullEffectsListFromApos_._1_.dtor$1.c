/*
 * XREFs of _AudioEffectsWatcher::RebuildAndPublishFullEffectsListFromApos_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@UVolumeControlData@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 */

void __fastcall AudioEffectsWatcher::RebuildAndPublishFullEffectsListFromApos_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<VolumeControlData,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<VolumeControlData,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 112));
}
