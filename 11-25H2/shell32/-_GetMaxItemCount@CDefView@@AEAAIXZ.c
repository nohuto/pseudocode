/*
 * XREFs of ?_GetMaxItemCount@CDefView@@AEAAIXZ @ 0x1801A2BB4
 * Callers:
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x1801234EC (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?GetMaxItemCount@CDefView@@UEAAJPEAI@Z @ 0x1801A2B70 (-GetMaxItemCount@CDefView@@UEAAJPEAI@Z.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180018870 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_GetMaxItemCount(CDefView *this)
{
  __int64 result; // rax
  IUnknown **v3; // rcx
  __int64 (__fastcall *lpVtbl)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **); // rax
  int v5; // eax
  bool v6; // sf
  unsigned int v7; // ecx
  struct _GUID v8; // [rsp+30h] [rbp-18h] BYREF

  result = *((unsigned int *)this + 311);
  v3 = (IUnknown **)*((_QWORD *)this + 116);
  v8.Data1 = result;
  if ( v3 )
  {
    lpVtbl = (__int64 (__fastcall *)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **))(*v3)[3].lpVtbl;
    if ( lpVtbl == CBaseShellFolderViewCB::MessageSFVCB )
      v5 = CBaseShellFolderViewCB::MessageSFVCB(v3, 0x66u, &v8, 0LL);
    else
      v5 = ((__int64 (__fastcall *)(IUnknown **, __int64, struct _GUID *))lpVtbl)(v3, 102LL, &v8);
    v6 = v5 < 0;
    result = v8.Data1;
    if ( !v6 )
    {
      v7 = *((_DWORD *)this + 311);
      if ( v7 < v8.Data1 )
        return v7;
    }
  }
  return result;
}
