/*
 * XREFs of ?SetAccessibleName@CExplorerBrowser@@UEAAJPEBG@Z @ 0x1802CCEC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800E9408 (--$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_SetAccessibleName@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z @ 0x1801DB1E0 (-_SetAccessibleName@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z.c)
 */

__int64 __fastcall CExplorerBrowser::SetAccessibleName(HLOCAL *this, const unsigned __int16 *a2)
{
  STRSAFE_LPWSTR *v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // edi
  IUnknown *v9; // rdx
  HWND v10; // rcx

  if ( !a2 )
    return 2147500035LL;
  v5 = (STRSAFE_LPWSTR *)(this + 33);
  LocalFree(this[33]);
  v8 = _AllocString<CTLocalAllocPolicy>(v7, v6, a2, v5);
  if ( v8 >= 0 )
  {
    v9 = (IUnknown *)this[10];
    if ( v9 && ((_BYTE)this[9] & 0x10) != 0 )
    {
      return (unsigned int)CExplorerBrowser::_SetAccessibleName((LPCWSTR *)this - 27, v9);
    }
    else
    {
      v10 = (HWND)this[8];
      if ( v10 )
        SetWindowTextW(v10, *v5);
    }
  }
  return (unsigned int)v8;
}
