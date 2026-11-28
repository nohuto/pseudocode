/*
 * XREFs of ?EnterFolder@CAutoPlayParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802F8560
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     DisplayNameOfW @ 0x180071D30 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CAutoPlayParams::EnterFolder(CAutoPlayParams *this, struct IShellFolder *a2, const ITEMIDLIST *a3)
{
  BOOL v4; // ebx
  int i; // edi
  struct _DPA *v6; // rcx
  int v7; // eax
  const WCHAR *Ptr; // rax
  WCHAR psz2[264]; // [rsp+30h] [rbp-238h] BYREF

  v4 = 0;
  if ( DisplayNameOfW((__int64)a2, a3, 0x8000u, psz2, 0x104u) >= 0 )
  {
    for ( i = 0; ; ++i )
    {
      v6 = (struct _DPA *)*((_QWORD *)this + 14);
      if ( v6 )
      {
        v7 = *(_DWORD *)v6;
      }
      else
      {
        v7 = 0;
        v6 = 0LL;
      }
      if ( i >= v7 || v4 )
        break;
      Ptr = (const WCHAR *)DPA_GetPtr(v6, i);
      v4 = StrCmpIW(Ptr, psz2) == 0;
    }
  }
  return v4;
}
