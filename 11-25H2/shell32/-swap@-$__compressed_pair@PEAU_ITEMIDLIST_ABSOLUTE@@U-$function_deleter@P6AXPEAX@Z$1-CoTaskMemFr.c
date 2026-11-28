/*
 * XREFs of ?swap@?$__compressed_pair@PEAU_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXAEAV12@@Z @ 0x180195840
 * Callers:
 *     ?swap@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXAEAV12@@Z @ 0x18002D830 (-swap@-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::__compressed_pair<_ITEMIDLIST_ABSOLUTE *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::swap(
        __int64 *a1,
        __int64 *a2)
{
  __int64 result; // rax
  __int64 v3; // r8

  result = *a2;
  v3 = *a1;
  *a1 = *a2;
  *a2 = v3;
  return result;
}
