/*
 * XREFs of ?DUI_GetElementRootHWNDElement@@YAJPEAVElement@DirectUI@@PEAPEAVHWNDElement@2@@Z @ 0x180373304
 * Callers:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1803732B0 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x18037339C (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DUI_GetElementRootHWNDElement(struct DirectUI::Element *a1, struct DirectUI::HWNDElement **a2)
{
  struct DirectUI::Element *TopLevel; // rax
  struct DirectUI::HWNDElement *v4; // rsi
  __int64 v5; // rdi
  unsigned __int8 (__fastcall *v6)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  __int64 result; // rax

  *a2 = 0LL;
  TopLevel = DirectUI::Element::GetTopLevel(a1);
  v4 = TopLevel;
  if ( TopLevel
    && (v5 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)TopLevel + 280LL))(TopLevel),
        v6 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 80LL),
        ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr(),
        v6(v5, ClassInfoPtr)) )
  {
    result = 0LL;
  }
  else
  {
    result = 2147500037LL;
    v4 = 0LL;
  }
  *a2 = v4;
  return result;
}
