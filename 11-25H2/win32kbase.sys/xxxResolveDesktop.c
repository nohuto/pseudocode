/*
 * XREFs of xxxResolveDesktop
 * Callers:
 *     xxxCreateThreadInfo
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall xxxResolveDesktop(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // ebx
  __int64 (__fastcall *v8)(__int64, __int64, __int64, _QWORD, __int64); // rax

  v5 = a4;
  v8 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                            a1,
                                                                                            a2,
                                                                                            a3,
                                                                                            a4)
                                                                                        + 48)
                                                                            + 1136LL);
  if ( v8 )
  {
    return v8(-1LL, a2, a3, v5, a5);
  }
  else
  {
    return 3221225659LL;
  }
}
