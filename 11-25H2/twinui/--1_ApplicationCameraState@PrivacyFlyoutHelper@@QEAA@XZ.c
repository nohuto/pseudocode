/*
 * XREFs of ??1_ApplicationCameraState@PrivacyFlyoutHelper@@QEAA@XZ @ 0x18035DA20
 * Callers:
 *     ??$Destroy@V_ApplicationCameraState@PrivacyFlyoutHelper@@@CTContainer_PolicyNewMem@@SAXPEAV_ApplicationCameraState@PrivacyFlyoutHelper@@@Z @ 0x18035D478 (--$Destroy@V_ApplicationCameraState@PrivacyFlyoutHelper@@@CTContainer_PolicyNewMem@@SAXPEAV_Appl.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall PrivacyFlyoutHelper::_ApplicationCameraState::~_ApplicationCameraState(
        PrivacyFlyoutHelper::_ApplicationCameraState *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 32);
  CSimplePointerArray<_WNF_KSCAMERA_STREAMSTATE_INFO,CTContainer_PolicyLocalMem,CSimpleArrayStandardCompareHelper<_WNF_KSCAMERA_STREAMSTATE_INFO *>>::~CSimplePointerArray<_WNF_KSCAMERA_STREAMSTATE_INFO,CTContainer_PolicyLocalMem,CSimpleArrayStandardCompareHelper<_WNF_KSCAMERA_STREAMSTATE_INFO *>>(this);
}
