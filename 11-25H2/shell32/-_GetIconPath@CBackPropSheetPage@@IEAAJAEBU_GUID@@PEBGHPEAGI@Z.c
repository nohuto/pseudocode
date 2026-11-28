/*
 * XREFs of ?_GetIconPath@CBackPropSheetPage@@IEAAJAEBU_GUID@@PEBGHPEAGI@Z @ 0x1805189A4
 * Callers:
 *     ?Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x180517CA0 (-Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 */

__int64 __fastcall CBackPropSheetPage::_GetIconPath(
        CBackPropSheetPage *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        unsigned __int16 *a5)
{
  unsigned int v8; // ebp
  const WCHAR *v9; // r15
  const GUID **v10; // rsi
  int i; // edi
  int v13; // [rsp+20h] [rbp-28h]

  v8 = -2147467259;
  v9 = &pszStart;
  v10 = (const GUID **)&off_18065A380;
  if ( StrCmpICW(L"DefaultValue", a3) )
    v9 = a3;
  for ( i = 0; (unsigned __int64)i < 5; ++i )
  {
    if ( IsEqualGUID(*v10, a2) && !StrCmpIW(v9, (PCWSTR)&unk_18065A388 + 32 * (__int64)i) )
    {
      v13 = *((_DWORD *)this + 262 * i + 275);
      return (unsigned int)StringCchPrintfW(a5, 260LL, L"%s,%d", (char *)this + 1048 * i + 580, v13);
    }
    v10 += 8;
  }
  return v8;
}
