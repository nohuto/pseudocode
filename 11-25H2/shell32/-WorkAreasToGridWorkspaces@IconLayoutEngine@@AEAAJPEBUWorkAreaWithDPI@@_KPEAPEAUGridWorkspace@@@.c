/*
 * XREFs of ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@Z @ 0x18009327C
 * Callers:
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x180092F08 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 *     ?LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x1805B7600 (-LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WorkAreaToGridWorkspace@IconLayoutEngine@@AEAA?AUGridWorkspace@@AEBUWorkAreaWithDPI@@@Z @ 0x18009272C (-WorkAreaToGridWorkspace@IconLayoutEngine@@AEAA-AUGridWorkspace@@AEBUWorkAreaWithDPI@@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x1800B8384 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall IconLayoutEngine::WorkAreasToGridWorkspaces(
        IconLayoutEngine *this,
        const struct WorkAreaWithDPI *a2,
        __int64 a3,
        struct GridWorkspace **a4)
{
  __int64 v5; // rdi
  struct GridWorkspace *v8; // rbx
  unsigned int v9; // ebx
  __int64 v10; // rdx
  struct GridWorkspace *v11; // rbp
  __int64 v12; // xmm1_8
  __int64 v13; // rax
  int v14; // ecx
  __int128 v16; // [rsp+20h] [rbp-78h] BYREF
  __int64 v17; // [rsp+30h] [rbp-68h]
  char v18[24]; // [rsp+38h] [rbp-60h] BYREF
  struct GridWorkspace *v19; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  *a4 = 0LL;
  v5 = a3;
  if ( !*((_DWORD *)this + 38) || !*((_DWORD *)this + 39) )
  {
    v9 = -2147019873;
    v10 = 807LL;
    goto LABEL_10;
  }
  wil::make_unique_nothrow<GridWorkspace [0]>(&v19, a3);
  v8 = v19;
  if ( !v19 )
  {
    v9 = -2147024882;
    v10 = 810LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v9);
    return v9;
  }
  if ( v5 )
  {
    v11 = v19;
    do
    {
      v12 = *((_QWORD *)a2 + 2);
      v16 = *(_OWORD *)a2;
      v17 = v12;
      v13 = IconLayoutEngine::WorkAreaToGridWorkspace(this, (__int64)v18, &v16);
      a2 = (const struct WorkAreaWithDPI *)((char *)a2 + 24);
      v14 = *(_DWORD *)(v13 + 16);
      *(_OWORD *)v11 = *(_OWORD *)v13;
      *((_DWORD *)v11 + 4) = v14;
      v11 = (struct GridWorkspace *)((char *)v11 + 20);
      --v5;
    }
    while ( v5 );
  }
  *a4 = v8;
  return 0LL;
}
