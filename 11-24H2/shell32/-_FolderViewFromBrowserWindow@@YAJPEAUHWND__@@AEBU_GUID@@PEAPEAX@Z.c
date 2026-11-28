/*
 * XREFs of ?_FolderViewFromBrowserWindow@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180301FB0
 * Callers:
 *     SHShellFolderView_Message @ 0x180302420 (SHShellFolderView_Message.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _FolderViewFromBrowserWindow(HWND a1, const struct _GUID *a2, void **a3)
{
  unsigned int v4; // ebx
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  __int64 v7; // rax
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = -2147467259;
  if ( a1 )
  {
    if ( a1 != HWND_BROADCAST )
    {
      v5 = (_QWORD *)SendMessageW(a1, 0x407u, 0LL, 0LL);
      v6 = v5;
      if ( (unsigned __int64)v5 >= 0x10000 )
      {
        v7 = *v5;
        v9 = 0LL;
        if ( (*(int (__fastcall **)(_QWORD *, __int64 *))(v7 + 120))(v6, &v9) >= 0 )
        {
          v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v9)(
                 v9,
                 &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
                 a3);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
    }
  }
  return v4;
}
