/*
 * XREFs of ??1?$unique_ptr@$$BY0A@EU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@QEAA@XZ
 * Callers:
 *     __lambda_923fb1053e2a51db2d6ef71cd6824ee5_::operator()_::_1_::dtor$0
 *     __lambda_923fb1053e2a51db2d6ef71cd6824ee5_::operator()_::_1_::dtor$1
 *     _CDragDropHelper::QueueExtractionThread_::_1_::dtor$0
 *     _GetDllFileDescription_::_1_::dtor$0
 *     _TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments_::_1_::dtor$22
 * Callees:
 *     <none>
 */

HLOCAL __fastcall wistd::unique_ptr<unsigned char [0],wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::~unique_ptr<unsigned char [0],wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>(
        HLOCAL *a1)
{
  HLOCAL result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return LocalFree(result);
  }
  return result;
}
