/*
 * XREFs of ?erase@?$vector@V?$shared_ptr@UGameMruItem@@@std@@V?$allocator@V?$shared_ptr@UGameMruItem@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UGameMruItem@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UGameMruItem@@@std@@@std@@@std@@@2@@Z
 * Callers:
 *     ?AddMruItem@JsonGameMruManager@@QEAAXV?$shared_ptr@UGameMruItem@@@std@@@Z
 * Callees:
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

_QWORD *__fastcall std::vector<std::shared_ptr<GameMruItem>>::erase(__int64 a1, _QWORD *a2, __int64 a3)
{
  HSTRING_HEADER *v3; // rbp
  HSTRING_HEADER *i; // rdi
  std::_Ref_count_base *v8; // rcx
  _QWORD *result; // rax

  v3 = *(HSTRING_HEADER **)(a1 + 8);
  for ( i = (HSTRING_HEADER *)(a3 + 16); i != v3; i = (HSTRING_HEADER *)((char *)i + 16) )
  {
    std::shared_ptr<KBViewInfo>::operator=((HSTRING_HEADER *)((char *)i - 16), i);
  }
  v8 = *(std::_Ref_count_base **)(*(_QWORD *)(a1 + 8) - 8LL);
  if ( v8 )
  {
    std::_Ref_count_base::_Decref(v8);
  }
  *(_QWORD *)(a1 + 8) -= 16LL;
  result = a2;
  *a2 = a3;
  return result;
}
