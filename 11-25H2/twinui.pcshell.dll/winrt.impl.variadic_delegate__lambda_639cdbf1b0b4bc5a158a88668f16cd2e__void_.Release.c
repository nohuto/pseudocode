/*
 * XREFs of winrt::impl::variadic_delegate__lambda_639cdbf1b0b4bc5a158a88668f16cd2e__void_::Release
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?decrement_reference@implements_delegate_base@impl@winrt@@QEAAIXZ
 *     winrt::impl::variadic_delegate__lambda_639cdbf1b0b4bc5a158a88668f16cd2e__void_::_variadic_delegate__lambda_639cdbf1b0b4bc5a158a88668f16cd2e__void_
 */

__int64 __fastcall winrt::impl::variadic_delegate__lambda_639cdbf1b0b4bc5a158a88668f16cd2e__void_::Release(
        volatile signed __int32 *Block)
{
  unsigned int v2; // edi

  v2 = winrt::impl::implements_delegate_base::decrement_reference(Block + 2);
  if ( !v2 && Block )
  {
    winrt::impl::variadic_delegate__lambda_639cdbf1b0b4bc5a158a88668f16cd2e__void_::_variadic_delegate__lambda_639cdbf1b0b4bc5a158a88668f16cd2e__void_((__int64)Block);
    operator delete((void *)Block);
  }
  return v2;
}
