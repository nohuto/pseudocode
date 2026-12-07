/*
 * XREFs of ?_GetMaxItemCount@CDefView@@AEAAIXZ
 * Callers:
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z
 *     ?GetMaxItemCount@CDefView@@UEAAJPEAI@Z
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::_GetMaxItemCount(CDefView *this)
{
  __int64 result; // rax
  struct IUnknown *v3; // rcx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  int v5; // eax
  bool v6; // sf
  unsigned int v7; // ecx
  struct _GUID v8; // [rsp+30h] [rbp-18h] BYREF

  result = *((unsigned int *)this + 311);
  v3 = (struct IUnknown *)*((_QWORD *)this + 116);
  v8.Data1 = result;
  if ( v3 )
  {
    QueryInterface = v3->lpVtbl[1].QueryInterface;
    if ( (char *)QueryInterface == (char *)CBaseShellFolderViewCB::MessageSFVCB )
    {
      v5 = CBaseShellFolderViewCB::MessageSFVCB(v3, 102LL, &v8, 0LL);
    }
    else
    {
      v5 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, struct _GUID *))QueryInterface)(v3, 102LL, &v8);
    }
    v6 = v5 < 0;
    result = v8.Data1;
    if ( !v6 )
    {
      v7 = *((_DWORD *)this + 311);
      if ( v7 < v8.Data1 )
      {
        return v7;
      }
    }
  }
  return result;
}
