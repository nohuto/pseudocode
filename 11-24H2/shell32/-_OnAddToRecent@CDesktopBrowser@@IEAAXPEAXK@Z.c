/*
 * XREFs of ?_OnAddToRecent@CDesktopBrowser@@IEAAXPEAXK@Z @ 0x1801B93F0
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A07DC (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_InitScheduler@CDesktopBrowser@@IEAAJXZ @ 0x18022AF2C (-_InitScheduler@CDesktopBrowser@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDesktopBrowser::_OnAddToRecent(CDesktopBrowser *this, void *a2, unsigned int a3)
{
  __int64 v4; // rdi
  __int64 v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( (int)CTaskAddDoc_Create(a2, a3, &v5) >= 0 )
  {
    v4 = v5;
    if ( (int)CDesktopBrowser::_InitScheduler(this) >= 0 )
      (*(void (__fastcall **)(_QWORD, __int64, void *, _QWORD, int))(**((_QWORD **)this + 55) + 24LL))(
        *((_QWORD *)this + 55),
        v4,
        &unk_18066B710,
        0LL,
        0x10000000);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
}
