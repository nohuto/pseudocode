/*
 * XREFs of ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ @ 0x180363CF0
 * Callers:
 *     ?CreateFacade@FacadeWindow@@UEAAJXZ @ 0x1803636D0 (-CreateFacade@FacadeWindow@@UEAAJXZ.c)
 *     ?DisplaySettingsChange@FacadeWindow@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180363960 (-DisplaySettingsChange@FacadeWindow@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261AC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A0C04 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800ACD94 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDCompThumbnail@@AEBUtagRECT@@PEBUtagSIZE@@PEAPEAU3@@Z @ 0x1803634E8 (-CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDC.c)
 *     ?DestroyDesktopThumbnail@FacadeWindow@@AEAAXXZ @ 0x1803638AC (-DestroyDesktopThumbnail@FacadeWindow@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall FacadeWindow::RecreateDesktopThumbnail(FacadeWindow *this)
{
  __int64 v1; // rdi
  __int64 *v2; // r14
  __int64 (__fastcall *v4)(__int64, _QWORD, __int64, __int64 *); // rbx
  int v5; // eax
  int DesktopBackgroundThumbnail; // ebx
  struct ISwitchThumbnailFactory *v8; // rdx
  const struct tagRECT *v9; // r9
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  int v12; // ecx
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rdi
  _QWORD *v16; // r15
  __int64 (__fastcall *v17)(__int64, _QWORD, _QWORD, __int64, GUID *, char *); // rbx
  DWORD SysColor; // eax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // [rsp+40h] [rbp-30h] BYREF
  __int64 v22[2]; // [rsp+48h] [rbp-28h] BYREF
  _DWORD v23[4]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v1 = *((_QWORD *)this + 9);
  v2 = (__int64 *)((char *)this + 64);
  v4 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v1 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
  v5 = v4(v1, *((_QWORD *)this + 4), 1LL, v2);
  DesktopBackgroundThumbnail = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD7,
      (__int64)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
      (const char *)(unsigned int)v5);
LABEL_3:
    FacadeWindow::DestroyDesktopThumbnail(this);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
    return (unsigned int)DesktopBackgroundThumbnail;
  }
  v21 = *v2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v21);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(v22, &v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  FacadeWindow::DestroyDesktopThumbnail(this);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 5);
  DesktopBackgroundThumbnail = DCompThumbnailHelpers::CreateDesktopBackgroundThumbnail(
                                 (DCompThumbnailHelpers *)*v2,
                                 v8,
                                 (FacadeWindow *)((char *)this + 88),
                                 v9,
                                 (const struct tagSIZE *)this + 5);
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v10 = 222LL;
LABEL_6:
    v11 = (unsigned int)DesktopBackgroundThumbnail;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
      (const char *)v11);
    DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v22);
    goto LABEL_3;
  }
  v12 = *((_DWORD *)this + 24) - *((_DWORD *)this + 22);
  v13 = *((_DWORD *)this + 25) - *((_DWORD *)this + 23);
  v23[0] = 0;
  v23[1] = 0;
  v23[2] = v12;
  v14 = *((_QWORD *)this + 5);
  v23[3] = v13;
  DesktopBackgroundThumbnail = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)v14 + 24LL))(
                                 v14,
                                 v23,
                                 0LL,
                                 0LL);
  if ( DesktopBackgroundThumbnail < 0 )
  {
    v10 = 224LL;
    goto LABEL_6;
  }
  v15 = *v2;
  v16 = (_QWORD *)((char *)this + 48);
  v17 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, GUID *, char *))(*(_QWORD *)*v2 + 104LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 6);
  v21 = 0x100000001LL;
  SysColor = GetSysColor(8);
  v19 = v17(v15, 0LL, SysColor, v21, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, (char *)this + 48);
  DesktopBackgroundThumbnail = v19;
  if ( v19 < 0 )
  {
    v10 = 228LL;
LABEL_16:
    v11 = (unsigned int)v19;
    goto LABEL_7;
  }
  v19 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)*v16 + 32LL))(*v16, v20, 0LL, 0LL);
  DesktopBackgroundThumbnail = v19;
  if ( v19 < 0 )
  {
    v10 = 230LL;
    goto LABEL_16;
  }
  v19 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)*v16 + 24LL))(*v16, v23, 0LL, 0LL);
  DesktopBackgroundThumbnail = v19;
  if ( v19 < 0 )
  {
    v10 = 231LL;
    goto LABEL_16;
  }
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v22);
  return 0LL;
}
