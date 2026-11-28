/*
 * XREFs of ?reset@?$unique_ptr@UEXP_DARWIN_LINK@@U?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@QEAAXPEAUEXP_DARWIN_LINK@@@Z @ 0x180495870
 * Callers:
 *     ??1?$out_param_ptr_t@PEAPEAXV?$unique_ptr@UEXP_DARWIN_LINK@@U?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1804948B0 (--1-$out_param_ptr_t@PEAPEAXV-$unique_ptr@UEXP_DARWIN_LINK@@U-$function_deleter@P6APEAXPEAX@Z$1-.c)
 *     ??1?$unique_ptr@UEXP_DARWIN_LINK@@U?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1804948D4 (--1-$unique_ptr@UEXP_DARWIN_LINK@@U-$function_deleter@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@Z@wil@@.c)
 *     ?GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z @ 0x180494AC8 (-GetPathFromLinkFile@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall wistd::unique_ptr<EXP_DARWIN_LINK,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::reset(
        HLOCAL *a1,
        void *a2)
{
  HLOCAL result; // rax

  result = *a1;
  *a1 = a2;
  if ( result )
    return LocalFree(result);
  return result;
}
