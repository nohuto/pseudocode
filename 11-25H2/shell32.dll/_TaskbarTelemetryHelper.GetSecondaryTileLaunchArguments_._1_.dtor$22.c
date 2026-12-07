/*
 * XREFs of _TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments_::_1_::dtor$22
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@EU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@QEAA@XZ
 */

HLOCAL __fastcall TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments_::_1_::dtor_22(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<unsigned char [0],wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::~unique_ptr<unsigned char [0],wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>((HLOCAL *)(a2 + 296));
}
