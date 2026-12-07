/*
 * XREFs of ?GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopIconLayoutDataModel::GetIconCount(DesktopIconLayoutDataModel *this, unsigned __int64 *a2)
{
  unsigned __int16 *v4; // r8
  __int64 v5; // r9
  int Desktop; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rdx
  unsigned __int16 *v10; // r8
  __int64 v11; // r9
  DesktopData *v13; // [rsp+30h] [rbp-19h] BYREF
  _UNKNOWN **v14; // [rsp+40h] [rbp-9h] BYREF
  _QWORD v15[3]; // [rsp+48h] [rbp-1h] BYREF
  int v16; // [rsp+60h] [rbp+17h]
  __int64 v17; // [rsp+68h] [rbp+1Fh]
  char v18; // [rsp+70h] [rbp+27h]
  DesktopIconLayoutDataModel *v19; // [rsp+78h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v14 = &off_1805FC608;
  v15[0] = 0LL;
  v15[1] = &v14;
  v15[2] = 0LL;
  v16 = 0;
  v17 = 0LL;
  v18 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v15);
  v19 = this;
  *a2 = 0LL;
  if ( !*((_BYTE *)this + 96) )
  {
    goto LABEL_11;
  }
  Desktop = DesktopIconLayoutDataModel::ValidateDataModelIntegrity(this, 1, v4, v5, 0LL);
  v7 = Desktop;
  if ( Desktop >= 0 )
  {
    v13 = 0LL;
    Desktop = DesktopDictionary::GetDesktop(
                (DesktopIconLayoutDataModel *)((char *)this + 8),
                *((_QWORD *)this + 11),
                &v13);
    v7 = Desktop;
    if ( Desktop < 0 )
    {
      v8 = 124LL;
      goto LABEL_6;
    }
    Desktop = DesktopData::GetIconCount(v13, a2);
    v7 = Desktop;
    if ( Desktop < 0 )
    {
      v8 = 125LL;
      goto LABEL_6;
    }
    Desktop = DesktopIconLayoutDataModel::PostOperationValidate(this, v9, v10, v11);
    v7 = Desktop;
    if ( Desktop < 0 )
    {
      v8 = 127LL;
      goto LABEL_6;
    }
LABEL_11:
    v7 = 0;
    goto LABEL_12;
  }
  v8 = 121LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)(unsigned int)Desktop);
LABEL_12:
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v15);
  return v7;
}
