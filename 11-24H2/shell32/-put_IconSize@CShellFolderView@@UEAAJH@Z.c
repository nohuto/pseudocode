/*
 * XREFs of ?put_IconSize@CShellFolderView@@UEAAJH@Z @ 0x18054E3A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_CheckState@CShellFolderView@@AEAAJXZ @ 0x18054D5F0 (-_CheckState@CShellFolderView@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellFolderView::put_IconSize(CShellFolderView *this, unsigned int a2)
{
  __int64 v3; // rcx
  int v4; // ebx
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-20h] BYREF

  v4 = CShellFolderView::_CheckState(this);
  if ( v4 >= 0 )
  {
    v5 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v3 + 120);
    v7 = 0LL;
    v4 = (**v5)(v5, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &v7);
    if ( v4 >= 0 )
    {
      v8 = 0;
      v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 24LL))(v7, &v8);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 280LL))(v7, v8, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v4;
}
