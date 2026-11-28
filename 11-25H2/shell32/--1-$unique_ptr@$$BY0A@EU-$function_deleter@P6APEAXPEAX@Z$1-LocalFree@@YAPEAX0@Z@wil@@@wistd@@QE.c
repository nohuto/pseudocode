/*
 * XREFs of ??1?$unique_ptr@$$BY0A@EU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x18028B890
 * Callers:
 *     _CDragDropHelper::QueueExtractionThread_::_1_::dtor$0 @ 0x1806041EB (_CDragDropHelper--QueueExtractionThread_--_1_--dtor$0.c)
 *     _GetDllFileDescription_::_1_::dtor$0 @ 0x1806066B2 (_GetDllFileDescription_--_1_--dtor$0.c)
 *     __lambda_923fb1053e2a51db2d6ef71cd6824ee5_::operator()_::_1_::dtor$0 @ 0x180609C63 (__lambda_923fb1053e2a51db2d6ef71cd6824ee5_--operator()_--_1_--dtor$0.c)
 *     __lambda_923fb1053e2a51db2d6ef71cd6824ee5_::operator()_::_1_::dtor$1 @ 0x180609C75 (__lambda_923fb1053e2a51db2d6ef71cd6824ee5_--operator()_--_1_--dtor$1.c)
 *     _TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments_::_1_::dtor$22 @ 0x18060A0E3 (_TaskbarTelemetryHelper--GetSecondaryTileLaunchArguments_--_1_--dtor$22.c)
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
    return LocalFree(result);
  return result;
}
