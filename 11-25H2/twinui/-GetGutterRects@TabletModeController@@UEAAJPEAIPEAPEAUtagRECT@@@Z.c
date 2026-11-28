/*
 * XREFs of ?GetGutterRects@TabletModeController@@UEAAJPEAIPEAPEAUtagRECT@@@Z @ 0x18035A250
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     CreationThreadDispatcher::RunSync__lambda_f4bb99ca2542a2c641a23efc726e9726__&_ @ 0x180359500 (CreationThreadDispatcher--RunSync__lambda_f4bb99ca2542a2c641a23efc726e9726__-_.c)
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@UtagRECT@@@wil@@YA?AV?$unique_ptr@$$BY0A@UtagRECT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z @ 0x1803595E4 (--$make_unique_cotaskmem_nothrow@$$BY0A@UtagRECT@@@wil@@YA-AV-$unique_ptr@$$BY0A@UtagRECT@@U-$fu.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall TabletModeController::GetGutterRects(
        TabletModeController *this,
        unsigned int *a2,
        struct tagRECT **a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64 *); // rdi
  int v9; // eax
  unsigned __int64 v10; // r15
  __int64 v11; // r8
  const char *v12; // r9
  struct tagRECT *v13; // rdi
  unsigned int i; // r14d
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, _QWORD, __int64, GUID *, int *); // rsi
  int v17; // eax
  __int64 v19; // [rsp+30h] [rbp-40h] BYREF
  int v20[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v21; // [rsp+40h] [rbp-30h] BYREF
  __int128 pv; // [rsp+48h] [rbp-28h] BYREF
  struct tagRECT v23; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  *a2 = 0;
  *a3 = 0LL;
  v21 = 0LL;
  *(_QWORD *)&pv = (char *)this - 112;
  *((_QWORD *)&pv + 1) = &v21;
  v5 = CreationThreadDispatcher::RunSync__lambda_f4bb99ca2542a2c641a23efc726e9726____(*((_QWORD *)this + 84), &pv);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D4,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v5);
LABEL_14:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
    return v6;
  }
  v19 = 0LL;
  v7 = v21;
  v8 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 72LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  v9 = v8(v7, &v19);
  v6 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D7,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v9);
LABEL_13:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
    goto LABEL_14;
  }
  v10 = (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 80LL))(v19, 2LL);
  wil::make_unique_cotaskmem_nothrow<tagRECT [0]>(&pv, v10, v11, v12);
  v13 = (struct tagRECT *)pv;
  if ( !(_QWORD)pv )
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1DB,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_13;
  }
  for ( i = 0; i < (unsigned int)v10; ++i )
  {
    *(_QWORD *)v20 = 0LL;
    v15 = v19;
    v16 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, int *))(*(_QWORD *)v19 + 104LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v20);
    v17 = v16(v15, i, 2LL, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, v20);
    v6 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E0,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v17);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v20);
      CoTaskMemFree(v13);
      goto LABEL_13;
    }
    v23 = 0LL;
    (*(void (__fastcall **)(_QWORD, _QWORD, struct tagRECT *))(**(_QWORD **)v20 + 56LL))(*(_QWORD *)v20, 0LL, &v23);
    v13[i] = v23;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v20);
  }
  *a2 = v10;
  *a3 = v13;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
  return 0LL;
}
