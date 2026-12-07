/*
 * XREFs of NtUserEnsureDpiServerInfoForDpi
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     GetDpiServerInfoForDpi
 *     IsDpiValidPlateau
 */

__int64 __fastcall NtUserEnsureDpiServerInfoForDpi(unsigned __int16 a1)
{
  unsigned int v1; // edi
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  _BYTE v6[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7; // [rsp+28h] [rbp-10h]

  v1 = a1;
  EnterCrit(0LL, 0LL);
  v2 = 0LL;
  v6[0] = 0;
  v7 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v6);
  if ( IsDpiValidPlateau(v1) )
  {
    LOBYTE(v2) = GetDpiServerInfoForDpi(v1) != 0;
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v6);
  UserSessionSwitchLeaveCrit(v4, v3);
  return v2;
}
