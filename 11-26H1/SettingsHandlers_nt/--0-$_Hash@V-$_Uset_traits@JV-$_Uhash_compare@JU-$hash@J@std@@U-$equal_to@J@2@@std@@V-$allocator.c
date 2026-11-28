/*
 * XREFs of ??0?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA@AEBV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@1@AEBV?$allocator@J@1@@Z @ 0x18002C528
 * Callers:
 *     _lambda_4c4884fd4f3d594386a6997b9f988cb3_::operator() @ 0x1800302E4 (_lambda_4c4884fd4f3d594386a6997b9f988cb3_--operator().c)
 * Callees:
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180023A48 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_s.c)
 *     ?_Alloc_sentinel_and_proxy@?$list@JV?$allocator@J@std@@@std@@AEAAXXZ @ 0x180045B20 (-_Alloc_sentinel_and_proxy@-$list@JV-$allocator@J@std@@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
int *__fastcall std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>(
        __int64 a1,
        int *a2)
{
  dword_1803A2280 = *a2;
  qword_1803A2288 = 0LL;
  qword_1803A2290 = 0LL;
  std::list<long>::_Alloc_sentinel_and_proxy(&qword_1803A2288);
  qword_1803A2298 = 0LL;
  xmmword_1803A22A0 = 0LL;
  qword_1803A22B0 = 7LL;
  qword_1803A22B8 = 8LL;
  dword_1803A2280 = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback *>>,std::_Iterator_base0>>>::_Assign_grow(
    (__int64)&qword_1803A2298,
    0x10uLL,
    qword_1803A2288);
  return &dword_1803A2280;
}
