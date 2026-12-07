/*
 * XREFs of _lambda_cc5ed20aaab4032583b283f4fa22eb03_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_cc5ed20aaab4032583b283f4fa22eb03___::Run
 * Callees:
 *     ?PushBoundsToWindow@UwpWindowWrapperBase@@AEAAXW4PositioningTypeFlags@@@Z
 */

__int64 __fastcall lambda_cc5ed20aaab4032583b283f4fa22eb03_::operator()(__int64 *a1)
{
  __int64 v1; // rcx
  const char *v2; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *a1;
  try
  {
    UwpWindowWrapperBase::PushBoundsToWindow(v1, 1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x142,
                           (unsigned int)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
                           v2);
  }
  return result;
}
