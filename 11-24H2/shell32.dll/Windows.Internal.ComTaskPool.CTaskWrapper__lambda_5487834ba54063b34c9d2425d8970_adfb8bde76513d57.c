/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_5487834ba54063b34c9d2425d8970877_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CTaskWrapper@V_lambda_5487834ba54063b34c9d2425d8970877_@@@ComTaskPool@Internal@Windows@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5487834ba54063b34c9d2425d8970877_>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5487834ba54063b34c9d2425d8970877_>::~CTaskWrapper<_lambda_5487834ba54063b34c9d2425d8970877_>((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x30);
  }
  return a1;
}
