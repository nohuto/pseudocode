/*
 * XREFs of ?PositionView@GamingPosturePositioner@@UEAAJPEAUIApplicationView@@UtagRECT@@W4TRY_POSITION_VIEW_FLAGS@@@Z
 * Callers:
 *     ?PositionView@GamingPosturePositioner@@W7EAAJPEAUIApplicationView@@UtagRECT@@W4TRY_POSITION_VIEW_FLAGS@@@Z
 * Callees:
 *     ?LogViewDiagnosticInfo@GamingPosturePositioner@@CAXPEAUIApplicationView@@AEBV?$function@$$A6AXPEAUHWND__@@PEBG1K@Z@std@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GamingPosturePositioner::PositionView(
        __int64 a1,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        __int128 *a3)
{
  const char *v3; // r9
  __int64 (__fastcall ***v4)(); // rdx
  __int64 result; // rax
  __int64 (__fastcall **v6)(); // [rsp+30h] [rbp-58h] BYREF
  __int128 v7; // [rsp+38h] [rbp-50h]
  __int64 (__fastcall ***v8)(); // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v6 = off_1807C83B8;
  v7 = *a3;
  v8 = &v6;
  GamingPosturePositioner::LogViewDiagnosticInfo(a2, (__int64)&v6);
  if ( v8 )
  {
    v4 = &v6;
    LOBYTE(v4) = v8 != &v6;
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v8)[4])(v8, v4);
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
                               (void *)0x2D4,
                               (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
                               v3);
      continue;
    }
    break;
  }
  return result;
}
