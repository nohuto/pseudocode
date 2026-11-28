/*
 * XREFs of ?_LoadIconState@CBackPropSheetPage@@IEAAJXZ @ 0x180508C94
 * Callers:
 *     ?_LoadState@CBackPropSheetPage@@IEAAJXZ @ 0x180508DF0 (-_LoadState@CBackPropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z @ 0x1805064CC (-_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::_LoadIconState(CBackPropSheetPage *this)
{
  const struct _GUID **v1; // rsi
  unsigned int v2; // ebp
  int *v3; // rbx
  int i; // edi
  const struct _GUID *v6; // rdx
  int v7; // r12d
  unsigned int v8; // r11d
  __int64 v9; // r10
  WCHAR pszIconFile[264]; // [rsp+30h] [rbp-458h] BYREF
  WCHAR Dst[264]; // [rsp+240h] [rbp-248h] BYREF

  v1 = (const struct _GUID **)&off_180642CC0;
  v2 = 0;
  v3 = (int *)((char *)this + 1100);
  for ( i = 0; (unsigned __int64)i < 5; ++i )
  {
    v6 = *v1;
    pszIconFile[0] = 0;
    _IconGetRegValueString(
      0,
      v6,
      L"DefaultIcon",
      (const unsigned __int16 *)&unk_180642CC8 + 32 * (__int64)i,
      pszIconFile);
    v7 = PathParseIconLocationW(pszIconFile);
    if ( ExpandEnvironmentStringsW(pszIconFile, Dst, 0x104u) )
    {
      StringCchCopyW((char *)this + 1048 * i + 56, 260LL, (char *)Dst);
      StringCchCopyW((char *)this + v9 + 580, v8, (char *)Dst);
      *(v3 - 131) = v7;
      *v3 = v7;
    }
    else
    {
      v2 = -2147467259;
    }
    v1 += 8;
    v3 += 262;
  }
  return v2;
}
