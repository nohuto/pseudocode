/*
 * XREFs of ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x1801172BC
 * Callers:
 *     ?ResolveLink@DesktopData@@QEAAJPEBVDesktopDictionary@@PEA_N@Z @ 0x180033E38 (-ResolveLink@DesktopData@@QEAAJPEBVDesktopDictionary@@PEA_N@Z.c)
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800382D0 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z @ 0x180117080 (-RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z.c)
 *     ?WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x180117154 (-WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x18003A0AC (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::ShouldSerialize(DesktopData *this, bool *a2)
{
  char v4; // di
  char v5; // r14
  char v6; // r15
  unsigned __int64 v7; // rbp
  bool v8; // r12
  __int64 v9; // rax
  struct WorkspaceData *v10; // rcx
  int Workspace; // eax
  unsigned int v12; // esi
  __int64 v13; // rsi
  unsigned __int64 i; // rbp
  int v15; // eax
  unsigned int v16; // r14d
  bool v17; // al
  struct WorkspaceData *v19; // [rsp+28h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0LL;
  *a2 = 0;
  v8 = *((_BYTE *)this + 84) == 0;
  while ( v7 < *((_QWORD *)this + 5) )
  {
    v9 = *((_QWORD *)this + 4);
    v19 = 0LL;
    v10 = *(struct WorkspaceData **)(v9 + 8 * v7);
    v19 = v10;
    if ( *((_DWORD *)v10 + 14) || *((_DWORD *)v10 + 15) )
      v6 = 1;
    Workspace = DesktopData::GetWorkspace(this, v7, &v19);
    v12 = Workspace;
    if ( Workspace < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x111,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)Workspace);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x474,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)v12);
      return v12;
    }
    if ( !*((_QWORD *)v19 + 9) )
    {
      if ( (*((_BYTE *)v19 + 40) & 1) == 0 )
      {
        v5 = 1;
        goto LABEL_11;
      }
      v4 = 1;
    }
    if ( v5 )
      v4 = 1;
LABEL_11:
    ++v7;
  }
  if ( *((_BYTE *)this + 84) )
  {
    v17 = v8;
    if ( v4 )
      v17 = 1;
  }
  else
  {
    v13 = 0LL;
    if ( *((_QWORD *)this + 7) )
    {
      v13 = *((_QWORD *)this + 9);
    }
    else
    {
      for ( i = 0LL; i < *((_QWORD *)this + 5); ++i )
      {
        v19 = 0LL;
        v15 = DesktopData::GetWorkspace(this, i, &v19);
        v16 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x144,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)v15);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x479,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)v16);
          return v16;
        }
        v13 += *((_QWORD *)v19 + 9);
      }
    }
    v17 = v13 != 0;
    if ( *((_QWORD *)this + 11) && *((DesktopData **)this + 11) != this && !v4 && !v6 )
      v17 = 0;
  }
  *a2 = v17;
  return 0LL;
}
