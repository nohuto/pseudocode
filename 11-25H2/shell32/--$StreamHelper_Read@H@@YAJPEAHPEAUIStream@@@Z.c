/*
 * XREFs of ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z @ 0x1800ACBF4
 * Callers:
 *     ?Deserialize@IconNameTable@@UEAAJPEAUIStream@@@Z @ 0x1800AC2D0 (-Deserialize@IconNameTable@@UEAAJPEAUIStream@@@Z.c)
 *     ?ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z @ 0x1800AC828 (-ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z.c)
 *     ?ReadVersionInfo@WorkspaceData@@AEAAJPEAUIStream@@PEAH@Z @ 0x18021FF88 (-ReadVersionInfo@WorkspaceData@@AEAAJPEAUIStream@@PEAH@Z.c)
 *     ?ReadVersionInfo@DesktopData@@AEAAJPEAUIStream@@@Z @ 0x180226588 (-ReadVersionInfo@DesktopData@@AEAAJPEAUIStream@@@Z.c)
 *     ?Deserialize@DesktopDictionary@@UEAAJPEAUIStream@@@Z @ 0x1805B9090 (-Deserialize@DesktopDictionary@@UEAAJPEAUIStream@@@Z.c)
 *     ?ReadShift@WorkspaceData@@AEAAJPEAUIStream@@@Z @ 0x1805B9520 (-ReadShift@WorkspaceData@@AEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall StreamHelper_Read<int>(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *a2;
  v6 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, int *))(v2 + 24))(a2, a1, 4LL, &v6);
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
