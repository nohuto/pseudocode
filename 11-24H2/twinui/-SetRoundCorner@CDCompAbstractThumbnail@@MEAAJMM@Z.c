/*
 * XREFs of ?SetRoundCorner@CDCompAbstractThumbnail@@MEAAJMM@Z @ 0x1800A73F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180024834 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDCompAbstractThumbnail::SetRoundCorner(CDCompAbstractThumbnail *this, float a2, float a3)
{
  __int64 *v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  __int64 v14; // [rsp+70h] [rbp+10h] BYREF

  v14 = 0LL;
  v4 = (__int64 *)*((_QWORD *)this + 56);
  v5 = *v4;
  v14 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v5 + 176))(v4, &v14);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4AA,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v6);
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    return v7;
  }
  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 32LL))(v14);
  v7 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4B4,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v8);
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    return v7;
  }
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 64LL))(v14);
  v7 = v9;
  if ( v9 < 0 )
  {
    v12 = 1205LL;
LABEL_38:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v9);
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v14);
    return v7;
  }
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 48LL))(v14);
  v7 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4B6,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v10);
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    return v7;
  }
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 80LL))(v14);
  v7 = v9;
  if ( v9 < 0 )
  {
    v12 = 1207LL;
    goto LABEL_38;
  }
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 96LL))(v14);
  v7 = v9;
  if ( v9 < 0 )
  {
    v12 = 1208LL;
    goto LABEL_38;
  }
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 112LL))(v14);
  v7 = v9;
  if ( v9 < 0 )
  {
    v12 = 1209LL;
    goto LABEL_38;
  }
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 128LL))(v14);
  v7 = v9;
  if ( v9 < 0 )
  {
    v12 = 1210LL;
    goto LABEL_38;
  }
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 144LL))(v14);
  v7 = v9;
  if ( v9 < 0 )
  {
    v12 = 1211LL;
    goto LABEL_38;
  }
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 160LL))(v14);
  v7 = v9;
  if ( v9 < 0 )
  {
    v12 = 1212LL;
    goto LABEL_38;
  }
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 176LL))(v14);
  v7 = v9;
  if ( v9 < 0 )
  {
    v12 = 1213LL;
    goto LABEL_38;
  }
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 192LL))(v14);
  v7 = v9;
  if ( v9 < 0 )
  {
    v12 = 1214LL;
    goto LABEL_38;
  }
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 208LL))(v14);
  v7 = v9;
  if ( v9 < 0 )
  {
    v12 = 1215LL;
    goto LABEL_38;
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this - 1) + 104LL))(*((_QWORD *)this - 1), v14);
  v7 = v9;
  if ( v9 < 0 )
  {
    v12 = 1217LL;
    goto LABEL_38;
  }
  if ( v14 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  return 0LL;
}
