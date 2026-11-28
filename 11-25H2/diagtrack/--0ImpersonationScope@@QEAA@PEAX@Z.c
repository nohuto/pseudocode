/*
 * XREFs of ??0ImpersonationScope@@QEAA@PEAX@Z @ 0x18002B184
 * Callers:
 *     ?ImpersonateUser@HttpSession@Diagnostics@Microsoft@@QEBA?AVImpersonationScope@@XZ @ 0x18002B15C (-ImpersonateUser@HttpSession@Diagnostics@Microsoft@@QEBA-AVImpersonationScope@@XZ.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801755D0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
ImpersonationScope *__fastcall ImpersonationScope::ImpersonationScope(ImpersonationScope *this, void *a2)
{
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)this = 0LL;
  if ( a2 && !ImpersonateLoggedOnUser(a2) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x18,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\ImpersonationScope.h",
      v3);
  return this;
}
