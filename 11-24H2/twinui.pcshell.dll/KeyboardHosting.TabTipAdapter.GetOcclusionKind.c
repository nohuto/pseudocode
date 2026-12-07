/*
 * XREFs of ?GetOcclusionKind@TabTipAdapter@KeyboardHosting@@QEAA?AW4CoreInputViewOcclusionKind@Core@ViewManagement@UI@Windows@@I@Z
 * Callers:
 *     ?GetViewDisplayMode@TabTipAdapter@KeyboardHosting@@QEAA?AW4IHM_DISPLAY_MODE@@I@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::GetOcclusionKind(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 128);
  v4 = 0;
  (*(void (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v2 + 264LL))(v2, a2, &v4);
  return v4;
}
