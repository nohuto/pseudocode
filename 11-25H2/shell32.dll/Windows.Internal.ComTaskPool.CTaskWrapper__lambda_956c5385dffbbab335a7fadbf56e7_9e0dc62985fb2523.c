/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_956c5385dffbbab335a7fadbf56e7fe7_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CTaskWrapper@V_lambda_956c5385dffbbab335a7fadbf56e7fe7_@@@ComTaskPool@Internal@Windows@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_956c5385dffbbab335a7fadbf56e7fe7_>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_956c5385dffbbab335a7fadbf56e7fe7_>::~CTaskWrapper<_lambda_956c5385dffbbab335a7fadbf56e7fe7_>((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x50);
  }
  return a1;
}
