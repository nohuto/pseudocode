/*
 * XREFs of DxgkEngResetPointer
 * Callers:
 *     <none>
 * Callees:
 *     IsUserResetPointerSupported
 *     UserResetPointer
 */

__int64 (*__fastcall DxgkEngResetPointer(__int64 a1, __int64 a2, __int64 a3, __int64 a4))(void)
{
  __int64 (*result)(void); // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9

  result = (__int64 (*)(void))IsUserResetPointerSupported(a1, a2, a3, a4);
  if ( (int)result >= 0 )
  {
    return UserResetPointer(v6, v5, v7, v8);
  }
  return result;
}
