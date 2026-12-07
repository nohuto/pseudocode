/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_d3736de7d20bfb2fc938ac12114a50c4_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CTaskWrapper@V_lambda_d3736de7d20bfb2fc938ac12114a50c4_@@@ComTaskPool@Internal@Windows@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d3736de7d20bfb2fc938ac12114a50c4_>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d3736de7d20bfb2fc938ac12114a50c4_>::~CTaskWrapper<_lambda_d3736de7d20bfb2fc938ac12114a50c4_>((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x50);
  }
  return a1;
}
