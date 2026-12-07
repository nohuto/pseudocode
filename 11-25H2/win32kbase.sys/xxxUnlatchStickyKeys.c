/*
 * XREFs of ?xxxUnlatchStickyKeys@@YAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxUpdateModifierState@@YAXHH@Z
 *     ApiSetEditionPostAccessibilitySettingChangedEvent
 */

void __fastcall xxxUnlatchStickyKeys(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 (__fastcall **v7)(struct tagKE *, __int64, unsigned int); // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  bool v11; // zf

  UserSessionState = W32GetUserSessionState(a1, a2);
  v5 = W32GetUserSessionState(v4, v3);
  if ( *(_BYTE *)(v5 + 23033) )
  {
    LODWORD(v6) = 0;
    v7 = (__int64 (__fastcall **)(struct tagKE *, __int64, unsigned int))off_140255E00;
    while ( (unsigned int)v6 < 5 )
    {
      v6 = (unsigned int)(v6 + 1);
      if ( *v7 == xxxStickyKeys )
      {
        xxxUpdateModifierState(*(unsigned __int8 *)(UserSessionState + 23034), v6);
        v11 = *(_BYTE *)(v5 + 23033) == 0;
        *(_BYTE *)(v5 + 23033) = 0;
        if ( !v11 )
        {
          ApiSetEditionPostAccessibilitySettingChangedEvent(1LL, v8, v9, v10);
        }
        return;
      }
      ++v7;
    }
  }
}
