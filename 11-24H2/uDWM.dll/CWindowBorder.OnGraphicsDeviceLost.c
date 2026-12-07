/*
 * XREFs of ?OnGraphicsDeviceLost@CWindowBorder@@QEAAXXZ
 * Callers:
 *     ?OnGraphicsDeviceLost@CTopLevelWindow@@QEAAXXZ
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CWindowBorder::OnGraphicsDeviceLost(CWindowBorder *this)
{
  std::_Ref_count_base *v2; // rcx
  __int64 v3; // rcx

  *((_QWORD *)this + 30) = 0LL;
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 31);
  *((_QWORD *)this + 31) = 0LL;
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  v3 = *((_QWORD *)this + 29);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 56LL))(v3, 0LL);
  }
}
