/*
 * XREFs of EQoSIsUserLoggedOn
 * Callers:
 *     EQoSpTrimUserPolicyList
 * Callees:
 *     EQoSOpenUserPolicyRootKey
 */

char __fastcall EQoSIsUserLoggedOn(void *a1)
{
  HANDLE Handle; // [rsp+38h] [rbp+10h] BYREF

  Handle = 0LL;
  if ( EQoSOpenUserPolicyRootKey(a1, L"\\Registry\\User\\%s", &Handle) < 0 )
  {
    return 0;
  }
  ZwClose(Handle);
  return 1;
}
