/*
 * XREFs of ?DUI_GetElementRootHWNDElement@@YAJPEAVElement@DirectUI@@PEAPEAVHWNDElement@2@@Z @ 0x18003164C
 * Callers:
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180531994 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?GetClassInfoW@CHWNDView@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x1800317D0 (-GetClassInfoW@CHWNDView@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DUI_GetElementRootHWNDElement(struct DirectUI::Element *a1, struct DirectUI::HWNDElement **a2)
{
  struct DirectUI::Element *TopLevel; // rax
  CHWNDView *v4; // rdi
  struct DirectUI::IClassInfo *(__fastcall *v5)(CHWNDView *__hidden); // rax
  struct DirectUI::IClassInfo *ClassInfoW; // rax
  struct DirectUI::IClassInfo *v7; // r14
  unsigned __int8 (__fastcall *v8)(struct DirectUI::IClassInfo *, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  __int64 result; // rax

  *a2 = 0LL;
  TopLevel = DirectUI::Element::GetTopLevel(a1);
  v4 = TopLevel;
  if ( TopLevel
    && ((v5 = *(struct DirectUI::IClassInfo *(__fastcall **)(CHWNDView *__hidden))(*(_QWORD *)TopLevel + 280LL),
         v5 != CHWNDView::GetClassInfoW)
      ? (ClassInfoW = v5(v4))
      : (ClassInfoW = CHWNDView::GetClassInfoW(v4)),
        v7 = ClassInfoW,
        v8 = *(unsigned __int8 (__fastcall **)(struct DirectUI::IClassInfo *, __int64))(*(_QWORD *)ClassInfoW + 80LL),
        ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr(),
        v8(v7, ClassInfoPtr)) )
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
