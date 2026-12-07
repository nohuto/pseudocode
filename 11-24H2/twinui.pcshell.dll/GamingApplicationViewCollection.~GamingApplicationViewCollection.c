/*
 * XREFs of ??1GamingApplicationViewCollection@@QEAA@XZ
 * Callers:
 *     _GamingPosturePositioner::GamingPosturePositioner_::_1_::dtor$18
 *     _GamingPosturePositioner::GamingPosturePositioner_::_1_::dtor$19
 *     _GamingPosturePositioner::GetSecondaryView_::_1_::dtor$1
 *     _GamingPosturePositioner::TryGetTopTwoApplicationViews_::_1_::dtor$0
 * Callees:
 *     ?_Tidy@?$vector@V?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall GamingApplicationViewCollection::~GamingApplicationViewCollection(__int64 this)
{
  std::vector<wil::com_ptr_t<IApplicationView,wil::err_exception_policy>>::_Tidy(this);
}
