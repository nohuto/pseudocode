/*
 * XREFs of IsxxxDwmStopRedirectionSupported
 * Callers:
 *     ?xxxDwmProcessShutdown@@YAJH@Z
 *     xxxVideoPortCalloutThread
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall IsxxxDwmStopRedirectionSupported(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 (*v4)(void); // rax

  v4 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 4264LL);
  if ( v4 )
  {
    return v4();
  }
  else
  {
    return 3221225659LL;
  }
}
