/*
 * XREFs of ??$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z @ 0x1800DC4B0
 * Callers:
 *     ?ReadIcons@WorkspaceData@@AEAAJPEAUIStream@@@Z @ 0x1800DB930 (-ReadIcons@WorkspaceData@@AEAAJPEAUIStream@@@Z.c)
 *     ?ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z @ 0x1800DBB8C (-ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z.c)
 *     ?ReadIcons@IconNameTable@@AEAAJPEAUIStream@@@Z @ 0x1800DBF10 (-ReadIcons@IconNameTable@@AEAAJPEAUIStream@@@Z.c)
 *     ?ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z @ 0x1800DC298 (-ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall StreamHelper_Read<unsigned __int64>(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *a2;
  v6 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, int *))(v2 + 24))(a2, a1, 8LL, &v6);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3C,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)(unsigned int)v3);
  return v4;
}
