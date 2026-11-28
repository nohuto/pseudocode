/*
 * XREFs of ??1?$_Temporary_owner@UViewInfoAuto@@@std@@QEAA@XZ @ 0x180265438
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x18026E840 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$36 @ 0x1803BE740 (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$36.c)
 * Callees:
 *     ??_GViewInfoAuto@@QEAAPEAXI@Z @ 0x18026647C (--_GViewInfoAuto@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::_Temporary_owner<ViewInfoAuto>::~_Temporary_owner<ViewInfoAuto>(
        ViewInfoAuto **a1,
        unsigned int a2)
{
  ViewInfoAuto *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return ViewInfoAuto::`scalar deleting destructor'(v2, a2);
  return result;
}
