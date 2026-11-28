/*
 * XREFs of ??$_Traits_find_last_of@U?$char_traits@G@std@@$00@std@@YA_KQEBG_K101@Z @ 0x18046F184
 * Callers:
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1 @ 0x180472E50 (DragTrayShellHostHandler--CheckDataObjectAsync$_ResumeCoro$1.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?find@?$_WChar_traits@G@std@@SAPEBGPEBG_KAEBG@Z @ 0x1802AEF1C (-find@-$_WChar_traits@G@std@@SAPEBGPEBG_KAEBG@Z.c)
 *     ?_Mark@?$_String_bitmap@G$0A@@std@@QEAA_NPEBGQEBG@Z @ 0x18047738C (-_Mark@-$_String_bitmap@G$0A@@std@@QEAA_NPEBGQEBG@Z.c)
 */

__int64 __fastcall std::_Traits_find_last_of<std::char_traits<unsigned short>,1>(
        _WORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // rbx
  bool v8; // zf
  __int64 v9; // r9
  _WORD *v10; // r10
  __int64 v11; // rax
  _WORD *i; // r8
  _WORD *v13; // r8
  _WORD *j; // rcx
  _BYTE v16[256]; // [rsp+20h] [rbp-118h] BYREF

  v5 = -1LL;
  if ( !a5 || !a2 )
    return v5;
  memset_0(v16, 0, sizeof(v16));
  v8 = (unsigned __int8)std::_String_bitmap<unsigned short,0>::_Mark(v16, L"\\/", &asc_180672A44[a5], a2 - 1) == 0;
  v11 = -1LL;
  if ( v8 )
  {
    if ( v9 != -1 )
      v11 = v9;
    for ( i = &a1[v11]; !std::_WChar_traits<unsigned short>::find(v10, a5, i); i = v13 - 1 )
    {
      if ( v13 == a1 )
        return v5;
    }
    return v13 - a1;
  }
  if ( v9 != -1 )
    v11 = v9;
  for ( j = &a1[v11]; *j >= 0x100u || !v16[(unsigned __int16)*j]; --j )
  {
    if ( j == a1 )
      return v5;
  }
  return j - a1;
}
