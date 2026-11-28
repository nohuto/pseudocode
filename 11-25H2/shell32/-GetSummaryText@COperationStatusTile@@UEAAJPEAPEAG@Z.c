/*
 * XREFs of ?GetSummaryText@COperationStatusTile@@UEAAJPEAPEAG@Z @ 0x1800A2C50
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COperationStatusTile::GetSummaryText(COperationStatusTile *this, unsigned __int16 **a2)
{
  DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  const unsigned __int16 *ContentString; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // ebx
  DirectUI::Value *v10; // rcx
  struct DirectUI::Value *v12; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v12 = 0LL;
  v3 = (DirectUI::Element *)*((_QWORD *)this + 16);
  v4 = StrToID(L"eltSummary");
  Descendent = DirectUI::Element::FindDescendent(v3, v4);
  ContentString = DirectUI::Element::GetContentString(Descendent, &v12);
  if ( ContentString )
    v9 = _AllocString<CTCoAllocPolicy>(v8, v7, ContentString, a2);
  else
    v9 = -2147467259;
  v10 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    DirectUI::Value::Release(v10);
  }
  return v9;
}
