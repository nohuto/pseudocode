/*
 * XREFs of ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z @ 0x180192A88
 * Callers:
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x1805104DC (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180033234 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x180192BF4 (-_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180192C68 (--0-$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Destroy@?$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180192D0C (-Destroy@-$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@SetSlideShow@DesktopWallpaperTelemetry@@QEAAXXZ @ 0x180213ED0 (-StartActivity@SetSlideShow@DesktopWallpaperTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18021E858 (-Stop@-$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?reset@?$shared_object@V?$ActivityData@VDesktopWallpaperProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180224F70 (-reset@-$shared_object@V-$ActivityData@VDesktopWallpaperProvider@@U_TlgReflectorTag_ea_180224F70.c)
 *     ??1?$ActivityData@VDesktopWallpaperProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18022D60C (--1-$ActivityData@VDesktopWallpaperProvider@@U_TlgReflectorTag_Param0IsProviderType_ea_18022D60C.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ @ 0x1805074BC (-s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ.c)
 *     ?GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z @ 0x18050BFEC (-GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z.c)
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x180511F4C (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z @ 0x180598F88 (-SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopWallpaper::_SetSlideshow(CDesktopWallpaper *this, struct CFileSource *a2)
{
  unsigned int v4; // esi
  unsigned __int16 *v5; // rdi
  CModifiedState *v6; // rcx
  bool v8[8]; // [rsp+28h] [rbp-E0h] BYREF
  unsigned __int16 *v9; // [rsp+30h] [rbp-D8h] BYREF
  void **v10; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v11[272]; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v12[8]; // [rsp+150h] [rbp+48h] BYREF
  _BYTE v13[48]; // [rsp+158h] [rbp+50h] BYREF

  wil::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v10);
  v10 = &DesktopWallpaperTelemetry::SetSlideShow::`vftable';
  DesktopWallpaperTelemetry::SetSlideShow::StartActivity((DesktopWallpaperTelemetry::SetSlideShow *)&v10);
  v4 = -2147024882;
  if ( CDesktopWallpaper::_EnsureSlideshow(this) )
  {
    v5 = 0LL;
    v9 = 0LL;
    v6 = (CModifiedState *)*((_QWORD *)this + 94);
    if ( v6 && (*(_BYTE *)v6 & 1) != 0 )
    {
      v8[0] = 0;
      if ( (int)CModifiedState::GetWallpaper(v6, 0LL, &v9, v8) >= 0
        && !v8[0]
        && (**((_DWORD **)this + 94) & 0x8000) != 0 )
      {
        CDesktopWallpaper::_SetWallpaperFromModifiedState(this);
      }
      v5 = v9;
    }
    v4 = CSlideshow::SetSlideshow(*((CSlideshow **)this + 93), a2, v5);
    CoTaskMemFree(v5);
    if ( a2 )
    {
      CWallpaperRenderer::s_SetWallpaperToInternalFile();
      *((_BYTE *)this + 98) = 1;
    }
  }
  wil::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v10, 0LL);
  v10 = &DesktopWallpaperTelemetry::SetSlideShow::`vftable';
  wil::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v10);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v13);
  wil::details::shared_object<wil::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopWallpaperProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(v12);
  wil::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopWallpaperProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<DesktopWallpaperProvider,_TlgReflectorTag_Param0IsProviderType>(v11);
  return v4;
}
