/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_755e42acc65805798533f65ddd87faa8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180267080
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CTaskWrapper@V_lambda_755e42acc65805798533f65ddd87faa8_@@@ComTaskPool@Internal@Windows@@UEAA@XZ @ 0x1802661D0 (--1-$CTaskWrapper@V_lambda_755e42acc65805798533f65ddd87faa8_@@@ComTaskPool@Internal@Windows@@UEA.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_755e42acc65805798533f65ddd87faa8_>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_755e42acc65805798533f65ddd87faa8_>::~CTaskWrapper<_lambda_755e42acc65805798533f65ddd87faa8_>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x60);
  return a1;
}
