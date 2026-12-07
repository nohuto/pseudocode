/*
 * XREFs of ?CleanupDirtyDesktops@@YAXXZ
 * Callers:
 *     xxxCreateDesktopEx
 * Callees:
 *     ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 */

void __fastcall CleanupDirtyDesktops(__int64 a1)
{
  __int64 i; // rbx
  __int64 v2; // rdi
  __int64 UserSessionState; // rax
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  _QWORD *v9; // rcx
  __int64 v10; // rcx

  for ( i = *(_QWORD *)(W32GetUserSessionState(a1) + 51032); i; i = *(_QWORD *)(i + 8) )
  {
    v2 = i + 16;
    while ( 1 )
    {
      v10 = *(_QWORD *)v2;
      if ( !*(_QWORD *)v2 )
      {
        break;
      }
      if ( (*(_DWORD *)(v10 + 48) & 0x10) != 0 )
      {
        v2 = v10 + 32;
      }
      else
      {
        UserSessionState = W32GetUserSessionState(v10);
        v5 = *(_QWORD *)v2;
        if ( *(_QWORD *)(UserSessionState + 50488) == *(_QWORD *)v2 )
        {
          v6 = W32GetUserSessionState(v4);
          DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD *)(v6 + 50488), v7);
          v5 = *(_QWORD *)v2;
        }
        v8 = *(_QWORD *)(*(_QWORD *)(i + 56) + 8LL);
        if ( v8 )
        {
          v9 = (_QWORD *)(v8 + 24);
          if ( *v9 == v5 )
          {
            DeferrableUnlockObjectAssignment<tagDESKTOP>(v9, v5);
          }
        }
        LockObjectAssignment(v2, *(_QWORD *)(*(_QWORD *)v2 + 32LL));
      }
    }
  }
}
