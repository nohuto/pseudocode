/*
 * XREFs of ?_MergeIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z @ 0x1804EAB48
 * Callers:
 *     ?OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z @ 0x180507650 (-OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDesktopIconPropSheetPage::_MergeIconState(CDesktopIconPropSheetPage *this, struct IPropertyBag *a2)
{
  int v2; // ebx
  LPCWSTR *v3; // r15
  int v4; // ebp
  _DWORD *v5; // rdi
  unsigned int v6; // r14d
  const WCHAR *v7; // rsi
  __int64 (__fastcall ***v10)(_QWORD, GUID *, IPropertyBag **); // rcx
  __int64 v12; // [rsp+20h] [rbp-278h]
  IPropertyBag *propBag; // [rsp+30h] [rbp-268h] BYREF
  WCHAR value[264]; // [rsp+40h] [rbp-258h] BYREF

  v2 = 0;
  v3 = (LPCWSTR *)off_180642AA0;
  v4 = 0;
  v5 = (_DWORD *)((char *)this + 1060);
  v6 = 0;
  v7 = (const WCHAR *)((char *)this + 540);
  do
  {
    if ( *v5 != *(v5 - 131) || StrCmpIW(v7, v7 - 262) )
    {
      LODWORD(v12) = *v5;
      v2 = StringCchPrintfW(value, 260LL, L"%s,%d", v7, v12);
      if ( v2 >= 0 )
        v2 = PSPropertyBag_WriteStr(a2, *v3, value);
      v4 = 1;
    }
    ++v6;
    v7 += 524;
    v5 += 262;
    ++v3;
  }
  while ( v6 < 5 );
  v10 = (__int64 (__fastcall ***)(_QWORD, GUID *, IPropertyBag **))*((_QWORD *)this + 1);
  if ( v10 )
  {
    if ( v4 )
    {
      propBag = 0LL;
      v2 = (**v10)(v10, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &propBag);
      if ( v2 >= 0 )
      {
        v2 = PSPropertyBag_WriteInt(propBag, L"Theme_CustomizeTheme", 0);
        ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
      }
    }
  }
  return (unsigned int)v2;
}
