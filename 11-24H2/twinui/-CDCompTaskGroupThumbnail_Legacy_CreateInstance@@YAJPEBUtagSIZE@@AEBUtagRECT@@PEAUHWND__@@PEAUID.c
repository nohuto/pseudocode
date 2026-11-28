/*
 * XREFs of ?CDCompTaskGroupThumbnail_Legacy_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAPEAU3@IPEAPEAUIDCompThumbnail@@@Z @ 0x1801C5DDC
 * Callers:
 *     ?CreateTaskGroupThumbnail_Legacy@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEBUtagSIZE@@UtagRECT@@PEAPEAUHWND__@@IPEAPEAU2@@Z @ 0x1801C35C0 (-CreateTaskGroupThumbnail_Legacy@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEBUtagSIZE@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@VCDCompVirtualDesktopThumbnail@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18010F54C (--1-$com_ptr_t@VCDCompVirtualDesktopThumbnail@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VCDCompTaskGroupThumbnail_Legacy@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@AEAPEAPEAU4@AEAI@Details@WRL@Microsoft@@YAJPEAPEAVCDCompTaskGroupThumbnail_Legacy@@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@AEAPEAPEAU6@AEAI@Z @ 0x1801C4450 (--$MakeAndInitialize@VCDCompTaskGroupThumbnail_Legacy@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHW.c)
 *     ??$copy_to@UIDCompThumbnail@@@?$com_ptr_t@VCDCompTaskGroupThumbnail_Legacy@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIDCompThumbnail@@@Z @ 0x1801C505C (--$copy_to@UIDCompThumbnail@@@-$com_ptr_t@VCDCompTaskGroupThumbnail_Legacy@@Uerr_returncode_poli.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDCompTaskGroupThumbnail_Legacy_CreateInstance(
        const struct tagSIZE *a1,
        const struct tagRECT *a2,
        __int64 a3,
        struct IDCompThumbnailParent *a4,
        struct ISwitchThumbnailDeviceManager *a5,
        struct ISwitchThumbnailFactory *a6,
        HWND *a7,
        unsigned int a8,
        struct IDCompThumbnail **a9)
{
  struct IDCompThumbnail **v9; // rdi
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  volatile int *v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  struct tagSIZE *v16; // [rsp+70h] [rbp+20h] BYREF
  __int64 v17; // [rsp+80h] [rbp+30h] BYREF
  struct IDCompThumbnailParent *v18; // [rsp+88h] [rbp+38h] BYREF

  v18 = a4;
  v17 = a3;
  v16 = (struct tagSIZE *)a1;
  v9 = a9;
  *a9 = 0LL;
  a9 = 0LL;
  v10 = Microsoft::WRL::Details::MakeAndInitialize<CDCompTaskGroupThumbnail_Legacy,CDCompTaskGroupThumbnail_Legacy,tagSIZE const * &,tagRECT const &,HWND__ * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &,HWND__ * * &,unsigned int &>(
          &a9,
          &v16,
          (__int64)a2,
          &v17,
          &v18,
          &a5,
          &a6,
          &a7,
          &a8);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 2684LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_6;
  }
  v10 = wil::com_ptr_t<CDCompTaskGroupThumbnail_Legacy,wil::err_returncode_policy>::copy_to<IDCompThumbnail>(
          (__int64 *)&a9,
          v9);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 2685LL;
    goto LABEL_5;
  }
LABEL_6:
  wil::com_ptr_t<CDCompVirtualDesktopThumbnail,wil::err_returncode_policy>::~com_ptr_t<CDCompVirtualDesktopThumbnail,wil::err_returncode_policy>(
    (__int64 *)&a9,
    v13);
  return v11;
}
