/*
 * XREFs of ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1800B5898
 * Callers:
 *     ?HandleMenuMsg2@CNewMenu@@UEAAJI_K_JPEA_J@Z @ 0x18001E410 (-HandleMenuMsg2@CNewMenu@@UEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z @ 0x180027924 (-_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z.c)
 *     ?_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z @ 0x180040A1C (-_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180052DA4 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x18007F644 (-FreeNewMenuEntries@@YAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 *     StateRepoNewMenuCache_GetNewMenuEntries @ 0x18007F7A8 (StateRepoNewMenuCache_GetNewMenuEntries.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x180080150 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ?ConsolidateMenuItems@CNewMenu@@AEAA_NXZ @ 0x18008027C (-ConsolidateMenuItems@CNewMenu@@AEAA_NXZ.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x1800805E0 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wi.c)
 *     ??0NewMenuExtIterator@@QEAA@PEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEBG@Z @ 0x1800B5208 (--0NewMenuExtIterator@@QEAA@PEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArraySta.c)
 *     ?Current@CCoSimpleArrayIterator@@QEAAPEAUNewMenuEntry@@XZ @ 0x1800B52CC (-Current@CCoSimpleArrayIterator@@QEAAPEAUNewMenuEntry@@XZ.c)
 *     ?GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z @ 0x1800B52F0 (-GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z.c)
 *     ?_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1800B60C0 (-_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z @ 0x1800B67F4 (-_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z.c)
 *     ?Next@NewMenuExtIterator@@QEAAXXZ @ 0x1800B6910 (-Next@NewMenuExtIterator@@QEAAXXZ.c)
 *     ?GetCurrentSource@NewMenuExtIterator@@AEAA?AW4NewMenuExtSource@@XZ @ 0x1800B6970 (-GetCurrentSource@NewMenuExtIterator@@AEAA-AW4NewMenuExtSource@@XZ.c)
 *     ?Create@?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAAHH@Z @ 0x1800B6A44 (-Create@-$CDPA_Base@UNEWOBJECTINFO@@V-$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAAHH@Z.c)
 *     ?handle_wait@wil@@YA_NPEAXKH@Z @ 0x1800B6A98 (-handle_wait@wil@@YA_NPEAXKH@Z.c)
 *     ?_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ @ 0x1800B6AE0 (-_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ.c)
 *     ?_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ @ 0x1800B6C78 (-_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ.c)
 *     ?_GetClientFlags@CNewMenu@@AEAAHXZ @ 0x1800B6D10 (-_GetClientFlags@CNewMenu@@AEAAHXZ.c)
 *     ?StartActivity@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXXZ @ 0x1800B6DA0 (-StartActivity@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800B6ED4 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800B6FB8 (-reset@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Para_ea_1800B6FB8.c)
 *     ?Stop@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXII_N@Z @ 0x1800B7010 (-Stop@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXII_N@Z.c)
 *     ??1?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800B72CC (--1-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$_ea_1800B72CC.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800B7300 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0I.c)
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1800B73C4 (-_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18013AA30 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18022423C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_IsExtensionAllowedForNoAccess@CNewMenu@@AEAAHPEBG@Z @ 0x180228980 (-_IsExtensionAllowedForNoAccess@CNewMenu@@AEAAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?_DoesUserHaveAccessToFolderForExtension@CNewMenu@@AEAAHPEBG@Z @ 0x1804DF220 (-_DoesUserHaveAccessToFolderForExtension@CNewMenu@@AEAAHPEBG@Z.c)
 *     _alloca_probe @ 0x1805E6F30 (_alloca_probe.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CNewMenu::_InitMenuPopup(CNewMenu *this, HMENU a2)
{
  unsigned int v4; // esi
  unsigned int v6; // r13d
  struct INewItemAdvisor *Advisor; // r14
  unsigned int v8; // r8d
  int v9; // r9d
  wil::details *v10; // rbx
  int NewMenuEntries; // eax
  unsigned int v12; // r15d
  __int64 v13; // r8
  HKEY v14; // r15
  int v15; // r13d
  PCWSTR *v16; // rbx
  CCoSimpleArrayIterator *v17; // r14
  char CurrentSource; // al
  void *v20; // rdx
  char v21; // bl
  struct NewMenuEntry *v22; // rax
  bool v23; // al
  int v24; // eax
  __int64 v25; // rdx
  unsigned __int64 v26; // rcx
  int v27; // eax
  int v28; // ecx
  void *v29; // rdx
  int HaveAccessToFolder; // eax
  signed int v31; // ebx
  int v32; // [rsp+20h] [rbp-E0h]
  unsigned int *v33; // [rsp+28h] [rbp-D8h]
  bool v34; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v35; // [rsp+34h] [rbp-CCh]
  CNewMenu *v36; // [rsp+38h] [rbp-C8h]
  wil::details *v37; // [rsp+40h] [rbp-C0h] BYREF
  int ClientFlags; // [rsp+48h] [rbp-B8h]
  struct INewItemAdvisor *v39; // [rsp+50h] [rbp-B0h]
  HKEY v40; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h]
  LPVOID *v42; // [rsp+68h] [rbp-98h]
  char v43; // [rsp+70h] [rbp-90h]
  _BYTE Src[3536]; // [rsp+80h] [rbp-80h] BYREF
  MENUITEMINFOW mi; // [rsp+E50h] [rbp+D50h] BYREF
  LPVOID v46; // [rsp+EA0h] [rbp+DA0h] BYREF
  wil::details *v47; // [rsp+EA8h] [rbp+DA8h]
  __int64 v48; // [rsp+EB0h] [rbp+DB0h]
  __int64 v49; // [rsp+EB8h] [rbp+DB8h]
  CCoSimpleArrayIterator *v50[2]; // [rsp+EC0h] [rbp+DC0h] BYREF
  MENUINFO v51; // [rsp+ED0h] [rbp+DD0h] BYREF
  void **v52; // [rsp+F00h] [rbp+E00h] BYREF
  _BYTE v53[272]; // [rsp+F08h] [rbp+E08h] BYREF
  _BYTE v54[8]; // [rsp+1018h] [rbp+F18h] BYREF
  _BYTE v55[48]; // [rsp+1020h] [rbp+F20h] BYREF
  _BYTE v56[16]; // [rsp+1050h] [rbp+F50h] BYREF
  int v57; // [rsp+1060h] [rbp+F60h]
  WCHAR pszStr1[260]; // [rsp+1C18h] [rbp+1B18h] BYREF
  WCHAR Buffer[32]; // [rsp+1E20h] [rbp+1D20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1EA8h] [rbp+1DA8h]

  v4 = 0;
  if ( *((_QWORD *)this + 11)
    || !(unsigned int)CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::Create() )
  {
    return v4;
  }
  v4 = 1;
  v6 = 0;
  v35 = 0;
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
    &v52,
    "ShellNewContextMenuCreate");
  v52 = &FileExplorerTelemetry::ShellNewContextMenuCreate::`vftable';
  FileExplorerTelemetry::ShellNewContextMenuCreate::StartActivity((FileExplorerTelemetry::ShellNewContextMenuCreate *)&v52);
  DeleteMenu(a2, 0, 0x400u);
  pv = CNewMenu::_GetTypeInfoFromAssoc(this);
  ClientFlags = CNewMenu::_GetClientFlags(this);
  Advisor = CNewMenu::_GetAdvisor(this);
  v39 = Advisor;
  if ( wil::handle_wait(*((wil **)this + 19), (void *)0xFFFFFFFFLL, v8, v9) )
  {
    _acquire___mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_AV__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___2_PEAKKH_Z(
      (HANDLE *)this + 20,
      &v37);
    v10 = v37;
    if ( !v37 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA08,
        (int)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)0x800705B4LL);
    if ( v10 )
    {
      SHRegAllocData(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew",
        L"Classes",
        268435488,
        (void **)this + 14,
        v33);
      wil::details::ReleaseMutex(v10, v29);
    }
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0xA15,
      (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)0x800705B4LL,
      v32);
  }
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  NewMenuEntries = StateRepoNewMenuCache_GetNewMenuEntries((__int64)&v46);
  if ( NewMenuEntries < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA1A,
      (int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)NewMenuEntries);
    if ( v46 )
    {
      CoTaskMemFree(v46);
      v46 = 0LL;
    }
    v47 = 0LL;
    v49 = 0LL;
    v52 = &FileExplorerTelemetry::ShellNewContextMenuCreate::`vftable';
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v52);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v55);
    wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v54);
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>(v53);
    return 0LL;
  }
  v42 = &v46;
  v43 = 1;
  v12 = (unsigned int)v47;
  v37 = v47;
  v13 = *((_QWORD *)this + 14);
  if ( !v13 && !v47 )
    goto LABEL_28;
  v36 = (CNewMenu *)1;
  v14 = 0LL;
  NewMenuExtIterator::NewMenuExtIterator((void **)v50, (__int64)&v46, v13);
  v15 = 0;
  v16 = (PCWSTR *)v50[1];
  v17 = v50[0];
  do
  {
    if ( (!v17 || *((_QWORD *)v17 + 1) >= *((_QWORD *)v17 + 2)) && (!v16 || !**v16) )
      break;
    memset_0(Src, 0, 0xDC8uLL);
    memcpy_0(v56, Src, 0xDC8uLL);
    v40 = 0LL;
    v34 = 0;
    if ( v17 && *((_QWORD *)v17 + 1) < *((_QWORD *)v17 + 2) || v16 && **v16 )
    {
      CurrentSource = NewMenuExtIterator::GetCurrentSource(v50);
      if ( (CurrentSource & 2) != 0 )
      {
        v22 = CCoSimpleArrayIterator::Current(v17);
        GetShellNewInfoFromStateRepository(v22, (struct NEWOBJECTINFO *)v56, &v34);
        v23 = v34;
LABEL_43:
        v25 = 0LL;
        if ( v23 )
        {
          if ( HIDWORD(v36) )
          {
            v26 = (unsigned int)v36;
          }
          else
          {
            HIDWORD(v36) = 1;
            HaveAccessToFolder = CNewMenu::_DoesUserHaveAccessToFolder((LPCITEMIDLIST *)this, 0x40000000u);
            v25 = 0LL;
            v26 = HaveAccessToFolder == 0;
            LODWORD(v36) = HaveAccessToFolder == 0;
          }
          if ( (_DWORD)v26 || CNewMenu::_IsExtensionAllowedForNoAccess((CNewMenu *)v26, pszStr1) )
          {
            if ( v14 )
            {
              _GetNewObjectInfoForKey(v14, (struct NEWOBJECTINFO *)v56);
              ++v35;
            }
            if ( !(_DWORD)v36
              && (unsigned int)IsLUAEnabled(v26, v25)
              && !(unsigned int)CNewMenu::_DoesUserHaveAccessToFolderForExtension(this, pszStr1) )
            {
              v57 |= 0x40u;
            }
            if ( CNewMenu::_IsSupported(
                   this,
                   (const struct NEWOBJECTINFO *)v56,
                   (const unsigned __int16 *)pv,
                   ClientFlags,
                   v39) )
            {
              if ( StrCmpICW(pszStr1, L"Folder") )
              {
                v27 = StrCmpICW(pszStr1, L".lnk");
                v28 = 2;
                if ( v27 )
                  v28 = v15 + 3;
              }
              else
              {
                v28 = 1;
              }
              CNewMenu::_InsertNewMenuItem(
                this,
                v14,
                a2,
                v28 + *((_DWORD *)this + 16),
                (const struct NEWOBJECTINFO *)v56);
            }
          }
          RegCloseKey(v14);
        }
        goto LABEL_39;
      }
      if ( (CurrentSource & 1) != 0 )
      {
        v14 = 0LL;
        if ( StrChrW(*v16, 0x5Cu) || !(unsigned int)_HasShellNew(*v16, 0, &v40, (struct NEWOBJECTINFO *)v56) )
          goto LABEL_22;
        v24 = StringCchCopyW((char *)pszStr1, 255LL, (char *)*v16);
        if ( v24 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x3D8,
            (int)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)(unsigned int)v24);
          goto LABEL_22;
        }
        v23 = 1;
        v14 = v40;
        goto LABEL_43;
      }
    }
LABEL_39:
    v14 = 0LL;
LABEL_22:
    ++v15;
    NewMenuExtIterator::Next((NewMenuExtIterator *)v50);
  }
  while ( v15 < 61 );
  if ( v16 )
    operator delete(v16, (const struct std::nothrow_t *)8);
  if ( v17 )
    operator delete(v17, (const struct std::nothrow_t *)0x18);
  v6 = v35;
  v12 = (unsigned int)v37;
  Advisor = v39;
LABEL_28:
  if ( !GetMenuItemCount(a2) )
  {
    LoadStringW(g_hinst, 0x3065u, Buffer, 32);
    memset_0(&mi, 0, sizeof(mi));
    mi.cbSize = 80;
    *(_QWORD *)&mi.fMask = 67LL;
    mi.fState = 3;
    mi.wID = *((_DWORD *)this + 16) + 3;
    mi.dwTypeData = Buffer;
    InsertMenuItemW(a2, 0xFFFFFFFF, 1, &mi);
  }
  memset(&v51.cyMax, 0, 28);
  v51.cbSize = 40;
  v51.fMask = 16;
  v51.dwStyle = 0x4000000;
  SetMenuInfo(a2, &v51);
  if ( *((int *)this + 24) > 0 )
  {
    v31 = *((_DWORD *)this + 24);
    if ( v31 < GetMenuItemCount(a2) )
      InsertMenuW(a2, v31, 0xC00u, 0xFFFFFFFFuLL, 0LL);
  }
  v21 = CNewMenu::ConsolidateMenuItems((wil::details **)this, v20);
  CoTaskMemFree(pv);
  if ( Advisor )
    (*(void (__fastcall **)(struct INewItemAdvisor *))(*(_QWORD *)Advisor + 16LL))(Advisor);
  FileExplorerTelemetry::ShellNewContextMenuCreate::Stop(
    (FileExplorerTelemetry::ShellNewContextMenuCreate *)&v52,
    v12,
    v6,
    v21);
  FreeNewMenuEntries(&v46);
  if ( v46 )
  {
    CoTaskMemFree(v46);
    v46 = 0LL;
  }
  v47 = 0LL;
  v49 = 0LL;
  v52 = &FileExplorerTelemetry::ShellNewContextMenuCreate::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v52);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v55);
  wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v54);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>(v53);
  return v4;
}
