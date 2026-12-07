/*
 * XREFs of ApiSetEditionxxxBroadcastSPIChange
 * Callers:
 *     xxxSystemParametersInfo
 * Callees:
 *     _guard_dispatch_icall
 *     EditionxxxBroadcastSPIChange
 */

__int64 (__fastcall *__fastcall ApiSetEditionxxxBroadcastSPIChange(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4))(_QWORD, _QWORD, _QWORD)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r9
  __int64 (*v7)(void); // rax
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD); // rax

  v4 = a1;
  v5 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48);
  v7 = *(__int64 (**)(void))(v5 + 3256);
  if ( !v7 )
  {
    return EditionxxxBroadcastSPIChange(v4, v5, 1LL, v6);
  }
  result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v7();
  if ( (int)result >= 0 )
  {
    return EditionxxxBroadcastSPIChange(v4, v5, 1LL, v6);
  }
  return result;
}
