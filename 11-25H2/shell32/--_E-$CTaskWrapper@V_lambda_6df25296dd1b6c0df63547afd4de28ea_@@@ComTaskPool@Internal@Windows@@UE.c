/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_6df25296dd1b6c0df63547afd4de28ea_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802DC580
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CTaskWrapper@V_lambda_204bf02a8f14aad90c2733c1ec560609_@@@ComTaskPool@Internal@Windows@@UEAA@XZ @ 0x1801FFD7C (--1-$CTaskWrapper@V_lambda_204bf02a8f14aad90c2733c1ec560609_@@@ComTaskPool@Internal@Windows@@UEA.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6df25296dd1b6c0df63547afd4de28ea_>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_204bf02a8f14aad90c2733c1ec560609_>::~CTaskWrapper<_lambda_204bf02a8f14aad90c2733c1ec560609_>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x30);
  return a1;
}
