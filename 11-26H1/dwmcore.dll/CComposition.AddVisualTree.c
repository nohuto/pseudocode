/*
 * XREFs of ?AddVisualTree@CComposition@@QEAAXPEAVCVisualTree@@@Z
 * Callers:
 *     ?Initialize@CVisualTree@@MEAAJXZ
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?reserve_region@?$vector_facade@PEAVCVisualTree@@V?$buffer_impl@PEAVCVisualTree@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAPEAVCVisualTree@@_K0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CComposition::AddVisualTree(CComposition *this, struct CVisualTree *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  const char *v5; // r9
  __int64 v6; // r8
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 400);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 10);
  if ( *((_BYTE *)this + 5696) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      2398LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\composition.cpp",
      v5);
  }
  if ( (*(unsigned __int8 (__fastcall **)(struct CVisualTree *))(*(_QWORD *)a2 + 192LL))(a2) )
  {
    v7 = 0LL;
  }
  else
  {
    v7 = (__int64)(*((_QWORD *)this + 56) - *((_QWORD *)this + 55)) >> 3;
  }
  *(_QWORD *)detail::vector_facade<CVisualTree *,detail::buffer_impl<CVisualTree *,16,1,detail::liberal_expansion_policy>>::reserve_region(
               (__int64 *)this + 55,
               v7,
               v6) = a2;
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
}
