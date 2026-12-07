/*
 * XREFs of _GetTouchValidationStatus
 * Callers:
 *     ?_IsLegacyDevice@Edgy@@YAHPEAX@Z
 *     NtUserGetTouchValidationStatus
 * Callees:
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

__int64 __fastcall GetTouchValidationStatus(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  __int64 v3; // rax
  int v4; // ecx
  __int64 UserSessionState; // rax
  unsigned __int64 *Lock; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 i; // rdx
  __int64 v11; // rax

  v2 = 3;
  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 48) == 2 )
    {
      v3 = *(_QWORD *)(a1 + 464);
      if ( *(_WORD *)(v3 + 42) == 13 && (unsigned __int16)(*(_WORD *)(v3 + 40) - 4) <= 1u )
      {
        v4 = *(_DWORD *)(*(_QWORD *)(a1 + 480) + 368LL);
        if ( (v4 & 8) == 0 )
        {
          return 2 - (unsigned int)((v4 & 0x100) != 0);
        }
      }
    }
  }
  else
  {
    UserSessionState = W32GetUserSessionState(0LL, a2);
    Lock = (unsigned __int64 *)CBaseInput::TmpGetLock(*(_QWORD *)(UserSessionState + 17896));
    W32AcquirePushLockSharedEx(Lock, 0);
    v9 = W32GetUserSessionState(v8, v7);
    for ( i = CBaseInput::TmpGetDeviceList(*(_QWORD *)(v9 + 17896)); i; i = *(_QWORD *)(i + 56) )
    {
      if ( *(_DWORD *)(i + 48) == 2 && (*(_DWORD *)(i + 168) & 0x2000) == 0 )
      {
        v11 = *(_QWORD *)(i + 464);
        if ( *(_WORD *)(v11 + 42) == 13 && *(_WORD *)(v11 + 40) == 4 )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(i + 480) + 368LL) & 0x100) != 0 )
          {
            v2 = 1;
            break;
          }
          v2 = 2;
        }
      }
    }
    W32ReleasePushLockSharedEx((struct W32_PUSH_LOCK *)Lock, 0);
  }
  return v2;
}
