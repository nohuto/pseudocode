/*
 * XREFs of ??1?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@XZ @ 0x180050D10
 * Callers:
 *     _wil::details_abi::ProcessLocalStorageData_wil::details_abi::FeatureStateData_::MakeAndInitialize_::_1_::dtor$0 @ 0x1805EC7BC (_wil--details_abi--ProcessLocalStorageData_wil--details_abi--FeatureStateData_--MakeAndInitializ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180050D34 (-HFree@DirectUI@@YAXPEAX@Z.c)
 */

void __fastcall wistd::unique_ptr<void,wil::process_heap_deleter>::~unique_ptr<void,wil::process_heap_deleter>(
        DirectUI **a1,
        void *a2)
{
  DirectUI *v2; // rax

  v2 = *a1;
  *a1 = 0LL;
  if ( v2 )
    DirectUI::HFree(v2, a2);
}
