/*
 * XREFs of ?AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x1800B25D4
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x18005A810 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180059C4C (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z @ 0x1800B276C (-AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z.c)
 *     ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z @ 0x1800B28B0 (-CloneFields@IconGridItem@@QEAAJAEBU1@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::AddUnmappedIcons(DesktopData *a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // r14
  unsigned __int64 i; // rdi
  unsigned int *v9; // rbx
  unsigned __int64 v11; // rdx
  int Workspace; // esi
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int128 v18; // [rsp+20h] [rbp-30h] BYREF
  void *v19; // [rsp+30h] [rbp-20h] BYREF
  int v20; // [rsp+38h] [rbp-18h]
  int v21; // [rsp+3Ch] [rbp-14h]
  struct WorkspaceData *v22; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v4 = *((_QWORD *)a1 + 5);
  for ( i = 0LL; ; ++i )
  {
    if ( i >= a4 )
      return 0LL;
    v9 = *(unsigned int **)(a3 + 8 * i);
    if ( !v9 )
      continue;
    v22 = 0LL;
    v11 = v9[2];
    if ( v11 < v4 )
      break;
    Workspace = DesktopData::GetWorkspace(a1, v4 - 1, &v22);
    if ( Workspace < 0 )
    {
      v16 = 1041LL;
      goto LABEL_17;
    }
    v19 = 0LL;
    v20 = 0;
    v18 = 0LL;
    v21 = 0;
    v13 = IconGridItem::CloneFields((IconGridItem *)&v18, (const struct IconGridItem *)v9);
    v14 = v13;
    if ( v13 < 0 )
    {
      v17 = 1043LL;
      goto LABEL_20;
    }
    DWORD2(v18) = v4 - 1;
    *(float *)&v18 = (float)((float)*((int *)v22 + 6) + *((float *)v22 + 8)) - 1.0;
    v13 = WorkspaceData::AddUnmappedIcon(v22, &v18);
    v14 = v13;
    if ( v13 < 0 )
    {
      v17 = 1046LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v13);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v19);
      return v14;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v19);
LABEL_4:
    ;
  }
  Workspace = DesktopData::GetWorkspace(a1, v11, &v22);
  if ( Workspace >= 0 )
  {
    v15 = WorkspaceData::AddUnmappedIcon(v22, v9);
    v14 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x40C,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v15);
      return v14;
    }
    goto LABEL_4;
  }
  v16 = 1035LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)Workspace);
  return (unsigned int)Workspace;
}
