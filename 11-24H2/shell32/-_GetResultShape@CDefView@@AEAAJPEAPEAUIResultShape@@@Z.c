/*
 * XREFs of ?_GetResultShape@CDefView@@AEAAJPEAPEAUIResultShape@@@Z @ 0x18009DB48
 * Callers:
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z @ 0x18009DBD0 (-_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollect.c)
 * Callees:
 *     ?_IsCollectionProvider@CDefView@@AEAAHXZ @ 0x18009D154 (-_IsCollectionProvider@CDefView@@AEAAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_GetResultShape(CDefView *this, struct IResultShape **a2)
{
  unsigned int v4; // edi
  __int64 (__fastcall ***v5)(_QWORD, GUID *, struct IResultShape **); // rcx

  *a2 = 0LL;
  v4 = -2147467259;
  if ( (unsigned int)CDefView::_IsCollectionProvider(this) )
  {
    v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IResultShape **))*((_QWORD *)this + 191);
    if ( v5 )
      return (unsigned int)(**v5)(v5, &GUID_6bc63938_8254_4965_9680_565933185060, a2);
  }
  else
  {
    return (*(unsigned int (__fastcall **)(_QWORD, GUID *, struct IResultShape **))(**((_QWORD **)this + 173) + 264LL))(
             *((_QWORD *)this + 173),
             &GUID_6bc63938_8254_4965_9680_565933185060,
             a2);
  }
  return v4;
}
