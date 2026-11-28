/*
 * XREFs of ?v_InitializeFromPropertyBag@CCommandStoreShimBase@@MEAAJPEAUIPropertyBag@@@Z @ 0x180155C50
 * Callers:
 *     ?_InitializeFromPropertyBag@CCommandStoreShimBase@@IEAAJPEAUIPropertyBag@@@Z @ 0x180155BE0 (-_InitializeFromPropertyBag@CCommandStoreShimBase@@IEAAJPEAUIPropertyBag@@@Z.c)
 *     ?v_InitializeFromPropertyBag@CCommandStoreShimOverCommandFolder@@MEAAJPEAUIPropertyBag@@@Z @ 0x1801C1C00 (-v_InitializeFromPropertyBag@CCommandStoreShimOverCommandFolder@@MEAAJPEAUIPropertyBag@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CCommandStoreShimBase::v_InitializeFromPropertyBag(CCommandStoreShimBase *this, struct IPropertyBag *a2)
{
  PWSTR *v2; // rbx
  int result; // eax

  v2 = (PWSTR *)((char *)this + 104);
  CoTaskMemFree(*((LPVOID *)this + 13));
  *v2 = 0LL;
  CoTaskMemFree(0LL);
  result = PSPropertyBag_ReadStrAlloc(a2, L"VerbName", v2);
  if ( result >= 0 )
    return PSPropertyBag_ReadGUID(a2, L"VerbHandler", (GUID *)((char *)this + 88));
  return result;
}
