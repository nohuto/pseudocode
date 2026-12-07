/*
 * XREFs of ?_GetIconPath@CBackPropSheetPage@@IEAAJAEBU_GUID@@PEBGHPEAGI@Z
 * Callers:
 *     ?Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     IsEqualGUID
 */

__int64 __fastcall CBackPropSheetPage::_GetIconPath(
        CBackPropSheetPage *this,
        struct _GUID *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        unsigned __int16 *a5)
{
  unsigned int v8; // ebp
  const WCHAR *v9; // r15
  GUID **v10; // rsi
  int i; // edi
  int v13; // [rsp+20h] [rbp-28h]

  v8 = -2147467259;
  v9 = &pszStart;
  v10 = &off_18065A380;
  if ( StrCmpICW(L"DefaultValue", a3) )
  {
    v9 = a3;
  }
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
