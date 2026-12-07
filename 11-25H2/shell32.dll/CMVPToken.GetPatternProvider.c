/*
 * XREFs of ?GetPatternProvider@CMVPToken@@UEAAJHPEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMVPToken::GetPatternProvider(unsigned __int64 this, int a2, struct IUnknown **a3)
{
  struct IUnknown *v3; // rcx

  if ( a2 == 10002 )
  {
    v3 = (struct IUnknown *)(this & -(__int64)(this != 16));
    *a3 = v3;
    ((void (__fastcall *)(struct IUnknown *))v3->lpVtbl->AddRef)(v3);
  }
  return 0LL;
}
