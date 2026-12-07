/*
 * XREFs of LdrpCodeAuthzCheckDllAllowed
 * Callers:
 *     LdrpMapDllNtFileName
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrpCodeAuthzCheckDllAllowedSrpV2
 */

__int64 __fastcall LdrpCodeAuthzCheckDllAllowed(const void **a1, __int64 a2)
{
  __int64 (__fastcall *v3)(__int64, const void **); // r8

  if ( !LdrpAdvapi32DllHandle )
  {
    return 0LL;
  }
  v3 = (__int64 (__fastcall *)(__int64, const void **))(SharedUserData.Cookie ^ __ROR8__(
                                                                                  LdrpSaferIsDllAllowedRoutine,
                                                                                  64 - (SharedUserData.Cookie & 0x3F)));
  if ( v3 == LdrpCodeAuthzCheckDllAllowedSrpV2 )
  {
    return LdrpCodeAuthzCheckDllAllowedSrpV2(a2, a1);
  }
  else
  {
    return v3(a2, a1);
  }
}
