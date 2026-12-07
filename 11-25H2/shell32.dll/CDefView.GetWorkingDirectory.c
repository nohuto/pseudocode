/*
 * XREFs of ?GetWorkingDirectory@CDefView@@AEAAJPEAPEAG@Z
 * Callers:
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::GetWorkingDirectory(CDefView *this, char **a2)
{
  void *v4; // rcx
  __int64 v5; // r10
  __int64 (__fastcall *v6)(struct IUnknown *, __int64, struct _GUID *, unsigned __int16 **); // rax
  struct IUnknown *v7; // rcx
  int v8; // eax
  __int64 v9; // r10
  __int64 (__fastcall *v10)(struct IUnknown *, __int64, struct _GUID *, unsigned __int16 **); // rax
  struct IUnknown *v11; // rcx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int v15; // ebx
  unsigned __int16 *v17; // rax
  void *v18; // rcx
  int v19; // eax
  LPVOID pv[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v21[66]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  *a2 = 0LL;
  v4 = 0LL;
  pv[0] = 0LL;
  v5 = *((_QWORD *)this + 116);
  if ( v5 )
  {
    v6 = *(__int64 (__fastcall **)(struct IUnknown *, __int64, struct _GUID *, unsigned __int16 **))(*(_QWORD *)v5 + 24LL);
    v7 = (struct IUnknown *)*((_QWORD *)this + 116);
    if ( v6 == CBaseShellFolderViewCB::MessageSFVCB )
    {
      v8 = CBaseShellFolderViewCB::MessageSFVCB(v7, 109LL, 0LL, (unsigned __int16 **)pv);
    }
    else
    {
      v8 = v6(v7, 109LL, 0LL, (unsigned __int16 **)pv);
    }
    if ( v8 >= 0 )
    {
      v17 = (unsigned __int16 *)pv[0];
      v18 = 0LL;
      pv[0] = 0LL;
      *a2 = (char *)v17;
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
    {
      CoTaskMemFree(v4);
    }
    return v15;
  }
  v10 = *(__int64 (__fastcall **)(struct IUnknown *, __int64, struct _GUID *, unsigned __int16 **))(*(_QWORD *)v9 + 24LL);
  v11 = (struct IUnknown *)*((_QWORD *)this + 116);
  if ( v10 == CBaseShellFolderViewCB::MessageSFVCB )
  {
    v12 = CBaseShellFolderViewCB::MessageSFVCB(v11, 33LL, (struct _GUID *)0x104, (unsigned __int16 **)v21);
  }
  else
  {
    v12 = v10(v11, 33LL, (struct _GUID *)260, (unsigned __int16 **)v21);
  }
  v15 = v12;
  if ( v12 < 0 )
  {
    v4 = pv[0];
    goto LABEL_11;
  }
  v19 = _AllocString<CTCoAllocPolicy>(v14, v13, (const WCHAR *)v21, a2);
  v15 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3495LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)v19);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(pv);
    return v15;
  }
  v18 = pv[0];
LABEL_15:
  if ( v18 )
  {
    CoTaskMemFree(v18);
  }
  return 0LL;
}
