/*
 * XREFs of NtUserGetMenuIndex
 * Callers:
 *     <none>
 * Callees:
 *     AreUserModeMenusEnabled
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetMenuIndex(__int64 a1, __int64 a2)
{
  signed int v4; // ebx
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // r8

  EnterSharedCrit(0LL, 1LL);
  v4 = 0;
  if ( !AreUserModeMenusEnabled() )
  {
    v8 = ValidateHmenu(a1, 1LL);
    if ( v8 )
    {
      v9 = ValidateHmenu(a2, 1LL);
      if ( v9 )
      {
        v5 = -1;
        v6 = *(unsigned int *)(*(_QWORD *)(v8 + 40) + 44LL);
        if ( !(_DWORD)v6 )
        {
          goto LABEL_10;
        }
        while ( 1 )
        {
          v7 = 96LL * v4;
          if ( *(_QWORD *)(v7 + *(_QWORD *)(v8 + 88) + 16) == v9 )
          {
            break;
          }
          if ( ++v4 >= (unsigned int)v6 )
          {
            goto LABEL_10;
          }
        }
      }
    }
    v5 = v4;
    goto LABEL_10;
  }
  v5 = 0;
  UserSetLastError(50);
LABEL_10:
  UserSessionSwitchLeaveCrit(v7, v6);
  return v5;
}
