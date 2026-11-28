/*
 * XREFs of ??_G?$_Ref_count_obj2@V?$lambda_call@V_lambda_3cd80329d7b3febe233b0ee8a608bc3a_@@@details@wil@@@std@@UEAAPEAXI@Z @ 0x1801D07B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall std::_Ref_count_obj2<wil::details::lambda_call<_lambda_3cd80329d7b3febe233b0ee8a608bc3a_>>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_obj2<wil::details::lambda_call<_lambda_3cd80329d7b3febe233b0ee8a608bc3a_>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
