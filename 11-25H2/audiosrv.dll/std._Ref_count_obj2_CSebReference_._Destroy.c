/*
 * XREFs of ?_Destroy@?$_Ref_count_obj2@VCSebReference@@@std@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseSebReference@CSebNotifier@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Ref_count_obj2<CSebReference>::_Destroy(__int64 a1)
{
  CSebNotifier::ReleaseSebReference(*(CSebNotifier **)(a1 + 16));
}
