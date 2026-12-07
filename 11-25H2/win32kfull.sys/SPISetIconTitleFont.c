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
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 UserSessionState; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  Gre::Base *FontFromUserProfile; // rax
  struct HLFONT__ *v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v22; // rbp
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  struct HLFONT__ *v27; // rcx
  __int64 v28; // rsi
  struct HLFONT__ *v29; // rcx
  struct HLFONT__ *v30; // rax
  struct HLFONT__ *v31; // [rsp+20h] [rbp-A8h] BYREF
  tagLOGFONTW v32; // [rsp+30h] [rbp-98h] BYREF

  v31 = 0LL;
  v6 = a3 == 0;
  v7 = 0;
  DpiForSystem = GetDpiForSystem();
  v12 = *(_QWORD *)(W32GetUserSessionState(v10, v9) + 21056);
  if ( DpiForSystem != *(unsigned __int16 *)(v12 + 6998) )
  {
    UserSessionState = W32GetUserSessionState(v12, v11);
    a2->lfWidth = EngMulDiv(
                    a2->lfWidth,
                    *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21056) + 6998LL),
                    DpiForSystem);
    v16 = W32GetUserSessionState(v15, v14);
    a2->lfHeight = EngMulDiv(a2->lfHeight, *(unsigned __int16 *)(*(_QWORD *)(v16 + 21056) + 6998LL), DpiForSystem);
  }
  FontFromUserProfile = CreateFontFromUserProfile(a1, (__int128 *)&a2->lfHeight, 0x9Au);
  v18 = FontFromUserProfile;
  if ( FontFromUserProfile )
  {
    if ( !(unsigned int)UserSetAltScaleFont(FontFromUserProfile, (__int64 *)&v31) )
    {
      GreMarkDeletableFont(v18);
      GreDeleteObject((__int64)v18);
      return 0LL;
    }
    if ( a3 )
    {
      if ( a2 )
      {
        memset_0(&v32, 0, sizeof(v32));
        if ( (unsigned int)GreExtGetObjectW(v18, 92LL, (__int64)&v32) )
        {
          v7 = SetWindowMetricFont(a1, 0x9Au, &v32);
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
      v22 = *(_QWORD *)(W32GetUserSessionState(v20, v19) + 21056);
      v25 = W32GetUserSessionState(v24, v23);
      v27 = *(struct HLFONT__ **)(v22 + 7728);
      v28 = *(_QWORD *)(v25 + 21056);
      if ( v27 )
      {
        GreMarkDeletableFont(v27);
        GreDeleteObject(*(_QWORD *)(v22 + 7728));
      }
      v29 = *(struct HLFONT__ **)(v28 + 7808);
      if ( v29 )
      {
        GreMarkDeletableFont(v29);
        GreDeleteObject(*(_QWORD *)(v28 + 7808));
      }
      v30 = v31;
      *(_QWORD *)(v22 + 7728) = v18;
      *(_QWORD *)(v28 + 7808) = v30;
      InvalidateSecondaryDpiMetrics((struct HLFONT__ **)v29, v26);
    }
    else
    {
      GreMarkDeletableFont(v18);
      GreDeleteObject((__int64)v18);
      GreMarkDeletableFont(v31);
      GreDeleteObject((__int64)v31);
    }
  }
  return v7;
}
