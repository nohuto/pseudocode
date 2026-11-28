/*
 * XREFs of ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x1805A3CB4
 * Callers:
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x18004D600 (-CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x180147070 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180036280 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x18004E9AC (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x1800530EC (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180055814 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z @ 0x180059D70 (-GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?reset@?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAAX$$T@Z @ 0x18005B8D0 (-reset@-$unique_ptr@$$BY0A@UIconGridItem@@U-$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x18005B920 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ??4?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800DC6E0 (--4-$unique_ptr@$$BY0A@HU-$default_delete@$$BY0A@H@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@H@wil@@YA?AV?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@_K@Z @ 0x1800DC710 (--$make_unique_nothrow@$$BY0A@H@wil@@YA-AV-$unique_ptr@$$BY0A@HU-$default_delete@$$BY0A@H@wistd@.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DesktopData::LinkTo(
        DesktopData *this,
        const struct DesktopData *a2,
        const struct DesktopMatchInformation *a3)
{
  void **unique; // rax
  void **v7; // rsi
  void *v8; // rcx
  unsigned __int64 i; // rcx
  int v10; // r10d
  unsigned __int64 v11; // r8
  __int64 v12; // rdx
  __int64 *v13; // rax
  __int64 v14; // r9
  void **DesktopKey; // rax
  unsigned int WorkspaceUtilizationInfo; // ebx
  __int64 v17; // rdx
  void *v18; // rcx
  int IconCount; // eax
  int Icons; // eax
  bool v22; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v23[2]; // [rsp+38h] [rbp-28h] BYREF
  char v24; // [rsp+48h] [rbp-18h]
  void *lpMem; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  unique = (void **)wil::make_unique_nothrow<int [0]>(&lpMem, *((_QWORD *)this + 5));
  v7 = (void **)((char *)this + 64);
  wistd::unique_ptr<int [0],wistd::default_delete<int [0]>>::operator=((void **)this + 8, unique);
  v8 = lpMem;
  lpMem = 0LL;
  if ( v8 )
    CZeroInitNew::operator delete(v8);
  if ( !*v7 )
  {
    WorkspaceUtilizationInfo = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x208,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
    return WorkspaceUtilizationInfo;
  }
  v23[1] = (unsigned __int64)this;
  v24 = 1;
  for ( i = 0LL; i < *((_QWORD *)this + 5); ++i )
    *((_DWORD *)*v7 + i) = -1;
  v10 = *((_DWORD *)a3 + 4);
  v11 = 0LL;
  if ( *((_QWORD *)a3 + 6) )
  {
    v12 = 0LL;
    do
    {
      v13 = (__int64 *)(v12 + *((_QWORD *)a3 + 5));
      if ( v10 == 6 )
        v14 = *v13++;
      else
        v14 = v13[1];
      *((_DWORD *)*v7 + v14) = *(_DWORD *)v13;
      ++v11;
      v12 += 24LL;
    }
    while ( v11 < *((_QWORD *)a3 + 6) );
  }
  DesktopKey = DesktopData::GetDesktopKey((__int64)a2, &lpMem);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    (void **)this + 2,
    DesktopKey);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&lpMem);
  if ( !*((_QWORD *)this + 2) )
  {
    WorkspaceUtilizationInfo = -2147024882;
    v17 = 544LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)WorkspaceUtilizationInfo);
    v18 = *v7;
    *v7 = 0LL;
    if ( v18 )
      CZeroInitNew::operator delete(v18);
    return WorkspaceUtilizationInfo;
  }
  v22 = 0;
  *((_QWORD *)this + 11) = a2;
  WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(this, &v22, 0LL, 0LL, 0LL);
  if ( (WorkspaceUtilizationInfo & 0x80000000) != 0 )
  {
    v17 = 548LL;
    goto LABEL_15;
  }
  v24 = 0;
  if ( *((_DWORD *)a3 + 4) != 6 )
  {
    *((_BYTE *)this + 84) = !v22;
    return 0LL;
  }
  *((_BYTE *)this + 84) = 0;
  v23[0] = 0LL;
  IconCount = DesktopData::GetIconCount(this, v23);
  WorkspaceUtilizationInfo = IconCount;
  if ( IconCount >= 0 )
  {
    wil::make_unique_nothrow<IconGridItem [0]>(&lpMem, v23[0]);
    Icons = DesktopData::GetIcons(this, (struct IconGridItem *)lpMem, v23[0]);
    WorkspaceUtilizationInfo = Icons;
    if ( Icons < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x230,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)Icons);
      wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(&lpMem);
      return WorkspaceUtilizationInfo;
    }
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset(&lpMem);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x22E,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)IconCount);
  return WorkspaceUtilizationInfo;
}
