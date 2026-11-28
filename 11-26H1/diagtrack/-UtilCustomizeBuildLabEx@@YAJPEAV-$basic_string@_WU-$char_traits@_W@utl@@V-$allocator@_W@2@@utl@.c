/*
 * XREFs of ?UtilCustomizeBuildLabEx@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@PEB_WK@Z @ 0x180134144
 * Callers:
 *     ?UtilGetPlatformVersion@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x180135C88 (-UtilGetPlatformVersion@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@.c)
 * Callees:
 *     ??$assign_sprintf@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@tlx@@YAJAEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@PEB_WZZ @ 0x180137F60 (--$assign_sprintf@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@tlx@@YAJAEAV-$basic_string@_WU-$ch.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _snwscanf_s @ 0x1801FFCC8 (_snwscanf_s.c)
 */

__int64 __fastcall UtilCustomizeBuildLabEx(const wchar_t **a1, char *a2, unsigned int a3)
{
  __int64 v4; // rdx
  const wchar_t *v7; // rcx
  int v9; // [rsp+30h] [rbp-138h]
  int v10; // [rsp+40h] [rbp-128h]
  int v11; // [rsp+50h] [rbp-118h]
  unsigned int v12; // [rsp+60h] [rbp-108h] BYREF
  int v13; // [rsp+64h] [rbp-104h] BYREF
  _BYTE v14[32]; // [rsp+68h] [rbp-100h] BYREF
  _BYTE v15[56]; // [rsp+88h] [rbp-E0h] BYREF
  char v16; // [rsp+C0h] [rbp-A8h] BYREF

  v11 = 24;
  v10 = 64;
  v4 = (char *)a1[1] - (char *)*a1;
  v9 = 16;
  v7 = *a1;
  v12 = 0;
  v13 = 0;
  if ( snwscanf_s(v7, v4 >> 1, L"%d.%d.%[^.].%[^.].%ls", &v12, &v13, v14, v9, &v16, v10, v15, v11) != 5 )
    return 2147942413LL;
  if ( !a2 || !*(_WORD *)a2 )
    a2 = &v16;
  return tlx::assign_sprintf<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(
           a1,
           L"%d.%d.%ls.%ls.%ls",
           v12,
           a3,
           v14,
           a2,
           v15);
}
