/*
 * XREFs of _lambda_864298cd80e95d490f2720c0bb5c0bdd_::operator()
 * Callers:
 *     ?_FindViewInfoByFrame@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrame@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z
 *     ?OnChromeOffsetsChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z
 *     ?OnCommand@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
bool __fastcall lambda_864298cd80e95d490f2720c0bb5c0bdd_::operator()(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rbx
  bool v5; // di

  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL);
  v5 = 0;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(a2 + 8) + 8LL) + 24LL))(
           *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
           *a1) )
    {
      v5 = 1;
    }
  }
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v5;
}
