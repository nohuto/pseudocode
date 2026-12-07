/*
 * XREFs of ?ResizeView@GamingPosturePositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z
 * Callers:
 *     ?ResizeView@GamingPosturePositioner@@W7EAAJPEAUIApplicationView@@UtagSIZE@@1@Z
 * Callees:
 *     ?LogViewDiagnosticInfo@GamingPosturePositioner@@CAXPEAUIApplicationView@@AEBV?$function@$$A6AXPEAUHWND__@@PEBG1KUtagRECT@@@Z@std@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GamingPosturePositioner::ResizeView(
        GamingPosturePositioner *this,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        struct tagSIZE a3,
        struct tagSIZE a4)
{
  const char *v4; // r9
  _QWORD *v5; // rdx
  __int64 result; // rax
  _QWORD v7[7]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD *v8; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v7[0] = off_1807B6628;
  v8 = v7;
  GamingPosturePositioner::LogViewDiagnosticInfo(a2, (__int64)v7);
  if ( v8 )
  {
    v5 = v7;
    LOBYTE(v5) = v8 != v7;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v8 + 32LL))(v8, v5);
  }
  result = 2147500033LL;
  while ( 2 )
  {
    try
    {
    }
    catch ( ... )
    {
      result = (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x293,
                               (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
                               v4);
      continue;
    }
    break;
  }
  return result;
}
