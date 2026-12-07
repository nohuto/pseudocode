/*
 * XREFs of ?OnGetEmptyText@CDefView@@UEAAJPEAGI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IItemFilter_HasFilter@@YAHPEAUIItemFilter@@H@Z
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::OnGetEmptyText(CDefView *this, unsigned __int16 **a2, unsigned int a3)
{
  __int64 v3; // rsi
  struct IUnknown *v6; // rcx
  struct IUnknown *v7; // rcx
  int v8; // eax
  struct IUnknown *v9; // rcx
  char *v10; // r8

  v3 = a3;
  *(_WORD *)a2 = 0;
  if ( (*((_DWORD *)this + 250) || *((_DWORD *)this + 156)) && (v6 = (struct IUnknown *)*((_QWORD *)this + 73)) != 0LL )
  {
    if ( (__int64 (__fastcall *)(struct IUnknown *, __int64, struct _GUID *, unsigned __int16 **))v6->lpVtbl[1].QueryInterface == CBaseShellFolderViewCB::MessageSFVCB )
    {
      CBaseShellFolderViewCB::MessageSFVCB(v6, 101LL, (struct _GUID *)a3, a2);
    }
    else
    {
      ((void (__fastcall *)(struct IUnknown *, __int64, _QWORD, unsigned __int16 **))v6->lpVtbl[1].QueryInterface)(
        v6,
        101LL,
        a3,
        a2);
    }
  }
  else if ( !*((_DWORD *)this + 194) )
  {
    if ( (unsigned int)IItemFilter_HasFilter(*((struct IItemFilter **)this + 88), 15LL) )
    {
      v7 = (struct IUnknown *)*((_QWORD *)this + 73);
      if ( !v7
        || ((__int64 (__fastcall *)(struct IUnknown *, __int64, struct _GUID *, unsigned __int16 **))v7->lpVtbl[1].QueryInterface != CBaseShellFolderViewCB::MessageSFVCB
          ? (v8 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, __int64, unsigned __int16 **))v7->lpVtbl[1].QueryInterface)(
                    v7,
                    105LL,
                    v3,
                    a2))
          : (v8 = CBaseShellFolderViewCB::MessageSFVCB(v7, 105LL, (struct _GUID *)v3, a2)),
            v8 < 0) )
      {
        LoadStringW(g_hinst, 0x3415u, (LPWSTR)a2, v3);
      }
    }
    else
    {
      if ( !*((_QWORD *)this + 100) )
      {
        v9 = (struct IUnknown *)*((_QWORD *)this + 73);
        if ( v9 )
        {
          if ( (__int64 (__fastcall *)(struct IUnknown *, __int64, struct _GUID *, unsigned __int16 **))v9->lpVtbl[1].QueryInterface == CBaseShellFolderViewCB::MessageSFVCB )
          {
            CBaseShellFolderViewCB::MessageSFVCB(v9, 54LL, (struct _GUID *)v3, a2);
          }
          else
          {
            ((void (__fastcall *)(struct IUnknown *, __int64, __int64, unsigned __int16 **))v9->lpVtbl[1].QueryInterface)(
              v9,
              54LL,
              v3,
              a2);
          }
        }
      }
      v10 = (char *)*((_QWORD *)this + 100);
      if ( v10 )
      {
        StringCchCopyW((char *)a2, v3, v10);
      }
    }
  }
  return 0LL;
}
