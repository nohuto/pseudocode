/*
 * XREFs of HandleInputThreadDeactivated
 * Callers:
 *     UserDeactivateMITInputProcessing
 * Callees:
 *     ?HandleInputThreadStateChange@CBaseInput@@QEAAXW4InputThreadState@@@Z
 */

__int64 __fastcall HandleInputThreadDeactivated(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // r8
  __int64 v4; // rbx
  __int64 v5; // rdi

  result = W32GetUserSessionState(a1, a2);
  v4 = result + 3112;
  v5 = result + 3256;
  while ( v4 != v5 )
  {
    result = CBaseInput::HandleInputThreadStateChange(*(_QWORD *)(v4 + 24), 1LL, v3);
    v4 += 48LL;
  }
  return result;
}
