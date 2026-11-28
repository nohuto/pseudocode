/*
 * XREFs of ?UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ @ 0x18002E260
 * Callers:
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x18002DD9C (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 * Callees:
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x18002E620 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x18003A0AC (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?UnLink@DesktopData@@AEAAJXZ @ 0x1805B9E04 (-UnLink@DesktopData@@AEAAJXZ.c)
 */

__int64 __fastcall DesktopData::UnlinkIfEscrowedIconsNecessitate(DesktopData *this)
{
  bool v2; // dl
  unsigned __int64 v3; // rdi
  int Workspace; // eax
  unsigned int v5; // esi
  _QWORD *v6; // rcx
  unsigned __int64 i; // rdx
  unsigned __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // ebx
  int v14; // [rsp+20h] [rbp-38h]
  __int64 v15; // [rsp+30h] [rbp-28h]
  struct WorkspaceData *v16; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !DesktopData::IsLinked(this) )
    return 0LL;
  v2 = 0;
  v3 = 0LL;
  while ( !v2 )
  {
    if ( v3 >= *((_QWORD *)this + 5) )
      return 0LL;
    if ( *(_DWORD *)(*((_QWORD *)this + 8) + 4 * v3) == -1 )
    {
      v9 = 0LL;
      v10 = 0LL;
      do
      {
        if ( v9 >= *((_QWORD *)this + 9) )
          break;
        v11 = *(unsigned int *)(v10 + *((_QWORD *)this + 7) + 8);
        v2 = v11 == v3;
        ++v9;
        v10 += 32LL;
      }
      while ( v11 != v3 );
    }
    else
    {
      v16 = 0LL;
      Workspace = DesktopData::GetWorkspace(this, v3, &v16);
      v5 = Workspace;
      if ( Workspace < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x447,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)Workspace,
          v14);
        return v5;
      }
      v6 = (_QWORD *)*((_QWORD *)this + 7);
      for ( i = 0LL; i < *((_QWORD *)this + 9); ++i )
      {
        if ( *((_DWORD *)v6 + 2) == v3 )
        {
          v15 = *v6;
          if ( COERCE_FLOAT(*v6) < 0.0
            || (float)((float)((float)*((int *)v16 + 6) + *((float *)v16 + 8)) - 1.0) < COERCE_FLOAT(*v6)
            || *((float *)&v15 + 1) < 0.0
            || (float)((float)((float)*((int *)v16 + 7) + *((float *)v16 + 9)) - 1.0) < *((float *)&v15 + 1) )
          {
            v2 = 1;
            goto LABEL_16;
          }
        }
        v6 += 4;
      }
      v2 = 0;
    }
LABEL_16:
    ++v3;
  }
  v12 = DesktopData::UnLink(this);
  v13 = v12;
  if ( v12 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x457,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v12,
    v14);
  return v13;
}
