/*
 * XREFs of ?GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QEAAJPEBGKPEAKPEAW4AMBIGUOUS_CJK_TEXT@@PEAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@@Z @ 0x180324698
 * Callers:
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z @ 0x180323A3C (-CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z.c)
 * Callees:
 *     ?HasSpecialScript@CScriptAutoDetection@@QEAAJPEBGPEAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@PEAK2@Z @ 0x180324A50 (-HasSpecialScript@CScriptAutoDetection@@QEAAJPEBGPEAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@PEAK2@Z.c)
 *     ?IsLangIdCJK@@YA_NG@Z @ 0x180324F1C (-IsLangIdCJK@@YA_NG@Z.c)
 *     ?IsLocaleCJK@@YA_NK@Z @ 0x180324F3C (-IsLocaleCJK@@YA_NK@Z.c)
 */

__int64 __fastcall CScriptAutoDetection::GetNonSpacedOverrideLocaleScripts(
        CScriptAutoDetection *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned int *a4,
        enum AMBIGUOUS_CJK_TEXT *a5,
        enum SPECIAL_SCRIPTS_FOUND_FLAGS *a6)
{
  enum AMBIGUOUS_CJK_TEXT *v6; // rdi
  enum SPECIAL_SCRIPTS_FOUND_FLAGS *v7; // r15
  unsigned int HasSpecialScript; // esi
  char v13; // r12
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  const unsigned __int16 *v16; // r11
  char v17; // al
  const unsigned __int16 *v18; // r8
  unsigned int v19; // r9d
  enum AMBIGUOUS_CJK_TEXT *v20; // rdi
  unsigned int v21; // eax
  unsigned int v22; // ecx
  LANGID UserDefaultLangID; // ax
  unsigned int v24; // edx
  LANGID UserDefaultUILanguage; // ax
  LANGID SystemDefaultLangID; // ax
  unsigned int v28; // [rsp+70h] [rbp+18h] BYREF

  v6 = a5;
  v7 = a6;
  *a4 = a3;
  *(_DWORD *)v6 = 0;
  HasSpecialScript = 0;
  *(_DWORD *)v7 = 0;
  v13 = 1;
  if ( a2 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( a2[v14] );
  }
  else
  {
    v14 = 0LL;
  }
  v15 = 0LL;
  v16 = a2;
  do
  {
    if ( v15 >= v14 )
      return HasSpecialScript;
    v17 = 0;
    v18 = (const unsigned __int16 *)&unk_180684312;
    v19 = 0;
    do
    {
      if ( v19 >= 0xA )
        break;
      if ( *(v18 - 1) <= *v16 && *v16 <= *v18 )
        v17 = 1;
      ++v19;
      v18 += 2;
    }
    while ( !v17 );
    v20 = a5;
    ++v15;
    ++v16;
    v13 &= -(v17 != 0);
  }
  while ( v13 );
  v28 = 0;
  LODWORD(a5) = 0;
  LODWORD(a6) = 0;
  HasSpecialScript = CScriptAutoDetection::HasSpecialScript(
                       this,
                       a2,
                       (enum SPECIAL_SCRIPTS_FOUND_FLAGS *)&v28,
                       (unsigned int *)&a5,
                       (unsigned int *)&a6);
  if ( (HasSpecialScript & 0x80000000) != 0 )
  {
    if ( HasSpecialScript == -2147023611 )
      return 0;
  }
  else
  {
    v21 = (unsigned int)a5;
    v22 = v28;
    *(_DWORD *)v7 = v28;
    if ( v21 )
      *a4 = v21;
    if ( (v22 & 1) != 0 )
    {
      *a4 = 1041;
LABEL_22:
      *(_DWORD *)v20 = (v22 >> 2) & 1;
      return HasSpecialScript;
    }
    if ( (v22 & 2) != 0 )
    {
      *a4 = 1042;
      goto LABEL_22;
    }
    if ( v21 || !(_DWORD)a6 )
    {
      if ( (v22 & 4) != 0 )
      {
        if ( IsLocaleCJK(a3) )
        {
          *a4 = a3;
        }
        else
        {
          UserDefaultLangID = GetUserDefaultLangID();
          if ( !IsLangIdCJK(UserDefaultLangID) )
          {
            UserDefaultUILanguage = GetUserDefaultUILanguage();
            if ( !IsLangIdCJK(UserDefaultUILanguage) )
            {
              SystemDefaultLangID = GetSystemDefaultLangID();
              if ( !IsLangIdCJK(SystemDefaultLangID) )
              {
                *a4 = 1041;
                *(_DWORD *)v20 = 3;
                return HasSpecialScript;
              }
            }
          }
          *a4 = v24;
        }
        *(_DWORD *)v20 = 2;
      }
    }
    else
    {
      *a4 = (unsigned int)a6;
    }
  }
  return HasSpecialScript;
}
