/*
 * XREFs of ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804DCEC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x1800AB4D0 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMem.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800B7300 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0I.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1804CA124 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ??1ShellNewContextFileCreate@FileExplorerTelemetry@@QEAA@XZ @ 0x1804DB8C4 (--1ShellNewContextFileCreate@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?IsEnabled@ShellNewItemMenuTelemetry@@SA_NE_K@Z @ 0x1804DD174 (-IsEnabled@ShellNewItemMenuTelemetry@@SA_NE_K@Z.c)
 *     ?ShellNewItemResult_@ShellNewItemMenuTelemetry@@QEAAXJPEBG0@Z @ 0x1804DDDD8 (-ShellNewItemResult_@ShellNewItemMenuTelemetry@@QEAAXJPEBG0@Z.c)
 *     ?StartActivity@ShellNewContextFileCreate@FileExplorerTelemetry@@QEAAXXZ @ 0x1804DDEC4 (-StartActivity@ShellNewContextFileCreate@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?_CreateItem@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1804DF0BC (-_CreateItem@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z @ 0x1804DF598 (-_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z.c)
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x1804DF6A4 (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 *     ?_ShowError@CNewMenu@@AEAAXPEAUHWND__@@PEBGJW4NEWTYPE@@@Z @ 0x1804DFF1C (-_ShowError@CNewMenu@@AEAAXPEAUHWND__@@PEBGJW4NEWTYPE@@@Z.c)
 *     ?get@?$static_lazy@VShellNewItemMenuTelemetry@@@details@wil@@QEAAPEAVShellNewItemMenuTelemetry@@P6AXXZ@Z @ 0x1804E0270 (-get@-$static_lazy@VShellNewItemMenuTelemetry@@@details@wil@@QEAAPEAVShellNewItemMenuTelemetry@@.c)
 *     _alloca_probe @ 0x1805E6F30 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CNewMenu::InvokeCommand(CNewMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int v4; // ebx
  CNewMenu *v5; // r14
  const struct NEWOBJECTINFO *v6; // r15
  UINT v7; // esi
  int Item; // eax
  unsigned __int64 v9; // rdx
  __int64 v10; // rcx
  const unsigned __int16 *v11; // rdi
  __int64 v12; // rcx
  ShellNewItemMenuTelemetry *v13; // rcx
  IUnknown *v14; // rcx
  unsigned int v16; // [rsp+20h] [rbp-E0h]
  unsigned __int16 **v17; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  char v19; // [rsp+40h] [rbp-C0h]
  int v20; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h]
  LPVOID v22; // [rsp+68h] [rbp-98h]
  LPVOID v23; // [rsp+70h] [rbp-90h]
  HKEY hKey; // [rsp+80h] [rbp-80h]
  IUnknown *punk; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v26[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v27[42]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v28[3536]; // [rsp+1F0h] [rbp+F0h] BYREF
  WCHAR pszFileSpec[264]; // [rsp+FC0h] [rbp+EC0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1208h] [rbp+1108h]

  v4 = -2147467259;
  memset_0(&v20, 0, 0x40uLL);
  memset_0(v28, 0, 0xDC8uLL);
  v5 = (CNewMenu *)((char *)this - 24);
  v6 = CNewMenu::_GetNewInfoOnInvoke(
         (CNewMenu *)((char *)this - 24),
         a2,
         (struct NEWOBJECTINFO *)v28,
         (struct NEWFILEINFO *)&v20);
  if ( v6 )
  {
    v26[0] = 0LL;
    v17 = v26;
    v18 = 0LL;
    v19 = 1;
    SHGetPathFromIDListAlloc(*((_QWORD *)this + 6), &v18, 0LL);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((void ***)&v17);
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)v27,
      (__int64)"ShellNewContextFileCreate");
    v27[0] = (__int64)&FileExplorerTelemetry::ShellNewContextFileCreate::`vftable';
    FileExplorerTelemetry::ShellNewContextFileCreate::StartActivity((FileExplorerTelemetry::ShellNewContextFileCreate *)v27);
    IUnknown_SetSite(punk, *((IUnknown **)this - 1));
    CNewMenu::_GetNewFileSpec((CNewMenu *)((char *)this - 24), v6, (const struct NEWFILEINFO *)&v20, pszFileSpec, v16);
    v7 = SetErrorMode(1u);
    Item = CNewMenu::_CreateItem(v5, a2->hwnd, pszFileSpec, (struct NEWFILEINFO *)&v20, v6);
    v4 = Item;
    if ( Item < 0 && Item != -2147023673 && Item != -2144927744 && (a2->fMask & 0x400) == 0 )
      CNewMenu::_ShowError(v10, a2->hwnd, pszFileSpec, (unsigned int)Item, v20);
    v11 = &pszStart;
    if ( v26[0] )
      v11 = v26[0];
    if ( ShellNewItemMenuTelemetry::IsEnabled(v10, v9) )
    {
      wil::details::static_lazy<ShellNewItemMenuTelemetry>::get(
        v12,
        _lambda_fa40fb0a4d2e6ea96376f9af081e34b4_::_lambda_invoker_cdecl_);
      ShellNewItemMenuTelemetry::ShellNewItemResult_(v13, v4, pszFileSpec, v11);
    }
    if ( v4 < 0 && v4 != -2147023673 && v4 != -2144927744 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x822,
        (int)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v4);
    SetErrorMode(v7);
    IUnknown_SetSite(punk, 0LL);
    if ( hKey )
      RegCloseKey(hKey);
    CoTaskMemFree(pv);
    CoTaskMemFree(v22);
    CoTaskMemFree(v23);
    v14 = punk;
    punk = 0LL;
    if ( v14 )
      ((void (__fastcall *)(IUnknown *))v14->lpVtbl->Release)(v14);
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v27);
    FileExplorerTelemetry::ShellNewContextFileCreate::~ShellNewContextFileCreate((FileExplorerTelemetry::ShellNewContextFileCreate *)v27);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v26);
  }
  return (unsigned int)v4;
}
