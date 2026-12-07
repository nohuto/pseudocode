/*
 * XREFs of CreatePhysicalMonitorWrap
 * Callers:
 *     DrvCreatePhysicalMonitorObjects
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall CreatePhysicalMonitorWrap(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // edi
  __int64 (__fastcall *v7)(__int64, _QWORD, __int64); // rax

  v5 = a2;
  v7 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 24)
                                                          + 1032LL);
  if ( v7 )
  {
    return v7(a1, v5, a3);
  }
  else
  {
    return 3221225659LL;
  }
}
