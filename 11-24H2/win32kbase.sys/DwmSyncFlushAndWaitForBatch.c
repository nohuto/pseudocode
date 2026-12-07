/*
 * XREFs of DwmSyncFlushAndWaitForBatch
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall DwmSyncFlushAndWaitForBatch(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall *v5)(__int64, _QWORD); // rax

  v5 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 4224LL);
  if ( v5 )
  {
    return v5(a1, 0LL);
  }
  else
  {
    return 3221225659LL;
  }
}
