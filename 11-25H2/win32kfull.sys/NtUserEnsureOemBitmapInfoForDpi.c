/*
 * XREFs of NtUserEnsureOemBitmapInfoForDpi
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     GetOemBitmapInfoForDpi
 *     IsDpiValidPlateau
 */

__int64 __fastcall NtUserEnsureOemBitmapInfoForDpi(unsigned __int16 a1)
{
  unsigned int v1; // edi
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rcx
  _BYTE v7[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+28h] [rbp-10h]

  v1 = a1;
  EnterCrit(0LL, 0LL);
  v2 = 0LL;
  v7[0] = 0;
  v8 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v7);
  if ( IsDpiValidPlateau(v1, v3) )
  {
    LOBYTE(v2) = GetOemBitmapInfoForDpi(0, (unsigned __int16)v1) != 0;
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v7);
  UserSessionSwitchLeaveCrit(v5, v4);
  return v2;
}
