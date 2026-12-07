/*
 * XREFs of ??_G?$CTaskWrapper@AEAV_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CTaskWrapper@AEAV_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@@ComTaskPool@Internal@Windows@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f52400ce9489806f9e71ec60dd3dc6a2_ &>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f52400ce9489806f9e71ec60dd3dc6a2_ &>::~CTaskWrapper<_lambda_f52400ce9489806f9e71ec60dd3dc6a2_ &>((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x198);
  }
  return a1;
}
