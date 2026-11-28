/*
 * XREFs of ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x1805BA894
 * Callers:
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x18002DA90 (-CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x18002E638 (-AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x18003A0AC (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z @ 0x18009E480 (-GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z.c)
 *     ?GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x1800B7414 (-GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDeskt.c)
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z @ 0x18011F7B0 (--$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA-AV-$unique_ptr@$$BY0A@VIconGridItemW.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180233024 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?GetShift@WorkspaceData@@QEBAJPEBV1@PEAUSIZEF@@@Z @ 0x1805B933C (-GetShift@WorkspaceData@@QEBAJPEBV1@PEAUSIZEF@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DesktopCopier::CopyLayout(DesktopData **a1, const struct MatchingWorkspaceMapping *a2)
{
  int Workspace; // ebx
  __int64 v5; // rdx
  float v6; // xmm6_4
  unsigned __int64 v7; // rsi
  const char *v9; // r9
  char *v10; // rbx
  int IconCopies; // eax
  unsigned int v12; // r15d
  unsigned __int64 v13; // r15
  char *v14; // rdi
  int Shift; // eax
  unsigned int v16; // r13d
  float v17; // xmm0_4
  int v18; // eax
  unsigned int v19; // esi
  char v20; // [rsp+20h] [rbp-50h]
  int v21; // [rsp+30h] [rbp-40h] BYREF
  struct WorkspaceData *v22; // [rsp+38h] [rbp-38h] BYREF
  struct WorkspaceData *v23; // [rsp+40h] [rbp-30h] BYREF
  struct IconGridItemWorker *v24; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v22 = 0LL;
  Workspace = DesktopData::GetWorkspace(a1[4], *(_QWORD *)a2, &v22);
  if ( Workspace >= 0 )
  {
    v23 = 0LL;
    v6 = 0.0;
    Workspace = DesktopData::GetWorkspace(a1[1], *((_QWORD *)a2 + 1), &v23);
    if ( Workspace >= 0 )
    {
      *((_BYTE *)a1[1] + 84) = 1;
      v7 = *((_QWORD *)v22 + 9);
      if ( v7 )
      {
        if ( *((_QWORD *)v23 + 9) )
        {
          if ( *((_DWORD *)a2 + 4) == 2 )
          {
            v6 = (float)*((int *)v23 + 6) + *((float *)v23 + 8);
          }
          else if ( *((_DWORD *)a2 + 4) == 1 )
          {
            LODWORD(v6) = COERCE_UNSIGNED_INT((float)*((int *)v22 + 6) + *((float *)v22 + 8)) ^ _xmm;
          }
        }
        v21 = 0;
        Workspace = DesktopMatcher::GetCompatibility(v22, v23, (enum IconLayoutCompatibility *)&v21, 0LL);
        if ( Workspace < 0 )
        {
          v5 = 213LL;
          goto LABEL_30;
        }
        wil::make_unique_nothrow<IconGridItemWorker [0]>(&v24, v7);
        v10 = (char *)v24;
        if ( !v24 )
        {
          Workspace = -2147024882;
          v5 = 216LL;
          goto LABEL_30;
        }
        IconCopies = WorkspaceData::GetIconCopies(v22, v24, v7, v9);
        v12 = IconCopies;
        if ( IconCopies < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xDA,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
            (const char *)(unsigned int)IconCopies);
          `eh vector destructor iterator'(
            v10,
            48LL,
            *((_QWORD *)v10 - 1),
            (void (__fastcall *)(char *))IconGridItemWorker::~IconGridItemWorker);
          operator delete(v10 - 8, (const struct std::nothrow_t *)(48LL * *((_QWORD *)v10 - 1) + 8));
          return v12;
        }
        v13 = 0LL;
        v14 = v10 + 8;
        while ( v13 < v7 )
        {
          *((_DWORD *)v14 + 2) = *((_DWORD *)a2 + 2);
          if ( v6 != 0.0 )
            *(float *)v14 = v6 + *(float *)v14;
          if ( v21 == 2 )
          {
            v24 = 0LL;
            Shift = WorkspaceData::GetShift(v22, v23, (struct SIZEF *)&v24);
            v16 = Shift;
            if ( Shift < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xF2,
                (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
                (const char *)(unsigned int)Shift);
              `eh vector destructor iterator'(
                v10,
                48LL,
                *((_QWORD *)v10 - 1),
                (void (__fastcall *)(char *))IconGridItemWorker::~IconGridItemWorker);
              operator delete(v10 - 8, (const struct std::nothrow_t *)(48LL * *((_QWORD *)v10 - 1) + 8));
              return v16;
            }
            v17 = *((float *)v14 + 1) - *((float *)&v24 + 1);
            *(float *)v14 = *(float *)v14 - *(float *)&v24;
            *((float *)v14 + 1) = v17;
          }
          ++v13;
          v14 += 48;
        }
        v18 = WorkspaceData::AddIcons(v23, (__int64)v10, v7, *((_QWORD *)a2 + 1), v20);
        v19 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xFA,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
            (const char *)(unsigned int)v18);
          `eh vector destructor iterator'(
            v10,
            48LL,
            *((_QWORD *)v10 - 1),
            (void (__fastcall *)(char *))IconGridItemWorker::~IconGridItemWorker);
          operator delete(v10 - 8, (const struct std::nothrow_t *)(48LL * *((_QWORD *)v10 - 1) + 8));
          return v19;
        }
        `eh vector destructor iterator'(
          v10,
          48LL,
          *((_QWORD *)v10 - 1),
          (void (__fastcall *)(char *))IconGridItemWorker::~IconGridItemWorker);
        operator delete(v10 - 8, (const struct std::nothrow_t *)(48LL * *((_QWORD *)v10 - 1) + 8));
      }
      return 0LL;
    }
    v5 = 192LL;
  }
  else
  {
    v5 = 189LL;
  }
LABEL_30:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
    (const char *)(unsigned int)Workspace);
  return (unsigned int)Workspace;
}
