/*
 * XREFs of ?OnChange@CISFBand@@MEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180559080
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?OnChange@CSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180559150 (-OnChange@CSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CISFBand::OnChange(
        CISFBand *this,
        int a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4)
{
  int v8; // edi
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF

  v8 = -2147467259;
  if ( a2 == 16 && ILIsEqual((LPCITEMIDLIST)a3, *((LPCITEMIDLIST *)this + 25)) )
  {
    v11 = 0LL;
    v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this - 13);
    if ( v9 )
    {
      v8 = (**v9)(v9, &GUID_4cf504b0_de96_11d0_8b3f_00a0c911e8e5, &v11);
      if ( v8 >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 56LL))(v11, *((unsigned int *)this - 5));
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
  }
  else
  {
    return (unsigned int)CSFToolbar::OnChange(this, a2, a3, a4);
  }
  return (unsigned int)v8;
}
