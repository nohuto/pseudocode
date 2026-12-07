/*
 * XREFs of _GetTouchValidationStatus
 * Callers:
 *     ?_IsLegacyDevice@Edgy@@YAHPEAX@Z
 *     NtUserGetTouchValidationStatus
 * Callees:
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

__int64 __fastcall GetTouchValidationStatus(__int64 a1)
{
  unsigned int v1; // edi
  __int64 v2; // rax
  int v3; // ecx
  __int64 UserSessionState; // rax
  unsigned __int64 *Lock; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 i; // rdx
  __int64 v9; // rax

  v1 = 3;
  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 48) == 2 )
    {
      v2 = *(_QWORD *)(a1 + 464);
      if ( *(_WORD *)(v2 + 42) == 13 && (unsigned __int16)(*(_WORD *)(v2 + 40) - 4) <= 1u )
      {
        v3 = *(_DWORD *)(*(_QWORD *)(a1 + 480) + 368LL);
        if ( (v3 & 8) == 0 )
        {
          return 2 - (unsigned int)((v3 & 0x100) != 0);
        }
      }
    }
  }
  else
  {
    UserSessionState = W32GetUserSessionState(0LL);
    Lock = (unsigned __int64 *)CBaseInput::TmpGetLock(*(_QWORD *)(UserSessionState + 17896));
    W32AcquirePushLockSharedEx(Lock, 0);
    v7 = W32GetUserSessionState(v6);
    for ( i = CBaseInput::TmpGetDeviceList(*(_QWORD *)(v7 + 17896)); i; i = *(_QWORD *)(i + 56) )
    {
      if ( *(_DWORD *)(i + 48) == 2 && (*(_DWORD *)(i + 168) & 0x2000) == 0 )
      {
        v9 = *(_QWORD *)(i + 464);
        if ( *(_WORD *)(v9 + 42) == 13 && *(_WORD *)(v9 + 40) == 4 )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(i + 480) + 368LL) & 0x100) != 0 )
          {
            v1 = 1;
            break;
          }
          v1 = 2;
        }
      }
    }
    W32ReleasePushLockSharedEx((struct W32_PUSH_LOCK *)Lock, 0);
  }
  return v1;
}
