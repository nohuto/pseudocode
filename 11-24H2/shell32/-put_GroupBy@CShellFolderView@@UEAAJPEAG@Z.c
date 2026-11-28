/*
 * XREFs of ?put_GroupBy@CShellFolderView@@UEAAJPEAG@Z @ 0x18054E270
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_CheckState@CShellFolderView@@AEAAJXZ @ 0x18054D5F0 (-_CheckState@CShellFolderView@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellFolderView::put_GroupBy(CShellFolderView *this, OLECHAR *pszCanonicalName)
{
  HRESULT v5; // ebx
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v7; // [rsp+20h] [rbp-30h] BYREF
  void *ppv; // [rsp+28h] [rbp-28h] BYREF
  __int128 v9; // [rsp+30h] [rbp-20h] BYREF
  int v10; // [rsp+40h] [rbp-10h]

  if ( !SysStringLen(pszCanonicalName) )
    return 2147942487LL;
  v5 = CShellFolderView::_CheckState(this);
  if ( v5 >= 0 )
  {
    ppv = 0LL;
    v5 = PSGetPropertyDescriptionByName(pszCanonicalName, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
    if ( v5 >= 0 )
    {
      v10 = 0;
      v9 = 0LL;
      v5 = (*(__int64 (__fastcall **)(void *, __int128 *))(*(_QWORD *)ppv + 24LL))(ppv, &v9);
      if ( v5 >= 0 )
      {
        v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 15);
        v7 = 0LL;
        v5 = (**v6)(v6, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &v7);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v7 + 136LL))(v7, &v9, 1LL);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v5;
}
