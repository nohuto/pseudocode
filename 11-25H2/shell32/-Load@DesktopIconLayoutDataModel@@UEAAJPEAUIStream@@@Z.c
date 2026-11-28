/*
 * XREFs of ?Load@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x1801BE870
 * Callers:
 *     <none>
 * Callees:
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x180030248 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180031EA0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180033234 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x1801BE954 (-Clear@-$SimpleList@VDesktopData@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopIconLayoutDataModel::Load(DesktopIconLayoutDataModel *this, struct IStream *a2)
{
  int v4; // eax
  __int64 v5; // rdx
  unsigned __int16 *v6; // r8
  unsigned __int64 v7; // r9
  unsigned int v8; // ebx
  __int64 v9; // rdx
  _UNKNOWN **v11; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v12[3]; // [rsp+28h] [rbp-50h] BYREF
  int v13; // [rsp+40h] [rbp-38h]
  __int64 v14; // [rsp+48h] [rbp-30h]
  char v15; // [rsp+50h] [rbp-28h]
  DesktopIconLayoutDataModel *v16; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v11 = &off_180626960;
  v12[0] = 0LL;
  v12[1] = &v11;
  v12[2] = 0LL;
  v13 = 0;
  v14 = 0LL;
  v15 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v12);
  v16 = this;
  *((_BYTE *)this + 96) = 0;
  SimpleList<DesktopData>::Clear((char *)this + 56);
  v4 = (*(__int64 (__fastcall **)(char *, struct IStream *))(*((_QWORD *)this + 1) + 8LL))((char *)this + 8, a2);
  v8 = v4;
  if ( v4 >= 0 )
  {
    v4 = DesktopIconLayoutDataModel::PostOperationValidate(this, v5, v6, v7);
    v8 = v4;
    if ( v4 >= 0 )
    {
      v8 = 0;
      goto LABEL_7;
    }
    v9 = 19LL;
  }
  else
  {
    v9 = 17LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)(unsigned int)v4);
LABEL_7:
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v12);
  return v8;
}
