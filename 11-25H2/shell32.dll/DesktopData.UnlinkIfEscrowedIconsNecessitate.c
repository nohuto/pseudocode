/*
 * XREFs of ?UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ
 * Callers:
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z
 * Callees:
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?IsLinked@DesktopData@@QEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnLink@DesktopData@@AEAAJXZ
 *     __security_check_cookie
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
  __int64 v14; // [rsp+30h] [rbp-28h]
  struct WorkspaceData *v15; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !DesktopData::IsLinked(this) )
  {
    return 0LL;
  }
  v2 = 0;
  v3 = 0LL;
  while ( !v2 )
  {
    if ( v3 >= *((_QWORD *)this + 5) )
    {
      return 0LL;
    }
    if ( *(_DWORD *)(*((_QWORD *)this + 8) + 4 * v3) == -1 )
    {
      v9 = 0LL;
      v10 = 0LL;
      do
      {
        if ( v9 >= *((_QWORD *)this + 9) )
        {
          break;
        }
        v11 = *(unsigned int *)(v10 + *((_QWORD *)this + 7) + 8);
        v2 = v11 == v3;
        ++v9;
        v10 += 32LL;
      }
      while ( v11 != v3 );
    }
    else
    {
      v15 = 0LL;
      Workspace = DesktopData::GetWorkspace(this, v3, &v15);
      v5 = Workspace;
      if ( Workspace < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1095LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)Workspace);
        return v5;
      }
      v6 = (_QWORD *)*((_QWORD *)this + 7);
      for ( i = 0LL; i < *((_QWORD *)this + 9); ++i )
      {
        if ( *((_DWORD *)v6 + 2) == v3 )
        {
          v14 = *v6;
          if ( COERCE_FLOAT(*v6) < 0.0
            || (float)((float)((float)*((int *)v15 + 6) + *((float *)v15 + 8)) - 1.0) < COERCE_FLOAT(*v6)
            || *((float *)&v14 + 1) < 0.0
            || (float)((float)((float)*((int *)v15 + 7) + *((float *)v15 + 9)) - 1.0) < *((float *)&v14 + 1) )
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
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1111LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v12);
  return v13;
}
