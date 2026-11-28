/*
 * XREFs of ?GetWorkingDirectory@CDefView@@AEAAJPEAPEAG@Z @ 0x18002A784
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180028A5C (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x18002A644 (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180018870 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::GetWorkingDirectory(CDefView *this, unsigned __int16 **a2)
{
  void *v4; // rcx
  __int64 v5; // r10
  __int64 (__fastcall *v6)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **); // rax
  IUnknown **v7; // rcx
  int v8; // eax
  __int64 v9; // r10
  __int64 (__fastcall *v10)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **); // rax
  IUnknown **v11; // rcx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int v15; // ebx
  unsigned __int16 *v17; // rax
  void *v18; // rcx
  int v19; // eax
  int v20; // [rsp+20h] [rbp-E0h]
  LPVOID pv[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22[66]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  *a2 = 0LL;
  v4 = 0LL;
  pv[0] = 0LL;
  v5 = *((_QWORD *)this + 116);
  if ( v5 )
  {
    v6 = *(__int64 (__fastcall **)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **))(*(_QWORD *)v5 + 24LL);
    v7 = (IUnknown **)*((_QWORD *)this + 116);
    if ( v6 == CBaseShellFolderViewCB::MessageSFVCB )
      v8 = CBaseShellFolderViewCB::MessageSFVCB(v7, 0x6Du, 0LL, (unsigned __int16 **)pv);
    else
      v8 = v6(v7, 109u, 0LL, (unsigned __int16 **)pv);
    if ( v8 >= 0 )
    {
      v17 = (unsigned __int16 *)pv[0];
      v18 = 0LL;
      pv[0] = 0LL;
      *a2 = v17;
      goto LABEL_15;
    }
    v4 = pv[0];
  }
  v9 = *((_QWORD *)this + 116);
  if ( !v9 )
  {
    v15 = -2147467263;
LABEL_11:
    if ( v4 )
      CoTaskMemFree(v4);
    return v15;
  }
  v10 = *(__int64 (__fastcall **)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **))(*(_QWORD *)v9 + 24LL);
  v11 = (IUnknown **)*((_QWORD *)this + 116);
  if ( v10 == CBaseShellFolderViewCB::MessageSFVCB )
    v12 = CBaseShellFolderViewCB::MessageSFVCB(v11, 0x21u, (struct _GUID *)0x104, (unsigned __int16 **)v22);
  else
    v12 = v10(v11, 33u, (struct _GUID *)260, (unsigned __int16 **)v22);
  v15 = v12;
  if ( v12 < 0 )
  {
    v4 = pv[0];
    goto LABEL_11;
  }
  v19 = _AllocString<CTCoAllocPolicy>(v14, v13, v22, a2);
  v15 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDA7,
      (unsigned int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)v19,
      v20);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(pv);
    return v15;
  }
  v18 = pv[0];
LABEL_15:
  if ( v18 )
    CoTaskMemFree(v18);
  return 0LL;
}
