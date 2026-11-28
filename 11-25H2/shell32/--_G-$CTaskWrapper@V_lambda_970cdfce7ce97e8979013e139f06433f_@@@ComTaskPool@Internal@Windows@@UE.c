/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_970cdfce7ce97e8979013e139f06433f_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802DC680
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CTaskWrapper@V_lambda_970cdfce7ce97e8979013e139f06433f_@@@ComTaskPool@Internal@Windows@@UEAA@XZ @ 0x1802DA868 (--1-$CTaskWrapper@V_lambda_970cdfce7ce97e8979013e139f06433f_@@@ComTaskPool@Internal@Windows@@UEA.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_970cdfce7ce97e8979013e139f06433f_>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_970cdfce7ce97e8979013e139f06433f_>::~CTaskWrapper<_lambda_970cdfce7ce97e8979013e139f06433f_>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x30);
  return a1;
}
