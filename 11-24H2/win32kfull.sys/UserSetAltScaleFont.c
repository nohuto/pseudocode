/*
 * XREFs of UserSetAltScaleFont
 * Callers:
 *     ?SetIconFonts@@YAHPEAU_UNICODE_STRING@@PEAUtagICONMETRICSW@@@Z
 *     ?SPISetIconTitleFont@@YAHPEAU_UNICODE_STRING@@PEAUtagLOGFONTW@@H@Z
 *     xxxSetNCFonts
 * Callees:
 *     __security_check_cookie
 *     GreCreateFontIndirectW
 *     GreExtGetObjectW
 */

__int64 __fastcall UserSetAltScaleFont(Gre::Base *a1, __int64 *a2)
{
  unsigned int v2; // ebx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  INT v8; // eax
  __int64 FontIndirectW; // rax
  INT a[23]; // [rsp+20h] [rbp-78h] BYREF
  __int16 v12; // [rsp+7Ch] [rbp-1Ch]

  v2 = 0;
  v12 = 0;
  if ( !(unsigned int)GreExtGetObjectW(a1, 96LL, (__int64)a) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v4);
  a[0] = EngMulDiv(a[0], 96, *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21056) + 6998LL));
  v7 = W32GetUserSessionState(v6);
  v8 = EngMulDiv(a[1], 96, *(unsigned __int16 *)(*(_QWORD *)(v7 + 21056) + 6998LL));
  v12 = 257;
  a[1] = v8;
  FontIndirectW = GreCreateFontIndirectW((__int128 *)a);
  *a2 = FontIndirectW;
  LOBYTE(v2) = FontIndirectW != 0;
  return v2;
}
