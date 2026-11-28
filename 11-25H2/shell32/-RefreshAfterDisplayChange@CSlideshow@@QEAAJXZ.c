/*
 * XREFs of ?RefreshAfterDisplayChange@CSlideshow@@QEAAJXZ @ 0x180598AE0
 * Callers:
 *     ?HandleDisplayChangeMessage@CDesktopWallpaper@@QEAA_JXZ @ 0x1801E883C (-HandleDisplayChangeMessage@CDesktopWallpaper@@QEAA_JXZ.c)
 * Callees:
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x18013EB64 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x180194F60 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z.c)
 *     ??1?$CReleasePtr@VCSlideshowWorker@@@@QEAA@XZ @ 0x1801AB2D8 (--1-$CReleasePtr@VCSlideshowWorker@@@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RefreshSlideshowOnDisplayChange@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18020CFE0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RefreshSlideshowOnDi_ea_18020CFE0.c)
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x1805994C0 (-_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z.c)
 */

__int64 __fastcall CSlideshow::RefreshAfterDisplayChange(CSlideshow *this)
{
  int *v2; // r8
  char v3; // al
  int *v4; // r8
  unsigned int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-30h]
  __int128 v9; // [rsp+40h] [rbp-20h] BYREF
  __int64 v10; // [rsp+50h] [rbp-10h]
  struct CSlideshowWorker *v11; // [rsp+70h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RefreshSlideshowOnDisplayChange>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_RefreshSlideshowOnDisplayChange>::GetImpl'::`2'::impl);
  v3 = *((_BYTE *)this + 56) & 0xCF;
  *((_BYTE *)this + 56) = v3;
  if ( (v3 & 0x2B) != 0 )
  {
    return (unsigned int)CSlideshow::_Refresh(this, 0LL, v2);
  }
  else
  {
    v11 = 0LL;
    if ( (unsigned int)CSlideshow::IsRunning(this, &v11) )
    {
      KillTimer(*((HWND *)this + 3), *((_QWORD *)this + 4));
      LODWORD(v8) = 0;
      v10 = v8;
      v9 = (unsigned __int64)CSlideshowWorker::DisplayChangeWorkItem;
      v5 = CSlideshow::_QueueWorkItem(this, &v9, 0LL, 0LL, CSlideshowWorker::DisplayChangeWorkItem, 0LL, (_DWORD)v8);
    }
    else
    {
      v5 = CSlideshow::_Refresh(this, 0LL, v4);
    }
    v6 = v5;
    CReleasePtr<CSlideshowWorker>::~CReleasePtr<CSlideshowWorker>(&v11);
  }
  return v6;
}
