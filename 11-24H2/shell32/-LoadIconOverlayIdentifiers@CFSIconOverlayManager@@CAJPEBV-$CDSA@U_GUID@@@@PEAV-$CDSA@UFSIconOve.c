/*
 * XREFs of ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x180188694
 * Callers:
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x1802C3C90 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 * Callees:
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x18002C430 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z.c)
 *     DSA_Create @ 0x180037588 (DSA_Create.c)
 *     DSA_Destroy @ 0x180038664 (DSA_Destroy.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@PEA_N@Z @ 0x1800F7558 (-MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@PEA_N@Z.c)
 *     ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N3@Z @ 0x1801215B8 (-GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOver.c)
 *     ??$IconOverlayHandlers_RegistryQueried@AEAH@CloudFilesTelemetry@@SAXAEAH@Z @ 0x1801888CC (--$IconOverlayHandlers_RegistryQueried@AEAH@CloudFilesTelemetry@@SAXAEAH@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UFSIconOverlay@@@@QEAAXP6AHPEAUFSIconOverlay@@PEAX@Z1@Z @ 0x180188A6C (-DestroyCallback@-$CDSA_Base@UFSIconOverlay@@@@QEAAXP6AHPEAUFSIconOverlay@@PEAX@Z1@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_DCA@@P6AXPEAU1@@Z$1?DCA_Destroy@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180188AA0 (--1-$unique_storage@U-$resource_policy@PEAU_DCA@@P6AXPEAU1@@Z$1-DCA_Destroy@@YAX0@ZU-$integral_c.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CFSIconOverlayManager::LoadIconOverlayIdentifiers(__int64 a1, HDSA *a2)
{
  struct _DCA *v5; // rdi
  int *v6; // rbx
  int OverlayIconInformation; // eax
  int v8; // eax
  HDSA v9; // rax
  bool v10[4]; // [rsp+50h] [rbp+7h] BYREF
  int v11; // [rsp+54h] [rbp+Bh] BYREF
  struct _DCA *v12; // [rsp+58h] [rbp+Fh] BYREF
  _QWORD v13[2]; // [rsp+60h] [rbp+17h] BYREF
  char v14; // [rsp+70h] [rbp+27h]
  HDSA v15; // [rsp+78h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  if ( g_fLoadExternalOverlays && g_fOverlaysEnabled )
  {
    v15 = DSA_Create(560, 11);
    if ( !v15 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1EF,
        (int)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)0x8007000ELL);
      return 2147942414LL;
    }
    v13[1] = &v15;
    v14 = 1;
    v5 = DSA_Create(16, 4);
    v12 = v5;
    if ( !v5 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F6,
        (int)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)0x8007000ELL);
LABEL_8:
      wil::details::unique_storage<wil::details::resource_policy<_DCA *,void (*)(_DCA *),&void DCA_Destroy(_DCA *),wistd::integral_constant<unsigned __int64,0>,_DCA *,_DCA *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DCA *,void (*)(_DCA *),&void DCA_Destroy(_DCA *),wistd::integral_constant<unsigned __int64,0>,_DCA *,_DCA *,0,std::nullptr_t>>(&v12);
      CDSA_Base<FSIconOverlay>::DestroyCallback(&v15);
      return 2147942414LL;
    }
    v6 = (int *)DSA_Create(16, 4);
    v13[0] = v6;
    if ( !v6 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F8,
        (int)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)0x8007000ELL);
      wil::details::unique_storage<wil::details::resource_policy<_DCA *,void (*)(_DCA *),&void DCA_Destroy(_DCA *),wistd::integral_constant<unsigned __int64,0>,_DCA *,_DCA *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DCA *,void (*)(_DCA *),&void DCA_Destroy(_DCA *),wistd::integral_constant<unsigned __int64,0>,_DCA *,_DCA *,0,std::nullptr_t>>(v13);
      goto LABEL_8;
    }
    v10[0] = 0;
    if ( (int)CFSIconOverlayManager::MaybeAddIconOverlayHandlersFromStateRepo(v5, v10) >= 0 )
    {
      OverlayIconInformation = CFSIconOverlayManager::GetOverlayIconInformation(
                                 a1,
                                 (CMultimonWallpaperState *)&v15,
                                 (__int64)v5,
                                 1,
                                 v10[0]);
      if ( OverlayIconInformation < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x200,
          (int)"shell\\shell32\\ovrlaymn.cpp",
          (const char *)(unsigned int)OverlayIconInformation);
    }
    _AddItemsFromKey(
      v6,
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ShellIconOverlayIdentifiers",
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Restricted\\ShellIconOverlayIdentifiers",
      0,
      0LL,
      0LL,
      0,
      0LL);
    v11 = *v6;
    if ( v11 > 0 )
    {
      v8 = CFSIconOverlayManager::GetOverlayIconInformation(a1, (CMultimonWallpaperState *)&v15, (__int64)v6, 0, 0);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x208,
          (int)"shell\\shell32\\ovrlaymn.cpp",
          (const char *)(unsigned int)v8);
    }
    CloudFilesTelemetry::IconOverlayHandlers_RegistryQueried<int &>(&v11);
    v9 = v15;
    v15 = 0LL;
    *a2 = v9;
    v14 = 0;
    DSA_Destroy((HDSA)v6);
    DSA_Destroy(v5);
  }
  return 0LL;
}
