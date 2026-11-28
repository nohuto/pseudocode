/*
 * XREFs of ?_OnSetExpandedPidl@CBrowseForFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802D3350
 * Callers:
 *     ?_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802D1A18 (-_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBrowseForFolder::_OnSetExpandedPidl(CBrowseForFolder *this, const ITEMIDLIST *a2)
{
  HRESULT v3; // ebx
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  v3 = -2147418113;
  if ( *((_QWORD *)this + 4) )
  {
    ppv = 0LL;
    v3 = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, __int64))(**((_QWORD **)this + 4) + 88LL))(
             *((_QWORD *)this + 4),
             ppv,
             3LL,
             3LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v3;
}
