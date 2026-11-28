/*
 * XREFs of ??1?$CTaskWrapper@V_lambda_ad94c2547bbab89cde6b12c42cfae476_@@@ComTaskPool@Internal@Windows@@UEAA@XZ @ 0x180367DF4
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_ad94c2547bbab89cde6b12c42cfae476_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803687D0 (--_E-$CTaskWrapper@V_lambda_ad94c2547bbab89cde6b12c42cfae476_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180079168 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_ad94c2547bbab89cde6b12c42cfae476_>::~CTaskWrapper<_lambda_ad94c2547bbab89cde6b12c42cfae476_>(
        __int64 a1)
{
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)(a1 + 32),
    0LL);
  *(_DWORD *)(a1 + 12) = -1073741823;
}
