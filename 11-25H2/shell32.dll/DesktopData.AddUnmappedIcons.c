/*
 * XREFs of ?AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags@@@Z
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z
 *     ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall DesktopData::AddUnmappedIcons(DesktopData *a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // r14
  unsigned __int64 i; // rdi
  unsigned int *v9; // rbx
  unsigned __int64 v11; // rdx
  int Workspace; // esi
  __int64 v13; // r8
  const char *v14; // r9
  int v15; // eax
  int v16; // r8d
  unsigned int v17; // ebx
  int v18; // r8d
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int128 v22; // [rsp+20h] [rbp-30h] BYREF
  void *v23; // [rsp+30h] [rbp-20h] BYREF
  int v24; // [rsp+38h] [rbp-18h]
  int v25; // [rsp+3Ch] [rbp-14h]
  struct WorkspaceData *v26; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v4 = *((_QWORD *)a1 + 5);
  for ( i = 0LL; ; ++i )
  {
    if ( i >= a4 )
    {
      return 0LL;
    }
    v9 = *(unsigned int **)(a3 + 8 * i);
    if ( !v9 )
    {
      continue;
    }
    v26 = 0LL;
    v11 = v9[2];
    if ( v11 < v4 )
    {
      break;
    }
    Workspace = DesktopData::GetWorkspace(a1, v4 - 1, &v26);
    if ( Workspace < 0 )
    {
      v20 = 1041LL;
      goto LABEL_17;
    }
    v23 = 0LL;
    v24 = 0;
    v22 = 0LL;
    v25 = 0;
    v15 = IconGridItem::CloneFields((IconGridItem *)&v22, (const struct IconGridItem *)v9, v13, v14);
    v17 = v15;
    if ( v15 < 0 )
    {
      v21 = 1043LL;
      goto LABEL_20;
    }
    DWORD2(v22) = v4 - 1;
    *(float *)&v22 = (float)((float)*((int *)v26 + 6) + *((float *)v26 + 8)) - 1.0;
    v15 = WorkspaceData::AddUnmappedIcon((__int64)v26, (float *)&v22, v16);
    v17 = v15;
    if ( v15 < 0 )
    {
      v21 = 1046LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v21,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v15);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v23);
      return v17;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v23);
LABEL_4:
    ;
  }
  Workspace = DesktopData::GetWorkspace(a1, v11, &v26);
  if ( Workspace >= 0 )
  {
    v19 = WorkspaceData::AddUnmappedIcon((__int64)v26, (float *)v9, v18);
    v17 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1036LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v19);
      return v17;
    }
    goto LABEL_4;
  }
  v20 = 1035LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v20,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)Workspace);
  return (unsigned int)Workspace;
}
