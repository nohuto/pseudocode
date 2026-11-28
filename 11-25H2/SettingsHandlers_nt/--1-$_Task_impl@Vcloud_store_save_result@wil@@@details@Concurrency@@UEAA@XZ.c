/*
 * XREFs of ??1?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEAA@XZ @ 0x180146E00
 * Callers:
 *     ??_E?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEAAPEAXI@Z @ 0x180147520 (--_E-$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$_Func_class@X$$V@std@@QEAA@XZ @ 0x180058574 (--1-$_Func_class@X$$V@std@@QEAA@XZ.c)
 *     ?_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x1800B4630 (-_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 */

void __fastcall Concurrency::details::_Task_impl<wil::cloud_store_save_result>::~_Task_impl<wil::cloud_store_save_result>(
        Concurrency::details::_Task_impl_base *this)
{
  __int64 v2; // rdx

  *(_QWORD *)this = &Concurrency::details::_Task_impl<wil::cloud_store_save_result>::`vftable';
  Concurrency::details::_Task_impl_base::_DeregisterCancellation(this);
  std::_Func_class<void,>::~_Func_class<void,>((__int64)this + 288, v2);
  Concurrency::details::_Task_impl_base::~_Task_impl_base(this);
}
