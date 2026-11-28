/*
 * XREFs of ?Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z @ 0x1805A3BA4
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x1800DD6B4 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x180147070 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180036280 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180055814 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180059C4C (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Alloc@?$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z @ 0x1800DC52C (-Alloc@-$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::Init(DesktopData *this, const struct GridWorkspace *a2, unsigned __int64 a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  unsigned __int64 v9; // rdi
  _DWORD *v10; // rbx
  int Workspace; // eax
  unsigned int v12; // esi
  struct WorkspaceData *v13; // rcx
  int v14; // eax
  void **DesktopKey; // rax
  struct WorkspaceData *v16; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = SimpleList<WorkspaceData>::Alloc((_QWORD *)this + 4, a3);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v9 = 0LL;
    v10 = (_DWORD *)((char *)a2 + 16);
    while ( v9 < a3 )
    {
      v16 = 0LL;
      Workspace = DesktopData::GetWorkspace(this, v9, &v16);
      v12 = Workspace;
      if ( Workspace < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC3,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)Workspace);
        return v12;
      }
      ++v9;
      v13 = v16;
      *((_QWORD *)v16 + 3) = *((_QWORD *)v10 - 2);
      *((_QWORD *)v13 + 4) = *((_QWORD *)v10 - 1);
      v14 = *v10;
      v10 += 5;
      *((_DWORD *)v13 + 10) = v14;
    }
    DesktopKey = DesktopData::GetDesktopKey((__int64)this, (LPVOID *)&v16);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (void **)this + 3,
      DesktopKey);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v16);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBF,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
}
