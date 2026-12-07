/*
 * XREFs of HMInitializeObjectSecurity
 * Callers:
 *     <none>
 * Callees:
 *     HMInitializeSecurityDescriptor
 */

__int64 __fastcall HMInitializeObjectSecurity(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 UserSessionState; // rax
  __int64 v5; // rbx
  __int64 v6; // rsi

  v2 = (unsigned __int8)a2;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v5 = *(_QWORD *)(a1 + 24);
  v6 = UserSessionState;
  if ( (_BYTE)v2 == 1 || (_BYTE)v2 == 23 )
  {
    RtlInitializeGenericTableAvl(
      (PRTL_AVL_TABLE)(v5 + 40),
      CompareCapabilityTableEntries,
      AllocateCapabilityTableEntry,
      (PRTL_AVL_FREE_ROUTINE)rimUserMemAllocNodeFree,
      0LL);
  }
  return HMInitializeSecurityDescriptor((void *)v5, (GENERIC_MAPPING *)(v6 + 16 * v2 + 43768));
}
