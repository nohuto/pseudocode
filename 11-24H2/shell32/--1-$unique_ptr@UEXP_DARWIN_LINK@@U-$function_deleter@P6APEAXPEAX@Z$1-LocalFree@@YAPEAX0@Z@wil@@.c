/*
 * XREFs of ??1?$unique_ptr@UEXP_DARWIN_LINK@@U?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x180489164
 * Callers:
 *     _GetPathFromLinkFile_::_1_::dtor$2 @ 0x1805F2BD9 (_GetPathFromLinkFile_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::unique_ptr<EXP_DARWIN_LINK,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::~unique_ptr<EXP_DARWIN_LINK,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>(
        __int64 a1)
{
  return wistd::unique_ptr<EXP_DARWIN_LINK,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::reset(
           a1,
           0LL);
}
