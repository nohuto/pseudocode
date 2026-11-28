/*
 * XREFs of ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z @ 0x1801D1580
 * Callers:
 *     <none>
 * Callees:
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x180030248 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x180031A74 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180031EA0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180033234 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x18003357C (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x1800B8304 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopIconLayoutDataModel::GetIcons(
        DesktopIconLayoutDataModel *this,
        struct IconGridItem *a2,
        unsigned __int64 a3)
{
  unsigned __int16 *v6; // r8
  __int64 v7; // r9
  int Desktop; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rdx
  unsigned __int16 *v12; // r8
  unsigned __int64 v13; // r9
  DesktopData *v15; // [rsp+30h] [rbp-19h] BYREF
  _UNKNOWN **v16; // [rsp+40h] [rbp-9h] BYREF
  _QWORD v17[3]; // [rsp+48h] [rbp-1h] BYREF
  int v18; // [rsp+60h] [rbp+17h]
  __int64 v19; // [rsp+68h] [rbp+1Fh]
  char v20; // [rsp+70h] [rbp+27h]
  DesktopIconLayoutDataModel *v21; // [rsp+78h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v16 = &off_1806101B8;
  v17[0] = 0LL;
  v17[1] = &v16;
  v17[2] = 0LL;
  v18 = 0;
  v19 = 0LL;
  v20 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v17);
  v21 = this;
  if ( !*((_BYTE *)this + 96) )
    goto LABEL_11;
  Desktop = DesktopIconLayoutDataModel::ValidateDataModelIntegrity(this, 1, v6, v7, 0LL);
  v9 = Desktop;
  if ( Desktop >= 0 )
  {
    v15 = 0LL;
    Desktop = DesktopDictionary::GetDesktop(
                (DesktopIconLayoutDataModel *)((char *)this + 8),
                *((_QWORD *)this + 11),
                &v15);
    v9 = Desktop;
    if ( Desktop < 0 )
    {
      v10 = 146LL;
      goto LABEL_6;
    }
    Desktop = DesktopData::GetIcons(v15, a2, a3);
    v9 = Desktop;
    if ( Desktop < 0 )
    {
      v10 = 147LL;
      goto LABEL_6;
    }
    Desktop = DesktopIconLayoutDataModel::PostOperationValidate(this, v11, v12, v13);
    v9 = Desktop;
    if ( Desktop < 0 )
    {
      v10 = 149LL;
      goto LABEL_6;
    }
LABEL_11:
    v9 = 0;
    goto LABEL_12;
  }
  v10 = 143LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)(unsigned int)Desktop);
LABEL_12:
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v17);
  return v9;
}
