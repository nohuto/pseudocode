/*
 * XREFs of ??$StreamHelper_Write@F@@YAJFPEAGPEAUIStream@@PEBG2@Z @ 0x1800B254C
 * Callers:
 *     ?Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800563A0 (-Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall StreamHelper_Write<short>(__int16 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rax
  int v4; // eax
  unsigned int v5; // ebx
  __int16 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v7 = a1;
  if ( !a3 )
    return 0LL;
  v3 = *a3;
  v8 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64 *, __int16 *, __int64, int *))(v3 + 32))(a3, &v7, 2LL, &v8);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x11,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)(unsigned int)v4);
  return v5;
}
