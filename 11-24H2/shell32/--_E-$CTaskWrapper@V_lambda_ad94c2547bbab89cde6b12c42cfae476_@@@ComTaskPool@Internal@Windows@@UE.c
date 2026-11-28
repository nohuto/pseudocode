/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_ad94c2547bbab89cde6b12c42cfae476_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803687D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CTaskWrapper@V_lambda_ad94c2547bbab89cde6b12c42cfae476_@@@ComTaskPool@Internal@Windows@@UEAA@XZ @ 0x180367DF4 (--1-$CTaskWrapper@V_lambda_ad94c2547bbab89cde6b12c42cfae476_@@@ComTaskPool@Internal@Windows@@UEA.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_ad94c2547bbab89cde6b12c42cfae476_>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_ad94c2547bbab89cde6b12c42cfae476_>::~CTaskWrapper<_lambda_ad94c2547bbab89cde6b12c42cfae476_>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x40);
  return a1;
}
