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
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct HLFONT__ *v8; // rdi
  __int64 v9; // rcx
  struct HLFONT__ *v10; // rdx

  result = CreateFontFromUserProfile(a1, a2, a3);
  v8 = result;
  if ( result )
  {
    if ( *a4 )
    {
      v9 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 21056);
      v10 = *(struct HLFONT__ **)(v9 + 5120);
      if ( *a4 != v10 && *a4 != *(struct HLFONT__ **)(*(_QWORD *)(W32GetUserSessionState(v9, v10) + 21056) + 5224LL) )
      {
        GreMarkDeletableFont(*a4);
        GreDeleteObject((__int64)*a4);
      }
    }
    *a4 = v8;
    return (struct HLFONT__ *)1;
  }
  return result;
}
