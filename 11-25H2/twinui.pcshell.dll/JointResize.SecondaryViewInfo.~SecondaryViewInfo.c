/*
 * XREFs of ??1SecondaryViewInfo@JointResize@@QEAA@XZ
 * Callers:
 *     ??$_Destroy_range@V?$allocator@USecondaryViewInfo@JointResize@@@std@@@std@@YAXPEAUSecondaryViewInfo@JointResize@@QEAU12@AEAV?$allocator@USecondaryViewInfo@JointResize@@@0@@Z
 *     ?CalculateSecondaryViews@JointResize@@AEAAJXZ
 *     _JointResize::CalculateSecondaryViews_::_1_::dtor$16
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 */

void __fastcall JointResize::SecondaryViewInfo::~SecondaryViewInfo(JointResize::SecondaryViewInfo *this)
{
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((JointResize::SecondaryViewInfo *)((char *)this + 48));
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this);
}
