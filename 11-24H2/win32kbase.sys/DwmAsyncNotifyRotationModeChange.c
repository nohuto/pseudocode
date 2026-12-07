/*
 * XREFs of DwmAsyncNotifyRotationModeChange
 * Callers:
 *     xxxUserSetDisplayConfig
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall DwmAsyncNotifyRotationModeChange(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 (__fastcall *v6)(__int64, _QWORD); // rax

  v4 = a2;
  v6 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 4256LL);
  if ( v6 )
  {
    return v6(a1, v4);
  }
  else
  {
    return 3221225659LL;
  }
}
