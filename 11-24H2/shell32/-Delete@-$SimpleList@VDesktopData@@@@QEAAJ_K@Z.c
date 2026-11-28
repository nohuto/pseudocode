/*
 * XREFs of ?Delete@?$SimpleList@VDesktopData@@@@QEAAJ_K@Z @ 0x1805A34DC
 * Callers:
 *     ?RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z @ 0x18011CB60 (-RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateIndex@?$SimpleList@VDesktopData@@@@QEBAJ_K@Z @ 0x1800DBD00 (-ValidateIndex@-$SimpleList@VDesktopData@@@@QEBAJ_K@Z.c)
 *     ??_GDesktopData@@QEAAPEAXI@Z @ 0x1801C5E00 (--_GDesktopData@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall SimpleList<DesktopData>::Delete(_QWORD *a1, unsigned __int64 a2)
{
  int v4; // eax
  unsigned int v5; // edi
  DesktopData *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = SimpleList<DesktopData>::ValidateIndex((__int64)a1, a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = *(DesktopData **)(*a1 + 8 * a2);
    if ( v7 )
      DesktopData::`scalar deleting destructor'(v7);
    *(_QWORD *)(*a1 + 8 * a2) = *(_QWORD *)(*a1 + 8LL * a1[1] - 8);
    *(_QWORD *)(*a1 + 8LL * a1[1]-- - 8) = 0LL;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
