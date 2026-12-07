/*
 * XREFs of EditionSynthesizeMouseWheel
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall EditionSynthesizeMouseWheel(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v10; // [rsp+20h] [rbp-78h]
  _BYTE v11[24]; // [rsp+50h] [rbp-48h] BYREF

  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    UIPrivilegeIsolation::SourceSecurityIdentity::CreateForHardwareDerivedInput((__int64)v11);
  }
  LODWORD(v10) = a5;
  return SynthesizeMouseInput(a1, a2, a3, a4, v10, 0LL, 0LL);
}
