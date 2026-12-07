/*
 * XREFs of ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z
 * Callers:
 *     ?HandleMenuMsg2@CNewMenu@@UEAAJI_K_JPEA_J@Z
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0NewMenuExtIterator@@QEAA@PEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEBG@Z
 *     ??1?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z
 *     ?_DoesUserHaveAccessToFolderForExtension@CNewMenu@@AEAAHPEBG@Z
 *     ?_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ
 *     ?_GetClientFlags@CNewMenu@@AEAAHXZ
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z
 *     ?_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ
 *     ?_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z
 *     ?_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z
 *     ?_IsExtensionAllowedForNoAccess@CNewMenu@@AEAAHPEBG@Z
 *     ?_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z
 *     ?ConsolidateMenuItems@CNewMenu@@AEAA_NXZ
 *     ?Create@?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAAHH@Z
 *     ?Current@CCoSimpleArrayIterator@@QEAAPEAUNewMenuEntry@@XZ
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z
 *     ?GetCurrentSource@NewMenuExtIterator@@AEAA?AW4NewMenuExtSource@@XZ
 *     ?GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z
 *     ?handle_wait@wil@@YA_NPEAXKH@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?Next@NewMenuExtIterator@@QEAAXXZ
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z
 *     ?StartActivity@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXXZ
 *     ?Stop@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXII_N@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     memset_0
 *     StateRepoNewMenuCache_GetNewMenuEntries
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CNewMenu::_InitMenuPopup(CNewMenu *this, HMENU a2)
{
  unsigned int v4; // esi
  HDPA *v5; // rcx
  unsigned int v7; // r13d
  struct INewItemAdvisor *Advisor; // r14
  wil::details *v9; // rbx
  int NewMenuEntries; // eax
  int v11; // r15d
  __int64 v12; // r8
  HKEY v13; // r15
  int v14; // r13d
  PCWSTR *v15; // rbx
  CCoSimpleArrayIterator *v16; // r14
  char CurrentSource; // al
  void *v19; // rdx
  char v20; // bl
  struct NewMenuEntry *v21; // rax
  bool v22; // al
  int v23; // eax
  __int64 v24; // rdx
  unsigned __int64 v25; // rcx
  int v26; // eax
  int v27; // ecx
  void *v28; // rdx
  int HaveAccessToFolder; // eax
  signed int v30; // ebx
  bool v31; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v32; // [rsp+34h] [rbp-CCh]
  CNewMenu *v33; // [rsp+38h] [rbp-C8h]
  wil::details *v34; // [rsp+40h] [rbp-C0h] BYREF
  int ClientFlags; // [rsp+48h] [rbp-B8h]
  struct INewItemAdvisor *v36; // [rsp+50h] [rbp-B0h]
  HKEY v37; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h]
  LPVOID *v39; // [rsp+68h] [rbp-98h]
  char v40; // [rsp+70h] [rbp-90h]
  _BYTE Src[3536]; // [rsp+80h] [rbp-80h] BYREF
  MENUITEMINFOW mi; // [rsp+E50h] [rbp+D50h] BYREF
  LPVOID v43; // [rsp+EA0h] [rbp+DA0h] BYREF
  wil::details *v44; // [rsp+EA8h] [rbp+DA8h]
  __int64 v45; // [rsp+EB0h] [rbp+DB0h]
  __int64 v46; // [rsp+EB8h] [rbp+DB8h]
  CCoSimpleArrayIterator *v47[2]; // [rsp+EC0h] [rbp+DC0h] BYREF
  MENUINFO v48; // [rsp+ED0h] [rbp+DD0h] BYREF
  void **v49; // [rsp+F00h] [rbp+E00h] BYREF
  _BYTE v50[272]; // [rsp+F08h] [rbp+E08h] BYREF
  volatile signed __int32 *v51; // [rsp+1018h] [rbp+F18h] BYREF
  _BYTE v52[48]; // [rsp+1020h] [rbp+F20h] BYREF
  WCHAR v53[8]; // [rsp+1050h] [rbp+F50h] BYREF
  int v54; // [rsp+1060h] [rbp+F60h]
  WCHAR pszStr1[260]; // [rsp+1C18h] [rbp+1B18h] BYREF
  WCHAR Buffer[32]; // [rsp+1E20h] [rbp+1D20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1EA8h] [rbp+1DA8h]

  v4 = 0;
  v5 = (HDPA *)((char *)this + 88);
  if ( *v5 || !CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::Create(v5) )
  {
    return v4;
  }
  v4 = 1;
  v7 = 0;
  v32 = 0;
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v49,
    (__int64)"ShellNewContextMenuCreate");
  v49 = &FileExplorerTelemetry::ShellNewContextMenuCreate::`vftable';
  FileExplorerTelemetry::ShellNewContextMenuCreate::StartActivity((FileExplorerTelemetry::ShellNewContextMenuCreate *)&v49);
  DeleteMenu(a2, 0, 0x400u);
  pv = CNewMenu::_GetTypeInfoFromAssoc(this);
  ClientFlags = CNewMenu::_GetClientFlags(this);
  Advisor = CNewMenu::_GetAdvisor(this);
  v36 = Advisor;
  if ( wil::handle_wait(*((wil **)this + 19), (void *)0xFFFFFFFFLL) )
  {
    _acquire___mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_AV__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___2_PEAKKH_Z(
      (HANDLE *)this + 20,
      &v34);
    v9 = v34;
    if ( !v34 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2568LL,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)0x800705B4LL);
    }
    if ( v9 )
    {
      SHRegAllocData(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew",
        L"Classes",
        0x10000020u,
        (void **)this + 14);
      wil::details::ReleaseMutex(v9, v28);
    }
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      2581LL,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)0x800705B4LL);
  }
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  NewMenuEntries = StateRepoNewMenuCache_GetNewMenuEntries(&v43);
  if ( NewMenuEntries < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2586LL,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)NewMenuEntries);
    if ( v43 )
    {
      CoTaskMemFree(v43);
      v43 = 0LL;
    }
    v44 = 0LL;
    v46 = 0LL;
    v49 = &FileExplorerTelemetry::ShellNewContextMenuCreate::`vftable';
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v49);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v52);
    wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v51);
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v50);
    return 0LL;
  }
  v39 = &v43;
  v40 = 1;
  v11 = (int)v44;
  v34 = v44;
  v12 = *((_QWORD *)this + 14);
  if ( !v12 && !v44 )
  {
    goto LABEL_28;
  }
  v33 = (CNewMenu *)1;
  v13 = 0LL;
  NewMenuExtIterator::NewMenuExtIterator((void **)v47, (__int64)&v43, v12);
  v14 = 0;
  v15 = (PCWSTR *)v47[1];
  v16 = v47[0];
  do
  {
    if ( (!v16 || *((_QWORD *)v16 + 1) >= *((_QWORD *)v16 + 2)) && (!v15 || !**v15) )
    {
      break;
    }
    memset_0(Src, 0, 0xDC8uLL);
    memcpy_0(v53, Src, 0xDC8uLL);
    v37 = 0LL;
    v31 = 0;
    if ( v16 && *((_QWORD *)v16 + 1) < *((_QWORD *)v16 + 2) || v15 && **v15 )
    {
      CurrentSource = NewMenuExtIterator::GetCurrentSource((NewMenuExtIterator *)v47);
      if ( (CurrentSource & 2) != 0 )
      {
        v21 = CCoSimpleArrayIterator::Current(v16);
        GetShellNewInfoFromStateRepository(v21, (struct NEWOBJECTINFO *)v53, &v31);
        v22 = v31;
LABEL_43:
        v24 = 0LL;
        if ( v22 )
        {
          if ( HIDWORD(v33) )
          {
            v25 = (unsigned int)v33;
          }
          else
          {
            HIDWORD(v33) = 1;
            HaveAccessToFolder = CNewMenu::_DoesUserHaveAccessToFolder((LPCITEMIDLIST *)this, 0x40000000u);
            v24 = 0LL;
            v25 = HaveAccessToFolder == 0;
            LODWORD(v33) = HaveAccessToFolder == 0;
          }
          if ( (_DWORD)v25 || (unsigned int)CNewMenu::_IsExtensionAllowedForNoAccess((CNewMenu *)v25, pszStr1) )
          {
            if ( v13 )
            {
              _GetNewObjectInfoForKey(v13, (struct NEWOBJECTINFO *)v53);
              ++v32;
            }
            if ( !(_DWORD)v33
              && (unsigned int)IsLUAEnabled(v25, v24)
              && !(unsigned int)CNewMenu::_DoesUserHaveAccessToFolderForExtension((LPCITEMIDLIST *)this, pszStr1) )
            {
              v54 |= 0x40u;
            }
            if ( (unsigned int)CNewMenu::_IsSupported(
                                 (const ITEMIDLIST **)this,
                                 v53,
                                 (const unsigned __int16 *)pv,
                                 ClientFlags,
                                 v36) )
            {
              if ( StrCmpICW(pszStr1, L"Folder") )
              {
                v26 = StrCmpICW(pszStr1, L".lnk");
                v27 = 2;
                if ( v26 )
                {
                  v27 = v14 + 3;
                }
              }
              else
              {
                v27 = 1;
              }
              CNewMenu::_InsertNewMenuItem(
                this,
                v13,
                a2,
                v27 + *((_DWORD *)this + 16),
                (const struct NEWOBJECTINFO *)v53);
            }
          }
          RegCloseKey(v13);
        }
        goto LABEL_39;
      }
      if ( (CurrentSource & 1) != 0 )
      {
        v13 = 0LL;
        if ( StrChrW(*v15, 0x5Cu) || !(unsigned int)_HasShellNew(*v15, 0, &v37, (struct NEWOBJECTINFO *)v53) )
        {
          goto LABEL_22;
        }
        v23 = StringCchCopyW((char *)pszStr1, 255LL, (char *)*v15);
        if ( v23 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            984LL,
            (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)(unsigned int)v23);
          goto LABEL_22;
        }
        v22 = 1;
        v13 = v37;
        goto LABEL_43;
      }
    }
LABEL_39:
    v13 = 0LL;
LABEL_22:
    ++v14;
    NewMenuExtIterator::Next((__int64 **)v47);
  }
  while ( v14 < 61 );
  if ( v15 )
  {
    operator delete(v15, (const struct std::nothrow_t *)8);
  }
  if ( v16 )
  {
    operator delete(v16, (const struct std::nothrow_t *)0x18);
  }
  v7 = v32;
  v11 = (int)v34;
  Advisor = v36;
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
  memset(&v48.cyMax, 0, 28);
  v48.cbSize = 40;
  v48.fMask = 16;
  v48.dwStyle = 0x4000000;
  SetMenuInfo(a2, &v48);
  if ( *((int *)this + 24) > 0 )
  {
    v30 = *((_DWORD *)this + 24);
    if ( v30 < GetMenuItemCount(a2) )
    {
      InsertMenuW(a2, v30, 0xC00u, 0xFFFFFFFFuLL, 0LL);
    }
  }
  v20 = CNewMenu::ConsolidateMenuItems((wil::details **)this, v19);
  CoTaskMemFree(pv);
  if ( Advisor )
  {
    (*(void (__fastcall **)(struct INewItemAdvisor *))(*(_QWORD *)Advisor + 16LL))(Advisor);
  }
  FileExplorerTelemetry::ShellNewContextMenuCreate::Stop(
    (FileExplorerTelemetry::ShellNewContextMenuCreate *)&v49,
    v11,
    v7,
    v20);
  FreeNewMenuEntries(&v43);
  if ( v43 )
  {
    CoTaskMemFree(v43);
    v43 = 0LL;
  }
  v44 = 0LL;
  v46 = 0LL;
  v49 = &FileExplorerTelemetry::ShellNewContextMenuCreate::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v49);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v52);
  wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v51);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v50);
  return v4;
}
