/*
 * XREFs of ??1?$CTaskWrapper@V_lambda_c871ac692edb791732d76c1373f48534_@@@ComTaskPool@Internal@Windows@@UEAA@XZ
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_c871ac692edb791732d76c1373f48534_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z
 * Callees:
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c871ac692edb791732d76c1373f48534_>::~CTaskWrapper<_lambda_c871ac692edb791732d76c1373f48534_>(
        __int64 a1)
{
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)(a1 + 32),
    0LL);
  *(_DWORD *)(a1 + 12) = -1073741823;
}
