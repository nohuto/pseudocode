/*
 * XREFs of ?VolumeUpDownComboSupported@@YA_NXZ
 * Callers:
 *     ?xxxHandleVolumeUpDownCombo@@YAXXZ
 * Callees:
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

char __fastcall VolumeUpDownComboSupported(__int64 a1)
{
  unsigned int v1; // edi
  __int64 UserSessionState; // rax
  unsigned __int64 *Lock; // rbx
  __int64 v4; // rcx
  __int64 v5; // rdx
  unsigned int v6; // ecx
  bool v7; // zf

  if ( gPlatformRole != PlatformRoleSlate )
  {
    return 0;
  }
  v1 = 0;
  UserSessionState = W32GetUserSessionState(a1);
  Lock = (unsigned __int64 *)CBaseInput::TmpGetLock(*(_QWORD *)(UserSessionState + 17896));
  W32AcquirePushLockSharedEx(Lock, 0);
  v5 = **(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v4) + 17896) + 1240LL);
  if ( v5 )
  {
    do
    {
      v6 = v1++;
      v7 = *(_DWORD *)(v5 + 48) == 1;
      v5 = *(_QWORD *)(v5 + 56);
      if ( !v7 )
      {
        v1 = v6;
      }
    }
    while ( v5 );
    if ( v1 > 1 )
    {
      W32ReleasePushLockSharedEx((struct W32_PUSH_LOCK *)Lock, 0);
      return 0;
    }
  }
  W32ReleasePushLockSharedEx((struct W32_PUSH_LOCK *)Lock, 0);
  return 1;
}
