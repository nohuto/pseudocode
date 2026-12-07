/*
 * XREFs of ??$_Emplace_reallocate@N@?$vector@NV?$allocator@N@std@@@std@@AEAAPEANQEAN$$QEAN@Z
 * Callers:
 *     ?push_back@?$vector@NV?$allocator@N@std@@@std@@QEAAX$$QEAN@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ?_Calculate_growth@?$vector@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@V?$allocator@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXQEAPEAX_K1@Z
 *     memmove_0
 */

char *__fastcall std::vector<double>::_Emplace_reallocate<double>(const void **a1, _BYTE *a2, _QWORD *a3)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  char *v8; // rsi
  _BYTE *v9; // r8
  _BYTE *v10; // rdx
  void *v11; // rcx
  size_t v12; // r8
  __int64 v14; // r12
  __int64 v15; // r15
  __int64 size_of; // rax
  char *v17; // rax
  __int64 v18; // rdi

  v6 = (a2 - (_BYTE *)*a1) >> 3;
  v7 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 3;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v14 = v7 + 1;
  v15 = std::vector<winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerValuePartner>::_Calculate_growth(
          a1,
          v7 + 1);
  size_of = std::_Get_size_of_n<8>(v15);
  v17 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v18 = (__int64)v17;
  v8 = &v17[8 * v6];
  *(_QWORD *)v8 = *a3;
  v9 = a1[1];
  v10 = *a1;
  v11 = v17;
  if ( a2 == v9 )
  {
    v12 = v9 - v10;
  }
  else
  {
    memmove_0(v17, v10, a2 - (_BYTE *)*a1);
    v11 = v8 + 8;
    v12 = (_BYTE *)a1[1] - a2;
    v10 = a2;
  }
  memmove_0(v11, v10, v12);
  std::vector<void *>::_Change_array((__int64)a1, v18, v14, v15);
  return v8;
}
