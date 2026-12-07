/*
 * XREFs of xxxRemoteConsoleShadowStart
 * Callers:
 *     xxxRemoteConnect
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall xxxRemoteConsoleShadowStart(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall *v7)(__int64, __int64, __int64); // rax

  v7 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48)
                                                           + 528LL);
  if ( v7 )
  {
    return v7(a1, a2, a3);
  }
  else
  {
    return 3221225659LL;
  }
}
