/*
 * XREFs of ??1?$_Temporary_owner@UViewInfoAuto@@@std@@QEAA@XZ
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$36
 * Callees:
 *     ??_GViewInfoAuto@@QEAAPEAXI@Z
 */

ViewInfoAuto *__fastcall std::_Temporary_owner<ViewInfoAuto>::~_Temporary_owner<ViewInfoAuto>(ViewInfoAuto **a1)
{
  ViewInfoAuto *v1; // rcx
  ViewInfoAuto *result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return ViewInfoAuto::`scalar deleting destructor'(v1);
  }
  return result;
}
