/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_970cdfce7ce97e8979013e139f06433f_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CTaskWrapper@V_lambda_970cdfce7ce97e8979013e139f06433f_@@@ComTaskPool@Internal@Windows@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_970cdfce7ce97e8979013e139f06433f_>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_970cdfce7ce97e8979013e139f06433f_>::~CTaskWrapper<_lambda_970cdfce7ce97e8979013e139f06433f_>((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x30);
  }
  return a1;
}
