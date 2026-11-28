/*
 * XREFs of ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18004E5B0
 * Callers:
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x18005B9D0 (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 * Callees:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x18004D778 (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 *     ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18004E74C (-SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x18004FDB8 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x1800515E4 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180051A10 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180052DA4 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopIconLayoutDataModel::SetIcons(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned __int16 *v8; // r8
  unsigned __int64 v9; // r9
  int v10; // eax
  unsigned int v11; // ebx
  unsigned __int64 v12; // rcx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // [rsp+20h] [rbp-60h]
  int v20; // [rsp+20h] [rbp-60h]
  int v21; // [rsp+20h] [rbp-60h]
  _UNKNOWN **v22; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v23[3]; // [rsp+38h] [rbp-48h] BYREF
  int v24; // [rsp+50h] [rbp-30h]
  __int64 v25; // [rsp+58h] [rbp-28h]
  char v26; // [rsp+60h] [rbp-20h]
  __int64 v27; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v22 = &off_1805FC608;
  v23[0] = 0LL;
  v23[1] = &v22;
  v23[2] = 0LL;
  v24 = 0;
  v25 = 0LL;
  v26 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v23);
  v27 = a1;
  if ( !*(_BYTE *)(a1 + 96) )
    goto LABEL_7;
  v10 = DesktopIconLayoutDataModel::ValidateDataModelIntegrity((DesktopIconLayoutDataModel *)a1, 1, v8, v9, 0LL);
  v11 = v10;
  if ( v10 < 0 )
  {
    v17 = (unsigned int)v10;
    v18 = 165LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (const char *)v17,
      v19);
    goto LABEL_8;
  }
  v12 = *(_QWORD *)(a1 + 88);
  if ( v12 >= *(_QWORD *)(a1 + 64) )
  {
    v11 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x80070057LL,
      v19);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x80070057LL,
      v20);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF3,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)0x80070057LL,
      v21);
    v17 = 2147942487LL;
    v18 = 168LL;
    goto LABEL_10;
  }
  v13 = DesktopData::SetIcons(*(_QWORD *)(*(_QWORD *)(a1 + 56) + 8 * v12), a2, a3, a4);
  v11 = v13;
  if ( v13 < 0 )
  {
    v17 = (unsigned int)v13;
    v18 = 169LL;
    goto LABEL_10;
  }
  v14 = DesktopIconLayoutDataModel::EscrowWaitComplete((DesktopIconLayoutDataModel *)a1);
  v11 = v14;
  if ( v14 < 0 )
  {
    v17 = (unsigned int)v14;
    v18 = 171LL;
    goto LABEL_10;
  }
  v15 = DesktopIconLayoutDataModel::PostOperationValidate((DesktopIconLayoutDataModel *)a1);
  v11 = v15;
  if ( v15 < 0 )
  {
    v17 = (unsigned int)v15;
    v18 = 173LL;
    goto LABEL_10;
  }
LABEL_7:
  v11 = 0;
LABEL_8:
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v23);
  return v11;
}
