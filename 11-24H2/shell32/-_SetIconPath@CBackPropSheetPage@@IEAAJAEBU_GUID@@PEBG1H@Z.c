/*
 * XREFs of ?_SetIconPath@CBackPropSheetPage@@IEAAJAEBU_GUID@@PEBG1H@Z @ 0x1805095CC
 * Callers:
 *     ?Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x180507D50 (-Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CBackPropSheetPage::_SetIconPath(
        CBackPropSheetPage *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  unsigned int v8; // ebp
  const WCHAR *v9; // r12
  int v10; // esi
  const GUID **v11; // r14
  __int64 v12; // r9
  __int64 v13; // rbx
  __int64 v14; // r10
  int v15; // r11d
  char v17[528]; // [rsp+20h] [rbp-258h] BYREF

  v8 = -2147467259;
  v9 = &pszStart;
  v10 = 0;
  v11 = (const GUID **)&off_180642CC0;
  if ( StrCmpICW(L"DefaultValue", a3) )
    v9 = a3;
  while ( (unsigned __int64)v10 < 5 )
  {
    if ( IsEqualGUID(*v11, a2) )
    {
      v13 = (__int64)v10 << 6;
      if ( !StrCmpIW(v9, (PCWSTR)(v13 + v12 + 8)) )
      {
        if ( !a4 || !*a4 )
        {
          if ( !(unsigned int)SHExpandEnvironmentStringsW(*(GUID **)((char *)&off_180642CC0 + v13 + 48), v17, 260LL) )
            StringCchCopyW(v17, 260LL, *(char **)((char *)&off_180642CC0 + v13 + 48));
          a4 = (unsigned __int16 *)v17;
        }
        StringCchCopyW((char *)this + 1048 * v10 + 580, 260LL, (char *)a4);
        v8 = 0;
        *(_DWORD *)((char *)this + v14 + 1100) = v15;
        return v8;
      }
    }
    ++v10;
    v11 += 8;
  }
  return v8;
}
