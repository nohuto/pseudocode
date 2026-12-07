/*
 * XREFs of ?_OnAddToRecent@CDesktopBrowser@@IEAAXPEAXK@Z
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_InitScheduler@CDesktopBrowser@@IEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDesktopBrowser::_OnAddToRecent(CDesktopBrowser *this, __int64 a2, unsigned int a3)
{
  __int64 v4; // rdi
  __int64 v5; // [rsp+20h] [rbp-28h]
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0LL;
  if ( (int)CTaskAddDoc_Create(a2, a3, (__int64)&v6, a3, v5) >= 0 )
  {
    v4 = v6;
    if ( CDesktopBrowser::_InitScheduler(this) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, void *, _QWORD, int))(**((_QWORD **)this + 55) + 24LL))(
        *((_QWORD *)this + 55),
        v4,
        &unk_18066B710,
        0LL,
        0x10000000);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
}
