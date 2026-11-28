/*
 * XREFs of ?_GetTopLevelHWND@ConflictItemElement@@AEAAPEAUHWND__@@XZ @ 0x1804B92A4
 * Callers:
 *     ?_InvokeDefaultVerb@ConflictItemElement@@AEAA_NXZ @ 0x1804B92F0 (-_InvokeDefaultVerb@ConflictItemElement@@AEAA_NXZ.c)
 *     ?_ShowContextMenu@ConflictItemElement@@AEAA_NXZ @ 0x1804B93B8 (-_ShowContextMenu@ConflictItemElement@@AEAA_NXZ.c)
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x1801A8DE8 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ConflictItemElement::_GetTopLevelHWND(ConflictItemElement *this)
{
  __int64 v1; // rbx
  struct DirectUI::Element *Root; // rax
  __int64 v3; // rax

  v1 = 0LL;
  Root = DirectUI::Element::GetRoot(this);
  if ( Root )
  {
    v3 = element_cast<DirectUI::HWNDElement>((__int64)Root);
    if ( v3 )
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 360LL))(v3);
  }
  return v1;
}
