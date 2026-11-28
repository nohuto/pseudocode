/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_cabce5c62f950e0af634f5d6b72bfafb_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802DC6C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CTaskWrapper@V_lambda_cabce5c62f950e0af634f5d6b72bfafb_@@@ComTaskPool@Internal@Windows@@UEAA@XZ @ 0x1802DA890 (--1-$CTaskWrapper@V_lambda_cabce5c62f950e0af634f5d6b72bfafb_@@@ComTaskPool@Internal@Windows@@UEA.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_cabce5c62f950e0af634f5d6b72bfafb_>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_cabce5c62f950e0af634f5d6b72bfafb_>::~CTaskWrapper<_lambda_cabce5c62f950e0af634f5d6b72bfafb_>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x28);
  return a1;
}
