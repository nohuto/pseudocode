/*
 * XREFs of ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z @ 0x1800DD500
 * Callers:
 *     <none>
 * Callees:
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x18004FDB8 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x1800515E4 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180051A10 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180052DA4 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x1800DD6B4 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x1800DDD94 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopIconLayoutDataModel::SetDesktop(
        DesktopIconLayoutDataModel *this,
        const struct GridWorkspace *a2,
        unsigned __int64 a3,
        bool *a4)
{
  unsigned __int16 *v8; // r8
  __int64 v9; // r9
  int Desktop; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // r9
  __int64 *unique; // rax
  unsigned __int64 v15; // r9
  __int64 v16; // rcx
  void *v17; // rax
  void *v18; // rcx
  unsigned __int16 *v19; // r8
  unsigned __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rax
  void *lpMem[2]; // [rsp+40h] [rbp-39h] BYREF
  _UNKNOWN **v25; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v26[3]; // [rsp+58h] [rbp-21h] BYREF
  int v27; // [rsp+70h] [rbp-9h]
  __int64 v28; // [rsp+78h] [rbp-1h]
  char v29; // [rsp+80h] [rbp+7h]
  DesktopIconLayoutDataModel *v30; // [rsp+88h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v25 = &off_1805FC608;
  v26[0] = 0LL;
  v26[1] = &v25;
  v26[2] = 0LL;
  v27 = 0;
  v28 = 0LL;
  v29 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v26);
  v30 = this;
  if ( !a3 )
    goto LABEL_18;
  Desktop = DesktopIconLayoutDataModel::ValidateDataModelIntegrity(this, 0, v8, v9, 0LL);
  v11 = Desktop;
  if ( Desktop >= 0 )
  {
    lpMem[0] = 0LL;
    Desktop = DesktopMatcher::FindOrCreateDesktop(
                (DesktopIconLayoutDataModel *)((char *)this + 8),
                a2,
                a3,
                (unsigned __int64 *)lpMem,
                (bool *)this + 96,
                a4,
                *((_QWORD *)this + 11));
    v11 = Desktop;
    if ( Desktop < 0 )
    {
      v12 = 91LL;
      goto LABEL_6;
    }
    *((void **)this + 11) = lpMem[0];
    *((_QWORD *)this + 15) = 0LL;
    unique = (__int64 *)wil::make_unique_nothrow<GridWorkspace [0]>(lpMem, a3);
    v16 = *unique;
    *unique = 0LL;
    v17 = (void *)*((_QWORD *)this + 14);
    *((_QWORD *)this + 14) = v16;
    if ( v17 )
      CZeroInitNew::operator delete(v17);
    v18 = lpMem[0];
    lpMem[0] = 0LL;
    if ( v18 )
      CZeroInitNew::operator delete(v18);
    if ( !*((_QWORD *)this + 14) )
    {
      v11 = -2147024882;
      v13 = 2147942414LL;
      v12 = 98LL;
      goto LABEL_7;
    }
    v19 = 0LL;
    v20 = a3;
    do
    {
      v21 = *(unsigned int *)((char *)a2 + (_QWORD)v19 + 16);
      v22 = *((_QWORD *)this + 14);
      *(_OWORD *)((char *)v19 + v22) = *(_OWORD *)((char *)a2 + (_QWORD)v19);
      *(_DWORD *)((char *)v19 + v22 + 16) = v21;
      v19 += 10;
      --v20;
    }
    while ( v20 );
    *((_QWORD *)this + 15) = a3;
    Desktop = DesktopIconLayoutDataModel::PostOperationValidate(this, v21, v19, v15);
    v11 = Desktop;
    if ( Desktop < 0 )
    {
      v12 = 105LL;
      goto LABEL_6;
    }
LABEL_18:
    v11 = 0;
    goto LABEL_19;
  }
  v12 = 88LL;
LABEL_6:
  v13 = (unsigned int)Desktop;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)v13);
LABEL_19:
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v26);
  return v11;
}
