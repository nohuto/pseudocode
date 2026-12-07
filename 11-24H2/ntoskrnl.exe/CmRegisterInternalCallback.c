/*
 * XREFs of CmRegisterInternalCallback
 * Callers:
 *     VrpIncrementSiloCount
 * Callees:
 *     CmpRegisterCallbackInternal
 */

__int64 __fastcall CmRegisterInternalCallback(__int64 a1, const void **a2)
{
  if ( VrpDriverObject )
  {
    return CmpRegisterCallbackInternal((__int64)VrpRegistryCallback, 0LL, a2, 0, 1u, &VrpCallbackCookie);
  }
  else
  {
    return 3221225713LL;
  }
}
