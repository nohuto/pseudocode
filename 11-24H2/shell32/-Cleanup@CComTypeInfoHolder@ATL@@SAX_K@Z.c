/*
 * XREFs of ?Cleanup@CComTypeInfoHolder@ATL@@SAX_K@Z @ 0x1804D6AC0
 * Callers:
 *     <none>
 * Callees:
 *     ??_Estringdispid@CComTypeInfoHolder@ATL@@QEAAPEAXI@Z @ 0x180248FF8 (--_Estringdispid@CComTypeInfoHolder@ATL@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall ATL::CComTypeInfoHolder::Cleanup(__int64 a1)
{
  __int64 v2; // rcx
  ATL::CComTypeInfoHolder::stringdispid *v3; // rcx

  if ( a1 )
  {
    v2 = *(_QWORD *)(a1 + 24);
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *(_QWORD *)(a1 + 24) = 0LL;
    v3 = *(ATL::CComTypeInfoHolder::stringdispid **)(a1 + 40);
    if ( v3 )
      ATL::CComTypeInfoHolder::stringdispid::`vector deleting destructor'(v3);
    *(_QWORD *)(a1 + 40) = 0LL;
  }
}
