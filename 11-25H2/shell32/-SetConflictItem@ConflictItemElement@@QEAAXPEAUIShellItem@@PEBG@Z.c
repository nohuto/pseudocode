/*
 * XREFs of ?SetConflictItem@ConflictItemElement@@QEAAXPEAUIShellItem@@PEBG@Z @ 0x1800B062C
 * Callers:
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z @ 0x1804AA3FC (-SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShel.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800AFC1C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?LTRPathFromPathLocalAlloc@@YAJPEBGPEAPEAG@Z @ 0x1800B0F08 (-LTRPathFromPathLocalAlloc@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall ConflictItemElement::SetConflictItem(
        struct IUnknown **this,
        struct IUnknown *a2,
        const unsigned __int16 *a3)
{
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rsi
  __int64 v7; // rcx
  struct DirectUI::Value *String; // rbx
  const struct DirectUI::PropertyInfo *v9; // rax
  const struct DirectUI::PropertyInfo *v10; // rax
  HLOCAL hMem; // [rsp+28h] [rbp-30h] BYREF

  ATL::AtlComPtrAssign(this + 26, a2);
  v5 = StrToID(L"eltItemIcon");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v5);
  hMem = 0LL;
  LocalFree(0LL);
  if ( (int)LTRPathFromPathLocalAlloc(a3, (unsigned __int16 **)&hMem) >= 0 )
    a3 = (const unsigned __int16 *)hMem;
  String = DirectUI::Value::CreateString(a3, 0LL);
  if ( Descendent )
  {
    v9 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccNameProp(v7);
    DirectUI::Element::SetValue(Descendent, v9, 1, String);
  }
  v10 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccDescProp(v7);
  DirectUI::Element::SetValue((DirectUI::Element *)this, v10, 1, String);
  if ( String )
    DirectUI::Value::Release(String);
  LocalFree(hMem);
}
