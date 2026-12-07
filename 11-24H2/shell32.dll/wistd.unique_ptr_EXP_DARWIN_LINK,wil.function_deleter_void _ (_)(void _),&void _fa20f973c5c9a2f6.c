/*
 * XREFs of ??1?$unique_ptr@UEXP_DARWIN_LINK@@U?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@QEAA@XZ
 * Callers:
 *     _GetPathFromLinkFile_::_1_::dtor$2
 * Callees:
 *     ?reset@?$unique_ptr@UEXP_DARWIN_LINK@@U?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@QEAAXPEAUEXP_DARWIN_LINK@@@Z
 */

HLOCAL __fastcall wistd::unique_ptr<EXP_DARWIN_LINK,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::~unique_ptr<EXP_DARWIN_LINK,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>(
        HLOCAL *a1)
{
  return wistd::unique_ptr<EXP_DARWIN_LINK,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::reset(
           a1,
           0LL);
}
