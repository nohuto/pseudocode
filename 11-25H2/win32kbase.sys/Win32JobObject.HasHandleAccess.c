/*
 * XREFs of ?HasHandleAccess@Win32JobObject@@YA_NKPEAX@Z
 * Callers:
 *     ?IsHandleEntrySecure_New@@YA_NPEAXPEAU_HANDLEENTRY@@@Z
 *     IsHandleEntrySecure
 * Callees:
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     Win32JobObject::_anonymous_namespace_::FindW32Job
 */

char __fastcall Win32JobObject::HasHandleAccess(Win32JobObject *this, __int64 a2, void *a3)
{
  unsigned int v4; // edi
  __int64 UserSessionState; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 *W32Job; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  char v11; // di

  v4 = (unsigned int)this;
  UserSessionState = W32GetUserSessionState(this, a2, a3);
  W32AcquirePushLockSharedEx((PULONG_PTR)(UserSessionState + 56688), 0);
  W32Job = Win32JobObject::_anonymous_namespace_::FindW32Job(v4, v6, v7);
  if ( W32Job )
  {
    v9 = W32Job[4];
    if ( v9 )
    {
      v10 = 0LL;
      v11 = 1;
      while ( (unsigned int)v10 < *((_DWORD *)W32Job + 6) )
      {
        if ( *(_QWORD *)(v9 + 8 * v10) == a2 )
        {
          goto LABEL_8;
        }
        v10 = (unsigned int)(v10 + 1);
      }
    }
  }
  v11 = 0;
LABEL_8:
  ExReleasePushLockSharedEx((PULONG_PTR)(UserSessionState + 56688), 0);
  KeLeaveCriticalRegion();
  return v11;
}
