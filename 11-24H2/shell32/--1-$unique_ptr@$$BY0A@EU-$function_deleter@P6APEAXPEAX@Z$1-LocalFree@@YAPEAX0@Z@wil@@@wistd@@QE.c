/*
 * XREFs of ??1?$unique_ptr@$$BY0A@EU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x18030DE64
 * Callers:
 *     _GetDllFileDescription_::_1_::dtor$0 @ 0x1805EF83B (_GetDllFileDescription_--_1_--dtor$0.c)
 *     __lambda_bec84eb0a65e4b80e6d73c3288937b09_::operator()_::_1_::dtor$0 @ 0x1805F2DF1 (__lambda_bec84eb0a65e4b80e6d73c3288937b09_--operator()_--_1_--dtor$0.c)
 *     __lambda_bec84eb0a65e4b80e6d73c3288937b09_::operator()_::_1_::dtor$1 @ 0x1805F2E03 (__lambda_bec84eb0a65e4b80e6d73c3288937b09_--operator()_--_1_--dtor$1.c)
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
