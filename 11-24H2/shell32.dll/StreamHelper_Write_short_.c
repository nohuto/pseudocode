/*
 * XREFs of ??$StreamHelper_Write@F@@YAJFPEAGPEAUIStream@@PEBG2@Z
 * Callers:
 *     ?Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall StreamHelper_Write<short>(__int16 a1, __int64 a2, struct IStream *a3)
{
  struct IStreamVtbl *lpVtbl; // rax
  int v4; // eax
  unsigned int v5; // ebx
  __int16 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v7 = a1;
  if ( !a3 )
  {
    return 0LL;
  }
  lpVtbl = a3->lpVtbl;
  v8 = 0;
  v4 = ((__int64 (__fastcall *)(struct IStream *, __int16 *, __int64, int *))lpVtbl->Write)(a3, &v7, 2LL, &v8);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    17LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)(unsigned int)v4);
  return v5;
}
