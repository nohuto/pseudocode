/*
 * XREFs of ??1?$out_param_ptr_t@PEAPEAXV?$unique_ptr@UEXP_DARWIN_LINK@@U?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180489140
 * Callers:
 *     ?GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z @ 0x180489358 (-GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z.c)
 *     _GetPathFromLinkFile_::_1_::dtor$3 @ 0x1805F2BEB (_GetPathFromLinkFile_--_1_--dtor$3.c)
 * Callees:
 *     ?reset@?$unique_ptr@UEXP_DARWIN_LINK@@U?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@QEAAXPEAUEXP_DARWIN_LINK@@@Z @ 0x18048A100 (-reset@-$unique_ptr@UEXP_DARWIN_LINK@@U-$function_deleter@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@Z@w.c)
 */

__int64 __fastcall wil::details::out_param_ptr_t<void * *,wistd::unique_ptr<EXP_DARWIN_LINK,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>>::~out_param_ptr_t<void * *,wistd::unique_ptr<EXP_DARWIN_LINK,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
    return wistd::unique_ptr<EXP_DARWIN_LINK,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::reset(
             *(_QWORD *)a1,
             *(_QWORD *)(a1 + 8));
  return result;
}
