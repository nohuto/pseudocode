/*
 * XREFs of ApiSetEditionChangeForegroundQueueForMouseInputWithSourceIdentity
 * Callers:
 *     ?UpdateForegroundForInput@CMouseProcessor@@AEAA_NPEAVCInputDest@@AEBVCButtonEvent@1@_J@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetEditionChangeForegroundQueueForMouseInputWithSourceIdentity(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // r8
  __int64 result; // rax

  v6 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48);
  result = 0LL;
  if ( *(_QWORD *)(v6 + 5216) )
  {
    return (*(__int64 (__fastcall **)(__int64, __int64))(v6 + 5216))(a1, a2);
  }
  return result;
}
