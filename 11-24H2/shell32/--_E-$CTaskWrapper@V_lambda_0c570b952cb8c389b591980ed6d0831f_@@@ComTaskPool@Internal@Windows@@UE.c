/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_0c570b952cb8c389b591980ed6d0831f_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804C9670
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CTaskWrapper@V_lambda_0c570b952cb8c389b591980ed6d0831f_@@@ComTaskPool@Internal@Windows@@UEAA@XZ @ 0x1804C9364 (--1-$CTaskWrapper@V_lambda_0c570b952cb8c389b591980ed6d0831f_@@@ComTaskPool@Internal@Windows@@UEA.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_0c570b952cb8c389b591980ed6d0831f_>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_0c570b952cb8c389b591980ed6d0831f_>::~CTaskWrapper<_lambda_0c570b952cb8c389b591980ed6d0831f_>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x28);
  return a1;
}
