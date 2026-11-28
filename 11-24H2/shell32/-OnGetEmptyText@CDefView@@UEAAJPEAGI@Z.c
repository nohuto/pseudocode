/*
 * XREFs of ?OnGetEmptyText@CDefView@@UEAAJPEAGI@Z @ 0x1801C36B0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800A3D00 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?IItemFilter_HasFilter@@YAHPEAUIItemFilter@@H@Z @ 0x180185288 (-IItemFilter_HasFilter@@YAHPEAUIItemFilter@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::OnGetEmptyText(CDefView *this, unsigned __int16 **a2, unsigned int a3)
{
  __int64 v3; // rsi
  IUnknown **v6; // rcx
  IUnknown **v7; // rcx
  int v8; // eax
  IUnknown **v9; // rcx
  char *v10; // r8

  v3 = a3;
  *(_WORD *)a2 = 0;
  if ( (*((_DWORD *)this + 250) || *((_DWORD *)this + 156)) && (v6 = (IUnknown **)*((_QWORD *)this + 73)) != 0LL )
  {
    if ( (__int64 (__fastcall *)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **))(*v6)[3].lpVtbl == CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v6, 0x65u, (struct _GUID *)a3, a2);
    else
      ((void (__fastcall *)(IUnknown **, __int64, _QWORD, unsigned __int16 **))(*v6)[3].lpVtbl)(v6, 101LL, a3, a2);
  }
  else if ( !*((_DWORD *)this + 194) )
  {
    if ( (unsigned int)IItemFilter_HasFilter(*((struct IItemFilter **)this + 88), 15LL) )
    {
      v7 = (IUnknown **)*((_QWORD *)this + 73);
      if ( !v7
        || ((__int64 (__fastcall *)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **))(*v7)[3].lpVtbl != CBaseShellFolderViewCB::MessageSFVCB
          ? (v8 = ((__int64 (__fastcall *)(IUnknown **, __int64, __int64, unsigned __int16 **))(*v7)[3].lpVtbl)(
                    v7,
                    105LL,
                    v3,
                    a2))
          : (v8 = CBaseShellFolderViewCB::MessageSFVCB(v7, 0x69u, (struct _GUID *)v3, a2)),
            v8 < 0) )
      {
        LoadStringW(g_hinst, 0x3415u, (LPWSTR)a2, v3);
      }
    }
    else
    {
      if ( !*((_QWORD *)this + 100) )
      {
        v9 = (IUnknown **)*((_QWORD *)this + 73);
        if ( v9 )
        {
          if ( (__int64 (__fastcall *)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **))(*v9)[3].lpVtbl == CBaseShellFolderViewCB::MessageSFVCB )
            CBaseShellFolderViewCB::MessageSFVCB(v9, 0x36u, (struct _GUID *)v3, a2);
          else
            ((void (__fastcall *)(IUnknown **, __int64, __int64, unsigned __int16 **))(*v9)[3].lpVtbl)(v9, 54LL, v3, a2);
        }
      }
      v10 = (char *)*((_QWORD *)this + 100);
      if ( v10 )
        StringCchCopyW((char *)a2, v3, v10);
    }
  }
  return 0LL;
}
