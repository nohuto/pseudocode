/*
 * XREFs of ??_G?$ShellPositionerCallback@V_lambda_1f0bee7b591eec396a7438297aca16b6_@@@Details@ShellPositionerHelpers@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ShellPositionerCallback@V_lambda_1f0bee7b591eec396a7438297aca16b6_@@@Details@ShellPositionerHelpers@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void *__fastcall ShellPositionerHelpers::Details::ShellPositionerCallback<_lambda_1f0bee7b591eec396a7438297aca16b6_>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  ShellPositionerHelpers::Details::ShellPositionerCallback<_lambda_1f0bee7b591eec396a7438297aca16b6_>::~ShellPositionerCallback<_lambda_1f0bee7b591eec396a7438297aca16b6_>((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x40);
  }
  return a1;
}
