/*
 * XREFs of ?_CallCBWithFolderTypeFallback@CDefView@@AEAAJI_K_J@Z
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 * Callees:
 *     ?_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::_CallCBWithFolderTypeFallback(CDefView *this, __int64 a2, __int64 a3, __int64 a4)
{
  struct IUnknown *v6; // rcx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  int v8; // eax
  int v9; // ebx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  struct IFolderTypeDescription *v12; // [rsp+38h] [rbp-20h] BYREF

  v6 = (struct IUnknown *)*((_QWORD *)this + 116);
  if ( v6 )
  {
    QueryInterface = v6->lpVtbl[1].QueryInterface;
    if ( (char *)QueryInterface == (char *)CBaseShellFolderViewCB::MessageSFVCB )
    {
      v8 = CBaseShellFolderViewCB::MessageSFVCB(v6, 63LL, 0LL, (unsigned __int16 **)a4);
    }
    else
    {
      v8 = ((__int64 (__fastcall *)(struct IUnknown *, __int64))QueryInterface)(v6, 63LL);
    }
    v9 = v8;
    if ( v8 >= 0 )
    {
      return (unsigned int)v9;
    }
  }
  else
  {
    v9 = -2147467263;
  }
  v12 = 0LL;
  if ( (int)CDefView::_GetFolderTypeDescription(this, &v12) >= 0 )
  {
    pv = 0LL;
    v9 = (*(__int64 (__fastcall **)(struct IFolderTypeDescription *, LPVOID *))(*(_QWORD *)v12 + 88LL))(v12, &pv);
    if ( v9 >= 0 )
    {
      v9 = StringCchCopyW((char *)(a4 + 520), 260LL, (char *)pv);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(struct IFolderTypeDescription *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v9;
}
