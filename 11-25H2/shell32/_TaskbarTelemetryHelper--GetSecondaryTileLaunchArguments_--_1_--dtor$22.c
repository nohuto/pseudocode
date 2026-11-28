/*
 * XREFs of _TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments_::_1_::dtor$22 @ 0x18060A0E3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HLOCAL __fastcall TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments_::_1_::dtor_22(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<unsigned char [0],wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::~unique_ptr<unsigned char [0],wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>((HLOCAL *)(a2 + 296));
}
