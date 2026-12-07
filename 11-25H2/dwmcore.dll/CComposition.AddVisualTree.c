/*
 * XREFs of ?AddVisualTree@CComposition@@QEAAXPEAVCVisualTree@@@Z
 * Callers:
 *     ?Initialize@CVisualTree@@MEAAJXZ
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?reserve_region@?$vector_facade@PEAVCVisualTree@@V?$buffer_impl@PEAVCVisualTree@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAPEAVCVisualTree@@_K0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CComposition::AddVisualTree(_RTL_CRITICAL_SECTION *this, struct CVisualTree *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  const char *v5; // r9
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = this + 10;
  EnterCriticalSection(this + 10);
  if ( LOBYTE(this[142].LockSemaphore) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      2433LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\composition.cpp",
      v5);
  }
  if ( (*(unsigned __int8 (__fastcall **)(struct CVisualTree *))(*(_QWORD *)a2 + 184LL))(a2) )
  {
    v6 = 0LL;
  }
  else
  {
    v6 = (__int64)(*(_QWORD *)&this[11].LockCount - (unsigned __int64)this[11].DebugInfo) >> 3;
  }
  *(_QWORD *)detail::vector_facade<CVisualTree *,detail::buffer_impl<CVisualTree *,16,1,detail::liberal_expansion_policy>>::reserve_region(
               (const void **)&this[11].DebugInfo,
               v6) = a2;
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
}
