/*
 * XREFs of ?QueryService@CSafeServiceSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryService@CDefFolderMenu@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSafeServiceSite::QueryService(
        CSafeServiceSite *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  CDefFolderMenu *v4; // rcx
  __int64 (__fastcall *v5)(CDefFolderMenu *, struct IUnknown *, const struct _GUID *, void **); // rax

  v4 = (CDefFolderMenu *)*((_QWORD *)this + 4);
  if ( v4 )
  {
    v5 = *(__int64 (__fastcall **)(CDefFolderMenu *, struct IUnknown *, const struct _GUID *, void **))(*(_QWORD *)v4 + 24LL);
    if ( v5 == CDefFolderMenu::QueryService )
    {
      return CDefFolderMenu::QueryService(v4, a2, a3, a4);
    }
    else
    {
      return v5(v4, a2, a3, a4);
    }
  }
  else
  {
    *a4 = 0LL;
    return 2147500034LL;
  }
}
