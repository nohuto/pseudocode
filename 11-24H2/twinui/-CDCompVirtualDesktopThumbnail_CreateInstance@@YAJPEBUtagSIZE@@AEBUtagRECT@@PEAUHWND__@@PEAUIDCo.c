/*
 * XREFs of ?CDCompVirtualDesktopThumbnail_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAPEAUIDCompThumbnail@@@Z @ 0x1800CEBE0
 * Callers:
 *     ?CreateVirtualDesktopThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEBUtagSIZE@@UtagRECT@@PEAPEAU2@@Z @ 0x1801C3690 (-CreateVirtualDesktopThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEBUtagSIZE@@U.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCDCompVirtualDesktopThumbnail@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompVirtualDesktopThumbnail@@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x180043888 (--$MakeAndInitialize@VCDCompVirtualDesktopThumbnail@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompMultiWindowThumbnail@@UIVirtualDesktopThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180043AB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompMultiWindo.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompMultiWindowThumbnail@@UIVirtualDesktopThumbnail@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompMultiWindowThumbnail@@UIVirtualDesktopThumbnail@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800C689C (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompMultiWind.c)
 *     ??1?$com_ptr_t@VCDCompVirtualDesktopThumbnail@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18010F54C (--1-$com_ptr_t@VCDCompVirtualDesktopThumbnail@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDCompVirtualDesktopThumbnail_CreateInstance(
        const struct tagSIZE *a1,
        const struct tagRECT *a2,
        __int64 a3,
        struct IDCompThumbnailParent *a4,
        struct ISwitchThumbnailDeviceManager *a5,
        struct ISwitchThumbnailFactory *a6,
        struct IDCompThumbnail **a7)
{
  struct IDCompThumbnail **v7; // rdi
  int v8; // eax
  unsigned int v9; // ebx
  volatile int *v10; // rdx
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct tagSIZE *v14; // [rsp+60h] [rbp+20h] BYREF
  __int64 v15; // [rsp+70h] [rbp+30h] BYREF
  struct IDCompThumbnailParent *v16; // [rsp+78h] [rbp+38h] BYREF

  v16 = a4;
  v15 = a3;
  v14 = (struct tagSIZE *)a1;
  v7 = a7;
  *a7 = 0LL;
  a7 = 0LL;
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CDCompVirtualDesktopThumbnail,CDCompVirtualDesktopThumbnail,tagSIZE const * &,tagRECT const &,HWND__ * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
         &a7,
         &v14,
         (__int64)a2,
         &v15,
         &v16,
         &a5,
         &a6);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( a7 )
    {
      v11 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompMultiWindowThumbnail,IVirtualDesktopThumbnail>>(
              (__int64)a7,
              &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
              v7);
      v9 = v11;
      if ( v11 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA4F,
          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (const char *)(unsigned int)v11);
    }
    else
    {
      *v7 = 0LL;
      v9 = 0;
    }
    wil::com_ptr_t<CDCompVirtualDesktopThumbnail,wil::err_returncode_policy>::~com_ptr_t<CDCompVirtualDesktopThumbnail,wil::err_returncode_policy>(&a7);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA4E,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v8);
    if ( a7 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompMultiWindowThumbnail,IVirtualDesktopThumbnail>::Release(
        (__int64)a7,
        v10);
  }
  return v9;
}
