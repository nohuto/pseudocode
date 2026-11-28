/*
 * XREFs of ?Deserialize@GridWorkspaceWorker@@UEAAJPEAUIStream@@@Z @ 0x1805B91C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GridWorkspaceWorker::Deserialize(GridWorkspaceWorker *this, struct IStream *a2)
{
  struct IStreamVtbl *lpVtbl; // rax
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  struct IStreamVtbl *v9; // rax
  int v10; // eax
  int v11; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  lpVtbl = a2->lpVtbl;
  v11 = 0;
  v5 = ((__int64 (__fastcall *)(struct IStream *, char *, __int64, int *))lpVtbl->Read)(a2, (char *)this + 8, 8LL, &v11);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)(unsigned int)v5);
    v7 = 18LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
      (const char *)v6);
    return v6;
  }
  v9 = a2->lpVtbl;
  v11 = 0;
  v10 = ((__int64 (__fastcall *)(struct IStream *, char *, __int64, int *))v9->Read)(a2, (char *)this + 24, 4LL, &v11);
  v6 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)(unsigned int)v10);
    v7 = 19LL;
    goto LABEL_3;
  }
  return 0LL;
}
