/*
 * XREFs of Win32JobObject::_anonymous_namespace_::FindW32Job
 * Callers:
 *     ?GrantAccessHandle@Win32JobObject@@YA_NKPEAX_N@Z
 *     ?HasHandleAccess@Win32JobObject@@YA_NKPEAX@Z
 *     ?Terminated@Win32JobObject@@YAXK@Z
 *     Win32JobObject::_anonymous_namespace_::GetW32Job
 * Callees:
 *     <none>
 */

__int64 *__fastcall Win32JobObject::_anonymous_namespace_::FindW32Job(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 *result; // rax

  v3 = a1;
  for ( result = *(__int64 **)(W32GetUserSessionState(a1, a2, a3) + 56680);
        result && *((_DWORD *)result + 2) != v3;
        result = (__int64 *)*result )
  {
    ;
  }
  return result;
}
