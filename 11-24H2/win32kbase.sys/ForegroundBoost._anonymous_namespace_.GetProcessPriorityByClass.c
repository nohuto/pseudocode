/*
 * XREFs of ForegroundBoost::_anonymous_namespace_::GetProcessPriorityByClass
 * Callers:
 *     ?SyncBoostAllProcesses@ForegroundBoost@@YAXXZ
 *     ?UpdateProcessPriorityForSpinning@ForegroundBoost@@YAXPEAUtagTHREADINFO@@@Z
 *     ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority
 *     ForegroundBoost::_anonymous_namespace_::IsProcessBackground
 *     ForegroundBoost::_anonymous_namespace_::IsProcessForegroundBoostedNoSpin
 * Callees:
 *     <none>
 */

__int64 __fastcall ForegroundBoost::_anonymous_namespace_::GetProcessPriorityByClass(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rsi
  char v6; // bp
  char v7; // di
  __int64 i; // rdx

  v4 = *(_QWORD *)(a1 + 808) >> 30;
  v5 = (unsigned __int8)v4;
  v6 = (_BYTE)v4 != 0;
  v7 = 0;
  for ( i = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 37568); i; i = *(_QWORD *)(i + 1120) )
  {
    if ( a1 == i )
    {
      v7 = 1;
      break;
    }
  }
  if ( v6 != v7 )
  {
    KeBugCheckEx(0x164u, 0x12uLL, 0LL, 0LL, 0LL);
  }
  if ( v5 )
  {
    return (unsigned int)((*(_DWORD *)(a1 + 12) & 0x800) != 0) + 1;
  }
  else
  {
    return 0LL;
  }
}
