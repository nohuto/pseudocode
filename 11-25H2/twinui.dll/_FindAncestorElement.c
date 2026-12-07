/*
 * XREFs of ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z
 * Callers:
 *     ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z
 *     ?_SetEmptyListMessage@CSimpleAppList@@AEAAX_N@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct DirectUI::Element *__fastcall _FindAncestorElement(
        struct DirectUI::Element *a1,
        struct DirectUI::IClassInfo *a2)
{
  struct DirectUI::Element *i; // rbx
  __int64 v4; // rax

  for ( i = a1; i; i = (struct DirectUI::Element *)DirectUI::Element::GetParent((__int64)i) )
  {
    v4 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)i + 280LL))(i);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v4 + 80LL))(v4, a2) )
    {
      break;
    }
  }
  return i;
}
