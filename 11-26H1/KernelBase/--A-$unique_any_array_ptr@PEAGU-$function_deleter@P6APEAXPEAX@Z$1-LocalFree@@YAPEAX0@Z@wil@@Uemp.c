/*
 * XREFs of ??A?$unique_any_array_ptr@PEAGU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@Uempty_deleter@2@_K@wil@@QEAAAEAPEAG_K@Z @ 0x18015821C
 * Callers:
 *     ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z @ 0x180007980 (-GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::empty_deleter,unsigned __int64>::operator[](
        _QWORD *a1,
        __int64 a2)
{
  return *a1 + 8 * a2;
}
