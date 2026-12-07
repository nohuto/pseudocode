/*
 * XREFs of ?v_SetValue@CStaticPropertyControl@@EEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CStaticPropertyControl::v_SetValue(IUnknown **this, struct IUnknown *a2)
{
  IUnknown *v4; // rcx
  __int64 result; // rax

  IUnknown_Set(this + 41, a2);
  v4 = this[42];
  result = 0LL;
  if ( v4 )
  {
    return ((__int64 (__fastcall *)(IUnknown *, struct IUnknown *))v4->lpVtbl[3].Release)(v4, a2);
  }
  return result;
}
