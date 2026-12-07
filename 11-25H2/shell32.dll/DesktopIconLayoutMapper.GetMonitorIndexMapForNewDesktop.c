/*
 * XREFs of ?GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z
 * Callers:
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z
 * Callees:
 *     ?FindClosestMatchingMonitor@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMatchingWorkspaceMapping@@_KPEA_K@Z
 *     ?FindExactMatchingMonitor@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMatchingWorkspaceMapping@@_KPEA_K@Z
 *     ?FindPrimaryMonitorMatch@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMatchingWorkspaceMapping@@_KPEA_K@Z
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall DesktopIconLayoutMapper::GetMonitorIndexMapForNewDesktop(
        const struct DesktopData *a1,
        const struct DesktopMatchInformation *a2,
        struct MatchingWorkspaceMapping *a3,
        unsigned __int64 a4,
        bool *a5)
{
  unsigned __int64 v5; // rdi
  DesktopData *v7; // rcx
  bool v8; // zf
  unsigned __int64 v9; // rdx
  int v10; // ebp
  char v11; // r12
  unsigned __int64 v12; // r15
  char *v13; // r14
  unsigned __int64 v14; // rsi
  int Workspace; // ebx
  const struct MatchingWorkspaceMapping *v16; // r8
  __int64 v17; // r9
  unsigned __int64 v18; // rax
  _QWORD *v19; // rcx
  __int64 v20; // rdx
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rax
  char v24; // [rsp+30h] [rbp-88h]
  unsigned __int64 v25; // [rsp+38h] [rbp-80h] BYREF
  struct DesktopData *v26; // [rsp+40h] [rbp-78h]
  DesktopData *v27; // [rsp+48h] [rbp-70h]
  unsigned __int64 v28; // [rsp+50h] [rbp-68h]
  unsigned __int64 v29; // [rsp+58h] [rbp-60h]
  bool *v30; // [rsp+60h] [rbp-58h]
  struct WorkspaceData *v31; // [rsp+68h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v26 = a1;
  v5 = 0LL;
  v30 = a5;
  v29 = a4;
  v24 = 0;
  *a5 = 0;
  v7 = (DesktopData *)*((_QWORD *)a2 + 1);
  v8 = *((_BYTE *)a2 + 57) == 0;
  v9 = a4;
  v27 = v7;
  v10 = v8;
  if ( *((_QWORD *)v7 + 5) > a4 )
  {
    v9 = *((_QWORD *)v7 + 5);
  }
  v28 = v9;
  while ( 2 )
  {
    v11 = 0;
    v12 = 0LL;
    v13 = (char *)a3 + 24 * v5 + 8;
    while ( 1 )
    {
      if ( v12 >= v9 )
      {
        v22 = v29;
        goto LABEL_32;
      }
      v14 = v12;
      if ( v10 && (v11 || v12 >= *((_QWORD *)v7 + 5)) )
      {
        v11 = 1;
        v24 = 1;
        v14 = *((_QWORD *)v7 + 5) - 1LL;
      }
      v31 = 0LL;
      Workspace = DesktopData::GetWorkspace(v7, v14, &v31);
      if ( Workspace < 0 )
      {
        v20 = 169LL;
        goto LABEL_36;
      }
      v25 = 0xFFFFLL;
      if ( !v11 )
      {
        v18 = 0LL;
        v19 = (_QWORD *)((char *)a3 + 8);
        while ( v18 < v5 )
        {
          if ( *v19 == v14 )
          {
            goto LABEL_29;
          }
          ++v18;
          v19 += 3;
        }
      }
      if ( v10 )
      {
        if ( v10 == 1 )
        {
          Workspace = DesktopIconLayoutMapper::FindExactMatchingMonitor(v31, v26, a3, v5, &v25);
          if ( Workspace < 0 )
          {
            v20 = 180LL;
            goto LABEL_36;
          }
        }
        else
        {
          if ( v10 != 2 )
          {
            goto LABEL_29;
          }
          Workspace = DesktopIconLayoutMapper::FindClosestMatchingMonitor(
                        (const struct WorkspaceData *)(unsigned int)(v10 - 1),
                        v26,
                        a3,
                        v5,
                        &v25);
          if ( Workspace < 0 )
          {
            v20 = 183LL;
LABEL_36:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v20,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutmapper.cpp",
              (const char *)(unsigned int)Workspace);
            return (unsigned int)Workspace;
          }
        }
      }
      else
      {
        Workspace = DesktopIconLayoutMapper::FindPrimaryMonitorMatch(v31, v26, v16, v17, &v25);
        if ( Workspace < 0 )
        {
          v20 = 177LL;
          goto LABEL_36;
        }
      }
      v21 = v25;
      if ( v25 != 0xFFFF )
      {
        *((_DWORD *)v13 + 2) = 0;
        *(_QWORD *)v13 = v14;
        *((_QWORD *)v13 - 1) = v21;
        if ( v11 )
        {
          *((_DWORD *)v13 + 2) = (v14 < v21) + 1;
        }
        v22 = v29;
        ++v5;
        v13 += 24;
        if ( v5 >= v29 || !v10 )
        {
          break;
        }
      }
LABEL_29:
      v7 = v27;
      ++v12;
      v9 = v28;
    }
    v7 = v27;
    v9 = v28;
LABEL_32:
    ++v10;
    if ( v5 < v22 )
    {
      continue;
    }
    break;
  }
  *v30 = v24;
  return 0LL;
}
