/*
 * XREFs of NullifyLookasideRef
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     ?Win32FreeToPagedLookasideListImpl@@YAXPEAX0@Z
 */

void __fastcall NullifyLookasideRef(_DWORD *a1, __int64 a2)
{
  bool v3; // zf
  __int64 UserSessionState; // rax
  __int64 v5; // r8

  *(_QWORD *)a1 = 0LL;
  v3 = a1[2] == 0;
  *((_BYTE *)a1 + 12) = 1;
  if ( v3 )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    Win32FreeToPagedLookasideListImpl(*(char **)(UserSessionState + 43760), (char *)a1, v5);
  }
}
