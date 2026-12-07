/*
 * XREFs of UserSetFont
 * Callers:
 *     ?SetIconFonts@@YAHPEAU_UNICODE_STRING@@PEAUtagICONMETRICSW@@@Z
 *     xxxSetNCFonts
 * Callees:
 *     CreateFontFromUserProfile
 *     GreMarkDeletableFont
 */

struct HLFONT__ *__fastcall UserSetFont(
        struct _UNICODE_STRING *a1,
        __int128 *a2,
        unsigned int a3,
        struct HLFONT__ **a4)
{
  struct HLFONT__ *result; // rax
  __int64 v6; // rcx
  struct HLFONT__ *v7; // rdi
  __int64 v8; // rcx

  result = CreateFontFromUserProfile(a1, a2, a3);
  v7 = result;
  if ( result )
  {
    if ( *a4 )
    {
      v8 = *(_QWORD *)(W32GetUserSessionState(v6) + 21056);
      if ( *a4 != *(struct HLFONT__ **)(v8 + 5120)
        && *a4 != *(struct HLFONT__ **)(*(_QWORD *)(W32GetUserSessionState(v8) + 21056) + 5224LL) )
      {
        GreMarkDeletableFont(*a4);
        GreDeleteObject((__int64)*a4);
      }
    }
    *a4 = v7;
    return (struct HLFONT__ *)1;
  }
  return result;
}
