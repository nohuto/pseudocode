/*
 * XREFs of ?IsDirty@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@PEAH1@Z @ 0x1804F0230
 * Callers:
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18051849C (-_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHPropertyBag_ReadBOOLDef @ 0x18015BCDC (SHPropertyBag_ReadBOOLDef.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopIconPropSheetPage::IsDirty(
        CDesktopIconPropSheetPage *this,
        struct IPropertyBag *a2,
        int *a3,
        int *a4)
{
  wchar_t **v6; // rbx
  int v7; // ebp
  __int64 v8; // r12
  unsigned int v9; // edi
  wchar_t **v10; // rax
  __int64 i; // r13
  int *v12; // r15
  _DWORD *v13; // rbx
  int j; // edi
  BOOL v16; // [rsp+30h] [rbp-F8h] BYREF
  wchar_t **v17; // [rsp+38h] [rbp-F0h]
  IPropertyBag *v18; // [rsp+40h] [rbp-E8h]
  int *v19; // [rsp+48h] [rbp-E0h]
  unsigned __int16 v20[64]; // [rsp+50h] [rbp-D8h] BYREF

  v19 = a4;
  v18 = a2;
  if ( !a3 || !a4 )
    return 2147500035LL;
  *a3 = 0;
  v6 = off_180659E30;
  v7 = 0;
  v8 = 0LL;
  do
  {
    if ( (__int64)v6 > (__int64)off_180659E38 )
      break;
    v9 = 0;
    v10 = &off_180659D78;
    for ( i = 0LL; ; ++i )
    {
      v17 = v10;
      if ( v7 < 0 || v9 >= 6 )
        break;
      v7 = StringCchPrintfW(v20, 59LL, L"%s%s", *v6, *v10);
      if ( v7 >= 0 )
      {
        v16 = 0;
        SHPropertyBag_ReadBOOLDef(v18, v20, &v16, 0);
        if ( *((_DWORD *)this + v8 + i + 1323) != v16 )
        {
          *a3 = 1;
          break;
        }
      }
      ++v9;
      v10 = v17 + 4;
    }
    ++v6;
    v8 += 6LL;
  }
  while ( v7 >= 0 );
  v12 = v19;
  v13 = (_DWORD *)((char *)this + 536);
  *v19 = 0;
  for ( j = 0; (unsigned __int64)j < 5; ++j )
  {
    if ( v13[131] != *v13 || StrCmpIW((PCWSTR)this + 524 * j + 270, (PCWSTR)this + 524 * j + 8) )
    {
      *v12 = 1;
      break;
    }
    v13 += 262;
  }
  if ( *((_DWORD *)this + 1341) )
    *a3 = 1;
  return 0LL;
}
