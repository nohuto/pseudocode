/*
 * XREFs of ??_G?$CTaskWrapper@AEAV_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CTaskWrapper@AEAV_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@@ComTaskPool@Internal@Windows@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_ &>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_ &>::~CTaskWrapper<_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_ &>((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x198);
  }
  return a1;
}
