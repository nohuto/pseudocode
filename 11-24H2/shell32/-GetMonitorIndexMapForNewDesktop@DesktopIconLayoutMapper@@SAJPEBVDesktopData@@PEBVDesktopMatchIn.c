/*
 * XREFs of ?GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x18004D3AC
 * Callers:
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x18004C3B0 (-GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLa.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180059C4C (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?FindClosestMatchingMonitor@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMatchingWorkspaceMapping@@_KPEA_K@Z @ 0x1805A5328 (-FindClosestMatchingMonitor@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBU.c)
 *     ?FindExactMatchingMonitor@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMatchingWorkspaceMapping@@_KPEA_K@Z @ 0x1805A5390 (-FindExactMatchingMonitor@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMa.c)
 *     ?FindPrimaryMonitorMatch@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMatchingWorkspaceMapping@@_KPEA_K@Z @ 0x1805A546C (-FindPrimaryMonitorMatch@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMat.c)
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
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // rax
  _QWORD *v19; // rcx
  __int64 v20; // rdx
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rax
  int v24; // [rsp+20h] [rbp-98h]
  char v25; // [rsp+30h] [rbp-88h]
  unsigned __int64 v26; // [rsp+38h] [rbp-80h] BYREF
  struct DesktopData *v27; // [rsp+40h] [rbp-78h]
  DesktopData *v28; // [rsp+48h] [rbp-70h]
  unsigned __int64 v29; // [rsp+50h] [rbp-68h]
  unsigned __int64 v30; // [rsp+58h] [rbp-60h]
  bool *v31; // [rsp+60h] [rbp-58h]
  struct WorkspaceData *v32; // [rsp+68h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v27 = a1;
  v5 = 0LL;
  v31 = a5;
  v30 = a4;
  v25 = 0;
  *a5 = 0;
  v7 = (DesktopData *)*((_QWORD *)a2 + 1);
  v8 = *((_BYTE *)a2 + 57) == 0;
  v9 = a4;
  v28 = v7;
  v10 = v8;
  if ( *((_QWORD *)v7 + 5) > a4 )
    v9 = *((_QWORD *)v7 + 5);
  v29 = v9;
  while ( 2 )
  {
    v11 = 0;
    v12 = 0LL;
    v13 = (char *)a3 + 24 * v5 + 8;
    while ( 1 )
    {
      if ( v12 >= v9 )
      {
        v22 = v30;
        goto LABEL_32;
      }
      v14 = v12;
      if ( v10 && (v11 || v12 >= *((_QWORD *)v7 + 5)) )
      {
        v11 = 1;
        v25 = 1;
        v14 = *((_QWORD *)v7 + 5) - 1LL;
      }
      v32 = 0LL;
      Workspace = DesktopData::GetWorkspace(v7, v14, &v32);
      if ( Workspace < 0 )
      {
        v20 = 169LL;
        goto LABEL_36;
      }
      v26 = 0xFFFFLL;
      if ( !v11 )
      {
        v18 = 0LL;
        v19 = (_QWORD *)((char *)a3 + 8);
        while ( v18 < v5 )
        {
          if ( *v19 == v14 )
            goto LABEL_29;
          ++v18;
          v19 += 3;
        }
      }
      if ( v10 )
      {
        if ( v10 == 1 )
        {
          Workspace = DesktopIconLayoutMapper::FindExactMatchingMonitor(v32, v27, a3, v5, &v26);
          if ( Workspace < 0 )
          {
            v20 = 180LL;
            goto LABEL_36;
          }
        }
        else
        {
          if ( v10 != 2 )
            goto LABEL_29;
          Workspace = DesktopIconLayoutMapper::FindClosestMatchingMonitor(
                        (const struct WorkspaceData *)(unsigned int)(v10 - 1),
                        v27,
                        a3,
                        v5,
                        &v26);
          if ( Workspace < 0 )
          {
            v20 = 183LL;
LABEL_36:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v20,
              (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutmapper.cpp",
              (const char *)(unsigned int)Workspace,
              v24);
            return (unsigned int)Workspace;
          }
        }
      }
      else
      {
        Workspace = DesktopIconLayoutMapper::FindPrimaryMonitorMatch(v32, v27, v16, v17, &v26);
        if ( Workspace < 0 )
        {
          v20 = 177LL;
          goto LABEL_36;
        }
      }
      v21 = v26;
      if ( v26 != 0xFFFF )
      {
        *((_DWORD *)v13 + 2) = 0;
        *(_QWORD *)v13 = v14;
        *((_QWORD *)v13 - 1) = v21;
        if ( v11 )
          *((_DWORD *)v13 + 2) = (v14 < v21) + 1;
        v22 = v30;
        ++v5;
        v13 += 24;
        if ( v5 >= v30 || !v10 )
          break;
      }
LABEL_29:
      v7 = v28;
      ++v12;
      v9 = v29;
    }
    v7 = v28;
    v9 = v29;
LABEL_32:
    ++v10;
    if ( v5 < v22 )
      continue;
    break;
  }
  *v31 = v25;
  return 0LL;
}
