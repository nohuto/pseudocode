/*
 * XREFs of ?_CallCBWithFolderTypeFallback@CDefView@@AEAAJI_K_J@Z @ 0x1802F3D54
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18018B168 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180018870 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z @ 0x1801E02F0 (-_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_CallCBWithFolderTypeFallback(CDefView *this, __int64 a2, __int64 a3, __int64 a4)
{
  IUnknown **v6; // rcx
  __int64 (__fastcall *lpVtbl)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **); // rax
  int v8; // eax
  int v9; // ebx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  struct IFolderTypeDescription *v12; // [rsp+38h] [rbp-20h] BYREF

  v6 = (IUnknown **)*((_QWORD *)this + 116);
  if ( v6 )
  {
    lpVtbl = (__int64 (__fastcall *)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **))(*v6)[3].lpVtbl;
    if ( lpVtbl == CBaseShellFolderViewCB::MessageSFVCB )
      v8 = CBaseShellFolderViewCB::MessageSFVCB(v6, 0x3Fu, 0LL, (unsigned __int16 **)a4);
    else
      v8 = ((__int64 (__fastcall *)(IUnknown **, __int64))lpVtbl)(v6, 63LL);
    v9 = v8;
    if ( v8 >= 0 )
      return (unsigned int)v9;
  }
  else
  {
    v9 = -2147467263;
  }
  v12 = 0LL;
  if ( (int)CDefView::_GetFolderTypeDescription(this, &v12, a3, a4) >= 0 )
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
