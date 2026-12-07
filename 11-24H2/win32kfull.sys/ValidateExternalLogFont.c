/*
 * XREFs of ValidateExternalLogFont
 * Callers:
 *     ?GetLogFontFromUserProfile@@YA?AUtagLOGFONTW@@PEAU_UNICODE_STRING@@I@Z
 *     ?xxxSetSPIMetrics@@YAHPEAU_UNICODE_STRING@@KPEAXHPEAH@Z
 * Callees:
 *     GetCharDimensions
 *     GreCreateFontIndirectW
 *     GreSelectFont
 */

_BOOL8 __fastcall ValidateExternalLogFont(__int64 a1)
{
  BOOL v1; // edi
  __int64 UserSessionState; // rax
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int64 v6; // rdx
  __int128 v7; // xmm0
  Gre::Base *v8; // rsi
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int64 FontIndirectW; // rax
  __int64 v12; // rbx
  HFONT v13; // r14
  int CharDimensions; // eax
  __int128 v16[5]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v17; // [rsp+70h] [rbp-10h]
  int v18; // [rsp+78h] [rbp-8h]
  __int16 v19; // [rsp+7Ch] [rbp-4h]
  int v20; // [rsp+A0h] [rbp+20h] BYREF

  v1 = 0;
  v20 = 0;
  UserSessionState = W32GetUserSessionState(a1);
  v4 = *(_OWORD *)a1;
  v19 = 0;
  v5 = *(_OWORD *)(a1 + 16);
  v6 = *(_QWORD *)(UserSessionState + 44480);
  LODWORD(UserSessionState) = *(_DWORD *)(a1 + 88);
  v16[0] = v4;
  v7 = *(_OWORD *)(a1 + 32);
  v8 = *(Gre::Base **)(v6 + 72);
  v16[1] = v5;
  v9 = *(_OWORD *)(a1 + 48);
  v18 = UserSessionState;
  v16[2] = v7;
  v10 = *(_OWORD *)(a1 + 64);
  v16[3] = v9;
  *(_QWORD *)&v9 = *(_QWORD *)(a1 + 80);
  v16[4] = v10;
  v17 = v9;
  FontIndirectW = GreCreateFontIndirectW(v16);
  v12 = FontIndirectW;
  if ( FontIndirectW )
  {
    v13 = GreSelectFont(v8, FontIndirectW);
    CharDimensions = GetCharDimensions((__int64)v8, 0LL, &v20);
    if ( v20 > 0 && CharDimensions > 0 && v20 < 0x7FFF )
    {
      v1 = CharDimensions < 0x7FFF;
    }
    GreSelectFont(v8, (__int64)v13);
    GreDeleteObject(v12);
  }
  return v1;
}
