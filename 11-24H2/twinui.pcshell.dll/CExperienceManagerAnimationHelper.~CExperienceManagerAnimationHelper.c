/*
 * XREFs of ??1CExperienceManagerAnimationHelper@@QEAA@XZ
 * Callers:
 *     ??1CBaseTrayFlyoutExperienceManager@@UEAA@XZ
 *     ??1CJumpViewExperienceManager@@UEAA@XZ
 *     ??1CPeopleBarJumpViewExperienceManager@@UEAA@XZ
 *     ??1CStartExperienceManager@@UEAA@XZ
 *     ??1CVirtualTouchpadExperienceManager@@UEAA@XZ
 *     ??1MeetNowExperienceManager@@UEAA@XZ
 *     ??1TouchKeyboardExperienceManager@@EEAA@XZ
 *     ??_ERealTextUIAnimationHelper@KeyboardHosting@@UEAAPEAXI@Z
 *     _CStartExperienceManager::CStartExperienceManager_::_1_::dtor$20
 *     _CStartExperienceManager::CStartExperienceManager_::_1_::dtor$21
 *     _CVirtualTouchpadExperienceManager::CVirtualTouchpadExperienceManager_::_1_::dtor$7
 *     _CVirtualTouchpadExperienceManager::CVirtualTouchpadExperienceManager_::_1_::dtor$8
 *     _MeetNowExperienceManager::MeetNowExperienceManager_::_1_::dtor$6
 *     _MeetNowExperienceManager::MeetNowExperienceManager_::_1_::dtor$7
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$21
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$22
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$23
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$24
 * Callees:
 *     ?InternalRelease@?$ComPtr@VDummyWindow@CExperienceManagerAnimationHelper@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CExperienceManagerAnimationHelper::~CExperienceManagerAnimationHelper(
        CExperienceManagerAnimationHelper *this)
{
  volatile signed __int32 **v1; // rbx
  __int64 v2; // rcx

  v1 = (volatile signed __int32 **)((char *)this + 24);
  v2 = *((_QWORD *)this + 3);
  if ( v2 )
  {
    DestroyWindow(*(HWND *)(v2 + 24));
  }
  Microsoft::WRL::ComPtr<CExperienceManagerAnimationHelper::DummyWindow>::InternalRelease(v1);
}
