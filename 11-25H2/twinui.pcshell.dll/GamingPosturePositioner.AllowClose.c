/*
 * XREFs of ?AllowClose@GamingPosturePositioner@@UEAAJPEAUIApplicationView@@PEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?LogViewDiagnosticInfo@GamingPosturePositioner@@CAXPEAUIApplicationView@@AEBV?$function@$$A6AXPEAUHWND__@@PEBG1KUtagRECT@@@Z@std@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GamingPosturePositioner::AllowClose(
        GamingPosturePositioner *this,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        bool *a3)
{
  __int64 (__fastcall ***v3)(CWin32ApplicationView *, struct _GUID *, void **); // r9
  char v4; // dl
  _QWORD *v5; // rdx
  __int64 result; // rax
  _QWORD v7[7]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD *v8; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v3 = a2;
  v4 = *((_BYTE *)this + 760);
  *a3 = v4 == 0;
  if ( v4 )
  {
    v7[0] = off_1807C82C8;
    v8 = v7;
    GamingPosturePositioner::LogViewDiagnosticInfo(v3, (__int64)v7);
    if ( v8 )
    {
      v5 = v7;
      LOBYTE(v5) = v8 != v7;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v8 + 32LL))(v8, v5);
    }
  }
  result = 0LL;
  while ( 2 )
  {
    try
    {
    }
    catch ( ... )
    {
      result = (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x43D,
                               (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
                               (const char *)v3);
      continue;
    }
    break;
  }
  return result;
}
