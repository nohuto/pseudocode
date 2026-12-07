/*
 * XREFs of ?SPISetIconTitleFont@@YAHPEAU_UNICODE_STRING@@PEAUtagLOGFONTW@@H@Z
 * Callers:
 *     ?xxxSetSPIMetrics@@YAHPEAU_UNICODE_STRING@@KPEAXHPEAH@Z
 * Callees:
 *     ?SetWindowMetricFont@@YAHPEAU_UNICODE_STRING@@IPEAUtagLOGFONTW@@@Z
 *     __security_check_cookie
 *     CreateFontFromUserProfile
 *     GetDpiForSystem
 *     GreExtGetObjectW
 *     GreMarkDeletableFont
 *     InvalidateSecondaryDpiMetrics
 *     memset_0
 *     UserSetAltScaleFont
 */

__int64 __fastcall SPISetIconTitleFont(struct _UNICODE_STRING *a1, struct tagLOGFONTW *a2, int a3)
{
  BOOL v6; // esi
  unsigned int v7; // edi
  UINT DpiForSystem; // ebx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  Gre::Base *FontFromUserProfile; // rax
  struct HLFONT__ *v15; // rbx
  __int64 v16; // rcx
  __int64 v18; // rbp
  __int64 v19; // rcx
  __int64 v20; // rax
  struct HLFONT__ *v21; // rcx
  __int64 v22; // rsi
  struct HLFONT__ *v23; // rcx
  struct HLFONT__ *v24; // rax
  struct HLFONT__ *v25; // [rsp+20h] [rbp-A8h] BYREF
  tagLOGFONTW v26; // [rsp+30h] [rbp-98h] BYREF

  v25 = 0LL;
  v6 = a3 == 0;
  v7 = 0;
  DpiForSystem = GetDpiForSystem();
  v10 = *(_QWORD *)(W32GetUserSessionState(v9) + 21056);
  if ( DpiForSystem != *(unsigned __int16 *)(v10 + 6998) )
  {
    UserSessionState = W32GetUserSessionState(v10);
    a2->lfWidth = EngMulDiv(
                    a2->lfWidth,
                    *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21056) + 6998LL),
                    DpiForSystem);
    v13 = W32GetUserSessionState(v12);
    a2->lfHeight = EngMulDiv(a2->lfHeight, *(unsigned __int16 *)(*(_QWORD *)(v13 + 21056) + 6998LL), DpiForSystem);
  }
  FontFromUserProfile = CreateFontFromUserProfile(a1, (__int128 *)&a2->lfHeight, 0x9Au);
  v15 = FontFromUserProfile;
  if ( FontFromUserProfile )
  {
    if ( !(unsigned int)UserSetAltScaleFont(FontFromUserProfile, (__int64 *)&v25) )
    {
      GreMarkDeletableFont(v15);
      GreDeleteObject((__int64)v15);
      return 0LL;
    }
    if ( a3 )
    {
      if ( a2 )
      {
        memset_0(&v26, 0, sizeof(v26));
        if ( (unsigned int)GreExtGetObjectW(v15, 92LL, (__int64)&v26) )
        {
          v7 = SetWindowMetricFont(a1, 0x9Au, &v26);
        }
      }
      else
      {
        v7 = 1;
      }
      v6 = v7;
    }
    if ( v6 )
    {
      v18 = *(_QWORD *)(W32GetUserSessionState(v16) + 21056);
      v20 = W32GetUserSessionState(v19);
      v21 = *(struct HLFONT__ **)(v18 + 7728);
      v22 = *(_QWORD *)(v20 + 21056);
      if ( v21 )
      {
        GreMarkDeletableFont(v21);
        GreDeleteObject(*(_QWORD *)(v18 + 7728));
      }
      v23 = *(struct HLFONT__ **)(v22 + 7808);
      if ( v23 )
      {
        GreMarkDeletableFont(v23);
        GreDeleteObject(*(_QWORD *)(v22 + 7808));
      }
      v24 = v25;
      *(_QWORD *)(v18 + 7728) = v15;
      *(_QWORD *)(v22 + 7808) = v24;
      InvalidateSecondaryDpiMetrics((struct HLFONT__ **)v23);
    }
    else
    {
      GreMarkDeletableFont(v15);
      GreDeleteObject((__int64)v15);
      GreMarkDeletableFont(v25);
      GreDeleteObject((__int64)v25);
    }
  }
  return v7;
}
