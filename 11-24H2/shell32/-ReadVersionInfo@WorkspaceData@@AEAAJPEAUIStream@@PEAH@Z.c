/*
 * XREFs of ?ReadVersionInfo@WorkspaceData@@AEAAJPEAUIStream@@PEAH@Z @ 0x180222F60
 * Callers:
 *     ?Deserialize@WorkspaceData@@UEAAJPEAUIStream@@@Z @ 0x1801A9A20 (-Deserialize@WorkspaceData@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z @ 0x1800DC664 (--$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1802C4018 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall WorkspaceData::ReadVersionInfo(WorkspaceData *this, struct IStream *a2, int *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  char *v7; // [rsp+28h] [rbp-20h]
  char *v8; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0;
  LODWORD(v8) = 0;
  v4 = StreamHelper_Read<int>((__int64)&v8, (__int64 *)a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x66,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  if ( (unsigned int)((_DWORD)v8 - 65537) > 1 )
  {
    LODWORD(v7) = (_DWORD)v8;
    v5 = -2147023881;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x6A,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)0x800703F7LL,
      (int)"WorkspaceData::ReadVersionInfo fails due to %d",
      v7);
    return v5;
  }
  *a3 = (int)v8;
  return 0LL;
}
