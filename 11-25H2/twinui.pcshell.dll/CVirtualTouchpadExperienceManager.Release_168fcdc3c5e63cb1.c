/*
 * XREFs of ?Release@CVirtualTouchpadExperienceManager@@UEAAKXZ
 * Callers:
 *     ?Release@CVirtualTouchpadExperienceManager@@W7EAAKXZ
 *     ?Release@CVirtualTouchpadExperienceManager@@WBA@EAAKXZ
 *     ?Release@CVirtualTouchpadExperienceManager@@WBI@EAAKXZ
 *     ?Release@CVirtualTouchpadExperienceManager@@WCA@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIVirtualTouchpadExperienceManager@Experience@Shell@Internal@Windows@@UIApplicationFrameEventHandler@@UIScaleChangeSink@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CVirtualTouchpadExperienceManager::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IVirtualTouchpadExperienceManager,IApplicationFrameEventHandler,IScaleChangeSink,Windows::Foundation::IClosable>::Release(this);
}
