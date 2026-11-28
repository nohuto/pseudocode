/*
 * XREFs of ?SetGutters@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z @ 0x1805A4210
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x1800DD6B4 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180059C4C (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::SetGutters(DesktopData *this, const struct GridWorkspace *a2, unsigned __int64 a3)
{
  unsigned __int64 v6; // rbx
  __int64 *v7; // rdi
  int Workspace; // eax
  unsigned int v9; // esi
  __int64 v10; // xmm0_8
  struct WorkspaceData *v11; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a3 == *((_QWORD *)this + 5) )
  {
    v6 = 0LL;
    v7 = (__int64 *)((char *)a2 + 8);
    while ( v6 < a3 )
    {
      v11 = 0LL;
      Workspace = DesktopData::GetWorkspace(this, v6, &v11);
      v9 = Workspace;
      if ( Workspace < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x27E,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)Workspace);
        return v9;
      }
      v10 = *v7;
      ++v6;
      v7 = (__int64 *)((char *)v7 + 20);
      *((_QWORD *)v11 + 4) = v10;
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x27A,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
