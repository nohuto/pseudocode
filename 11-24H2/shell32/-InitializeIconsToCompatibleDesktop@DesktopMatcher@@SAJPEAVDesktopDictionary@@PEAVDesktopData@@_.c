/*
 * XREFs of ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x18004BFB0
 * Callers:
 *     ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z @ 0x18004BDB0 (-RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z.c)
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x1800DD6B4 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 * Callees:
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x18004C3B0 (-GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLa.c)
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x18004D600 (-CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x18004E190 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180059C4C (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?IsDesktopLinkTarget@DesktopDictionary@@QEBAJPEBVDesktopData@@PEA_N@Z @ 0x18012F350 (-IsDesktopLinkTarget@DesktopDictionary@@QEBAJPEBVDesktopData@@PEA_N@Z.c)
 *     ?LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ @ 0x1801ACE34 (-LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopMatcher::InitializeIconsToCompatibleDesktop(
        struct DesktopDictionary *a1,
        struct DesktopData *a2,
        bool a3,
        const struct DesktopData *a4,
        bool *a5,
        bool *a6)
{
  DesktopData *v6; // r14
  __int64 v8; // rdi
  unsigned __int64 i; // rbx
  int Workspace; // eax
  unsigned int v11; // r15d
  int v12; // r12d
  int j; // r13d
  int v14; // r15d
  char v15; // di
  unsigned __int64 k; // rbx
  struct DesktopData *v17; // rdx
  int Compatibility; // eax
  unsigned int v19; // r14d
  int v20; // edx
  void *v22; // rcx
  int v23; // edx
  int v24; // eax
  unsigned int v25; // ebx
  bool *v26; // r15
  void *v27; // rcx
  void *v28; // rcx
  int IsDesktopLinkTarget; // eax
  void *v30; // rcx
  int v31; // eax
  int v32; // [rsp+20h] [rbp-79h]
  int v33; // [rsp+20h] [rbp-79h]
  int v34; // [rsp+20h] [rbp-79h]
  int v35; // [rsp+20h] [rbp-79h]
  bool v36; // [rsp+30h] [rbp-69h] BYREF
  bool v37; // [rsp+31h] [rbp-68h]
  bool *v38; // [rsp+38h] [rbp-61h]
  bool *v39; // [rsp+40h] [rbp-59h]
  struct WorkspaceData *v40; // [rsp+48h] [rbp-51h] BYREF
  DesktopDictionary *v41; // [rsp+50h] [rbp-49h] BYREF
  DesktopData *v42; // [rsp+58h] [rbp-41h]
  __int64 v43; // [rsp+60h] [rbp-39h]
  __int64 v44; // [rsp+68h] [rbp-31h]
  void *lpMem[2]; // [rsp+70h] [rbp-29h]
  __int64 v46; // [rsp+80h] [rbp-19h]
  bool v47; // [rsp+88h] [rbp-11h]
  char v48; // [rsp+89h] [rbp-10h]
  __int64 v49; // [rsp+90h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+4Fh]

  v37 = a3;
  v6 = a2;
  v39 = a5;
  v38 = a6;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  v8 = 0LL;
  if ( *((_QWORD *)a2 + 7) )
  {
    v8 = *((_QWORD *)a2 + 9);
  }
  else
  {
    for ( i = 0LL; i < *((_QWORD *)v6 + 5); ++i )
    {
      v40 = 0LL;
      Workspace = DesktopData::GetWorkspace(v6, i, &v40);
      v11 = Workspace;
      if ( Workspace < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x144,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)Workspace,
          v32);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x100,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
          (const char *)v11,
          v33);
        return v11;
      }
      v8 += *((_QWORD *)v40 + 9);
    }
  }
  v41 = a1;
  v42 = v6;
  v43 = 100LL;
  v44 = 16LL;
  *(_OWORD *)lpMem = 0LL;
  v46 = 0LL;
  v48 = 1;
  v49 = 0LL;
  v47 = v8 != 0;
  v12 = 4;
LABEL_12:
  if ( v12 < 0 )
  {
    LODWORD(v43) = 0;
  }
  else
  {
    for ( j = 0; ; ++j )
    {
      if ( j > 4 )
      {
        --v12;
        goto LABEL_12;
      }
      HIDWORD(v43) = j;
      v48 = 1;
      v14 = 0;
LABEL_16:
      if ( v14 < 2 )
        break;
    }
    LODWORD(v40) = 0;
    v15 = 0;
    for ( k = 0LL; k < *((_QWORD *)a1 + 7); ++k )
    {
      v17 = *(struct DesktopData **)(*((_QWORD *)a1 + 6) + 8 * k);
      if ( v17 != v6 && !*((_BYTE *)v17 + 100) )
      {
        v36 = 0;
        Compatibility = DesktopMatcher::GetCompatibility(
                          (struct DesktopMatchInformation *)&v41,
                          v17,
                          a3,
                          (enum IconLayoutCompatibility *)&v40,
                          &v36);
        v19 = Compatibility;
        if ( Compatibility < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x158,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
            (const char *)(unsigned int)Compatibility,
            v32);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE4,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
            (const char *)v19,
            v34);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x10B,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
            (const char *)v19,
            v35);
          v22 = lpMem[1];
          lpMem[1] = 0LL;
          if ( v22 )
            CZeroInitNew::operator delete(v22);
          return v19;
        }
        v15 |= v36;
        v6 = v42;
      }
    }
    v20 = v43;
    if ( v15 )
    {
      if ( v43 == 3 )
      {
        v20 = 4;
        LODWORD(v43) = 4;
      }
      if ( v20 == 3 && v48 )
      {
        v20 = 4;
        LODWORD(v43) = 4;
      }
    }
    if ( !v15 || v20 != v12 )
    {
      v48 = 0;
      ++v14;
      goto LABEL_16;
    }
  }
  if ( v47 )
  {
    if ( !DesktopData::IsLinked(v6) && !*((_BYTE *)v6 + 84) )
    {
      if ( v23 > 2 )
      {
        v36 = 0;
        IsDesktopLinkTarget = DesktopDictionary::IsDesktopLinkTarget(v41, v6, &v36);
        v25 = IsDesktopLinkTarget;
        if ( IsDesktopLinkTarget < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x119,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
            (const char *)(unsigned int)IsDesktopLinkTarget,
            v32);
          v30 = lpMem[1];
          lpMem[1] = 0LL;
          if ( v30 )
            CZeroInitNew::operator delete(v30);
          return v25;
        }
        if ( v36 )
        {
          if ( v38 )
            *v38 = 1;
          goto LABEL_49;
        }
        LODWORD(v43) = 5;
      }
      else
      {
        LODWORD(v43) = 7;
      }
      v24 = DesktopCopier::CopyDesktop((struct DesktopMatchInformation *)&v41);
      v25 = v24;
      if ( v24 >= 0 )
      {
        v26 = v39;
        if ( v39 )
          *v26 = DesktopData::IsLinked(v42);
        goto LABEL_49;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12F,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
        (const char *)(unsigned int)v24,
        v32);
      v28 = lpMem[1];
      lpMem[1] = 0LL;
      if ( v28 )
      {
LABEL_66:
        CZeroInitNew::operator delete(v28);
        return v25;
      }
      return v25;
    }
  }
  else
  {
    v31 = DesktopCopier::CopyDesktop((struct DesktopMatchInformation *)&v41);
    v25 = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13A,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
        (const char *)(unsigned int)v31,
        v32);
      v28 = lpMem[1];
      lpMem[1] = 0LL;
      if ( v28 )
        goto LABEL_66;
      return v25;
    }
  }
LABEL_49:
  if ( v37 )
    DesktopMatchInformation::LogPossibleDesktopMatch((DesktopMatchInformation *)&v41);
  v27 = lpMem[1];
  lpMem[1] = 0LL;
  if ( v27 )
    CZeroInitNew::operator delete(v27);
  return 0LL;
}
