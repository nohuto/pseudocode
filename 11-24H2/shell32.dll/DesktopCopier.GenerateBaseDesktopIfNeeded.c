/*
 * XREFs of ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z
 * Callers:
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z
 *     ??$make_unique_nothrow@$$BY0A@UMatchingWorkspaceMapping@@@wil@@YA?AV?$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U?$default_delete@$$BY0A@UMatchingWorkspaceMapping@@@wistd@@@wistd@@_K@Z
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?AddDesktop@DesktopDictionary@@QEAAJPEAPEAVDesktopData@@@Z
 *     ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z
 *     ?Clear@?$SimpleList@VWorkspaceData@@@@QEAAXXZ
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     ?GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z
 *     ?GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z
 *     ?IsIgnorable@WorkspaceData@@QEBA_NXZ
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z
 *     ?LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall DesktopCopier::GenerateBaseDesktopIfNeeded(struct DesktopMatchInformation *a1)
{
  DesktopData *v2; // r15
  __int64 v3; // r13
  char v4; // r12
  WorkspaceData *v5; // r14
  unsigned __int64 i; // rdi
  int Workspace; // eax
  unsigned int v8; // ebx
  unsigned __int64 j; // rbx
  DesktopDictionary *v11; // rcx
  int Desktop; // eax
  unsigned int v13; // edi
  DesktopData *v14; // rcx
  WorkspaceData *v15; // rdi
  int v16; // eax
  unsigned int v17; // r15d
  const struct GridWorkspace *v18; // rbx
  int UtilizedWorkspaceKeys; // eax
  __int64 v20; // rdx
  WorkspaceData *v21; // r15
  int DesktopIndex; // eax
  __int64 v23; // rdx
  __int64 v24; // r9
  __int64 *unique; // rax
  __int64 v26; // rdx
  void *v27; // rcx
  WorkspaceData *v28; // rcx
  unsigned __int64 v29; // r12
  unsigned __int64 k; // r15
  DesktopData *v31; // rcx
  unsigned __int64 v32; // rdi
  const char *v33; // r9
  char *v34; // r14
  int IconCopies; // eax
  _DWORD *v36; // rax
  unsigned __int64 v37; // rcx
  int v38; // eax
  int v39; // eax
  char v40; // [rsp+20h] [rbp-50h]
  bool v41; // [rsp+30h] [rbp-40h] BYREF
  WorkspaceData *v42; // [rsp+38h] [rbp-38h] BYREF
  struct WorkspaceData *v43; // [rsp+40h] [rbp-30h] BYREF
  struct IconGridItemWorker *v44; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int16 *v45; // [rsp+50h] [rbp-20h] BYREF
  void *lpMem; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  if ( *((_DWORD *)a1 + 4) != 7 )
  {
    return 0LL;
  }
  v2 = (DesktopData *)*((_QWORD *)a1 + 1);
  v3 = 0LL;
  v4 = 0;
  v5 = 0LL;
  for ( i = 0LL; i < *((_QWORD *)v2 + 5); ++i )
  {
    v42 = 0LL;
    v42 = *(WorkspaceData **)(*((_QWORD *)v2 + 4) + 8 * i);
    Workspace = DesktopData::GetWorkspace(v2, i, &v42);
    v8 = Workspace;
    if ( Workspace < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        273LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)Workspace);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        83LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
        (const char *)v8);
      return v8;
    }
    if ( *((_QWORD *)v42 + 9) || (*((_BYTE *)v42 + 40) & 1) != 0 )
    {
      v5 = (WorkspaceData *)((char *)v5 + 1);
    }
    else
    {
      v4 = 1;
    }
  }
  if ( !v4 )
  {
    return 0LL;
  }
  for ( j = 0LL; ; ++j )
  {
    v11 = *(DesktopDictionary **)a1;
    if ( j >= *(_QWORD *)(*(_QWORD *)a1 + 56LL) )
    {
      break;
    }
    v42 = 0LL;
    Desktop = DesktopDictionary::GetDesktop(v11, j, &v42);
    v13 = Desktop;
    if ( Desktop < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        92LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
        (const char *)(unsigned int)Desktop);
      return v13;
    }
    v14 = (DesktopData *)*((_QWORD *)a1 + 1);
    v15 = v42;
    if ( v42 != v14 )
    {
      v41 = 0;
      v16 = DesktopData::LooksTheSameToTheUser(v14, v42, *((_BYTE *)a1 + 57), &v41);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          96LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
          (const char *)(unsigned int)v16);
        return v17;
      }
      if ( v41 )
      {
        SimpleList<WorkspaceData>::Clear((__int64)v15 + 32);
      }
    }
  }
  wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, (unsigned __int64)v5);
  v18 = (const struct GridWorkspace *)lpMem;
  if ( !lpMem )
  {
    v13 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      105LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
      (const char *)0x8007000ELL);
    return v13;
  }
  UtilizedWorkspaceKeys = DesktopData::GetUtilizedWorkspaceKeys(
                            *((DesktopData **)a1 + 1),
                            (struct GridWorkspace *)lpMem,
                            v5);
  v13 = UtilizedWorkspaceKeys;
  if ( UtilizedWorkspaceKeys >= 0 )
  {
    v42 = 0LL;
    UtilizedWorkspaceKeys = DesktopDictionary::AddDesktop(*(void ***)a1, &v42);
    v13 = UtilizedWorkspaceKeys;
    if ( UtilizedWorkspaceKeys < 0 )
    {
      v20 = 110LL;
      goto LABEL_33;
    }
    v21 = v42;
    UtilizedWorkspaceKeys = DesktopData::Init(v42, v18, (unsigned __int64)v5);
    v13 = UtilizedWorkspaceKeys;
    if ( UtilizedWorkspaceKeys < 0 )
    {
      v20 = 111LL;
      goto LABEL_33;
    }
    DesktopData::GetDesktopKey((__int64)v21, (LPVOID *)&v45);
    v42 = 0LL;
    v41 = 0;
    DesktopIndex = DesktopDictionary::FindDesktopIndex(
                     *(DesktopDictionary **)a1,
                     v45,
                     v21,
                     (unsigned __int64 *)&v42,
                     &v41);
    v13 = DesktopIndex;
    if ( DesktopIndex < 0 )
    {
      v23 = 119LL;
      goto LABEL_37;
    }
    if ( v41 )
    {
      v44 = 0LL;
      DesktopIndex = DesktopDictionary::GetDesktop(*(DesktopDictionary **)a1, (unsigned __int64)v42, &v44);
      v13 = DesktopIndex;
      if ( DesktopIndex < 0 )
      {
        v23 = 123LL;
LABEL_37:
        v24 = (unsigned int)DesktopIndex;
LABEL_39:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v23,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
          (const char *)v24);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v45);
        goto LABEL_24;
      }
      SimpleList<WorkspaceData>::Clear((__int64)v44 + 32);
    }
    *((_QWORD *)a1 + 4) = v21;
    unique = wil::make_unique_nothrow<MatchingWorkspaceMapping [0]>(&v42, (unsigned __int64)v5);
    v26 = *unique;
    *unique = 0LL;
    v27 = (void *)*((_QWORD *)a1 + 5);
    *((_QWORD *)a1 + 5) = v26;
    if ( v27 )
    {
      CZeroInitNew::operator delete(v27);
    }
    v28 = v42;
    v42 = 0LL;
    if ( v28 )
    {
      CZeroInitNew::operator delete(v28);
    }
    *((_QWORD *)a1 + 6) = v5;
    v29 = 0LL;
    for ( k = 0LL; ; ++k )
    {
      v31 = (DesktopData *)*((_QWORD *)a1 + 1);
      if ( k >= *((_QWORD *)v31 + 5) )
      {
        break;
      }
      v42 = 0LL;
      DesktopIndex = DesktopData::GetWorkspace(v31, k, &v42);
      v13 = DesktopIndex;
      if ( DesktopIndex < 0 )
      {
        v23 = 146LL;
        goto LABEL_37;
      }
      if ( !WorkspaceData::IsIgnorable(v42) )
      {
        *(_QWORD *)(*((_QWORD *)a1 + 5) + v3) = v29;
        *(_QWORD *)(*((_QWORD *)a1 + 5) + v3 + 8) = k;
        *(_DWORD *)(*((_QWORD *)a1 + 5) + v3 + 16) = 0;
        v43 = 0LL;
        DesktopIndex = DesktopData::GetWorkspace(*((DesktopData **)a1 + 4), v29, &v43);
        v13 = DesktopIndex;
        if ( DesktopIndex < 0 )
        {
          v23 = 154LL;
          goto LABEL_37;
        }
        v32 = *((_QWORD *)v42 + 9);
        if ( v32 )
        {
          wil::make_unique_nothrow<IconGridItemWorker [0]>(&v44, *((_QWORD *)v42 + 9));
          v34 = (char *)v44;
          if ( !v44 )
          {
            v13 = -2147024882;
            v24 = 2147942414LL;
            v23 = 160LL;
            goto LABEL_39;
          }
          IconCopies = WorkspaceData::GetIconCopies(v42, v44, v32, v33);
          LODWORD(v44) = IconCopies;
          if ( IconCopies < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              162LL,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
              (const char *)(unsigned int)IconCopies);
            `eh vector destructor iterator'(
              v34,
              48LL,
              *((_QWORD *)v34 - 1),
              (void (__fastcall *)(char *))IconGridItemWorker::~IconGridItemWorker);
            operator delete(v34 - 8, (const struct std::nothrow_t *)(48LL * *((_QWORD *)v34 - 1) + 8));
            goto LABEL_67;
          }
          v36 = v34 + 16;
          v37 = v32;
          do
          {
            *v36 = v29;
            v36 += 12;
            --v37;
          }
          while ( v37 );
          v38 = WorkspaceData::AddIcons(v43, (__int64)v34, v32, v29, v40);
          LODWORD(v44) = v38;
          if ( v38 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              170LL,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
              (const char *)(unsigned int)v38);
            `eh vector destructor iterator'(
              v34,
              48LL,
              *((_QWORD *)v34 - 1),
              (void (__fastcall *)(char *))IconGridItemWorker::~IconGridItemWorker);
            operator delete(v34 - 8, (const struct std::nothrow_t *)(48LL * *((_QWORD *)v34 - 1) + 8));
            goto LABEL_67;
          }
          v39 = WorkspaceData::SetIcons(v42, (__int64)v34, 0LL, k);
          LODWORD(v44) = v39;
          if ( v39 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              172LL,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
              (const char *)(unsigned int)v39);
            `eh vector destructor iterator'(
              v34,
              48LL,
              *((_QWORD *)v34 - 1),
              (void (__fastcall *)(char *))IconGridItemWorker::~IconGridItemWorker);
            operator delete(v34 - 8, (const struct std::nothrow_t *)(48LL * *((_QWORD *)v34 - 1) + 8));
LABEL_67:
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v45);
            v13 = (unsigned int)v44;
            goto LABEL_24;
          }
          v44 = 0LL;
          if ( v34 )
          {
            `eh vector destructor iterator'(
              v34,
              48LL,
              *((_QWORD *)v34 - 1),
              (void (__fastcall *)(char *))IconGridItemWorker::~IconGridItemWorker);
            operator delete(v34 - 8, (const struct std::nothrow_t *)(48LL * *((_QWORD *)v34 - 1) + 8));
          }
        }
        ++v29;
        v3 += 24LL;
      }
    }
    DesktopIndex = DesktopData::LinkTo(v31, *((const struct DesktopData **)a1 + 4), a1);
    v13 = DesktopIndex;
    if ( DesktopIndex >= 0 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v45);
      v13 = 0;
      goto LABEL_24;
    }
    v23 = 180LL;
    goto LABEL_37;
  }
  v20 = 106LL;
LABEL_33:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v20,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
    (const char *)(unsigned int)UtilizedWorkspaceKeys);
LABEL_24:
  CZeroInitNew::operator delete(v18);
  return v13;
}
