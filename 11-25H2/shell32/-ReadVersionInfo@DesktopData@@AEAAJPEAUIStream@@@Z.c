/*
 * XREFs of ?ReadVersionInfo@DesktopData@@AEAAJPEAUIStream@@@Z @ 0x180226588
 * Callers:
 *     ?Deserialize@DesktopData@@UEAAJPEAUIStream@@@Z @ 0x1800AC3B0 (-Deserialize@DesktopData@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z @ 0x1800ACBF4 (--$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1802C5898 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall DesktopData::ReadVersionInfo(DesktopData *this, struct IStream *a2)
{
  _DWORD *v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  char *v6; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (_DWORD *)((char *)this + 96);
  v3 = StreamHelper_Read<int>((__int64)this + 96, (__int64 *)a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3AE,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  if ( (unsigned int)(*v2 - 65537) > 1 )
  {
    LODWORD(v6) = *v2;
    v4 = -2147023881;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x3B2,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x800703F7LL,
      (int)"DesktopData::ReadVersionInfo fails due to %d",
      v6);
    return v4;
  }
  return 0LL;
}
