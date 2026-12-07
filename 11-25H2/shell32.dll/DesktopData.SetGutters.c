/*
 * XREFs of ?SetGutters@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z
 * Callees:
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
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
          638LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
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
      634LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
