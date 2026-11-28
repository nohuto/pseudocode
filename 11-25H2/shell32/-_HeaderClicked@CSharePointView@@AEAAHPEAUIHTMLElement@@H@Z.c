/*
 * XREFs of ?_HeaderClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z @ 0x180488920
 * Callers:
 *     ?_OnClickEvent@CSharePointView@@AEAAJHPEAUtagVARIANT@@@Z @ 0x180488E1C (-_OnClickEvent@CSharePointView@@AEAAJHPEAUtagVARIANT@@@Z.c)
 *     ?_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z @ 0x180489060 (-_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_Navigate@CSharePointView@@AEAAJXZ @ 0x180488C20 (-_Navigate@CSharePointView@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSharePointView::_HeaderClicked(LPVOID *this, struct IHTMLElement *a2)
{
  unsigned int v4; // esi
  BSTR v5; // rax
  OLECHAR *v6; // rbx
  VARIANTARG psz; // [rsp+38h] [rbp-40h] BYREF

  v4 = 0;
  v5 = SysAllocString(L"SORTINGFIELDS");
  v6 = v5;
  if ( v5 )
  {
    memset(&psz, 0, sizeof(psz));
    if ( ((int (__fastcall *)(struct IHTMLElement *, BSTR, _QWORD, VARIANTARG *))a2->lpVtbl->getAttribute)(
           a2,
           v5,
           0LL,
           &psz) >= 0 )
    {
      if ( psz.vt == 8 )
      {
        v4 = 1;
        CoTaskMemFree(this[236]);
        if ( SHStrDupW(psz.bstrVal, (LPWSTR *)this + 236) >= 0 )
          CSharePointView::_Navigate((CSharePointView *)this);
      }
      else
      {
        v4 = 0;
      }
      VariantClear(&psz);
    }
  }
  SysFreeString(v6);
  return v4;
}
