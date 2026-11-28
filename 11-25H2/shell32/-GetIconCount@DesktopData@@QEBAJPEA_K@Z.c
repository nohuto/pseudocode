/*
 * XREFs of ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x18003BD80
 * Callers:
 *     ?FixupShiftedLinkProblems@DesktopData@@QEAAJXZ @ 0x18002E3FC (-FixupShiftedLinkProblems@DesktopData@@QEAAJXZ.c)
 *     ?GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z @ 0x1801942B0 (-GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x1805B9594 (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x1805B97D4 (-LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x18003A0AC (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::GetIconCount(DesktopData *this, unsigned __int64 *a2)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 i; // rdi
  int Workspace; // eax
  unsigned int v7; // ebp
  struct WorkspaceData *v9; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = 0LL;
  if ( *((_QWORD *)this + 7) )
  {
    v2 = *((_QWORD *)this + 9);
  }
  else
  {
    for ( i = 0LL; i < *((_QWORD *)this + 5); ++i )
    {
      v9 = 0LL;
      Workspace = DesktopData::GetWorkspace(this, i, &v9);
      v7 = Workspace;
      if ( Workspace < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x144,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)Workspace);
        return v7;
      }
      v2 += *((_QWORD *)v9 + 9);
    }
  }
  *a2 = v2;
  return 0LL;
}
