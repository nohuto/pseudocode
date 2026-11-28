/*
 * XREFs of ?GetReasonMarkerType@PiiSafeShellitemParsingNameProperties@@CANQEBG@Z @ 0x180269D18
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x180087690 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??0_lambda_3a9253a49b0e0112a0d22eaca4b3176a_@@QEAA@AEBQEBGAEAN@Z @ 0x180265B4C (--0_lambda_3a9253a49b0e0112a0d22eaca4b3176a_@@QEAA@AEBQEBGAEAN@Z.c)
 *     ??R_lambda_3a9253a49b0e0112a0d22eaca4b3176a_@@QEBA@XZ @ 0x1802665C0 (--R_lambda_3a9253a49b0e0112a0d22eaca4b3176a_@@QEBA@XZ.c)
 */

double __fastcall PiiSafeShellitemParsingNameProperties::GetReasonMarkerType(const unsigned __int16 *a1)
{
  _lambda_3a9253a49b0e0112a0d22eaca4b3176a_ *v1; // rax
  __int64 v3; // [rsp+20h] [rbp-38h] BYREF
  const unsigned __int16 *v4; // [rsp+30h] [rbp-28h] BYREF
  double v5; // [rsp+38h] [rbp-20h] BYREF

  v4 = a1;
  v5 = 0.0;
  v1 = _lambda_3a9253a49b0e0112a0d22eaca4b3176a_::_lambda_3a9253a49b0e0112a0d22eaca4b3176a_(
         (_lambda_3a9253a49b0e0112a0d22eaca4b3176a_ *)&v3,
         &v4,
         &v5);
  if ( (int)_lambda_3a9253a49b0e0112a0d22eaca4b3176a_::operator()((__int64)v1) < 0 )
    return DOUBLE_N1_0;
  else
    return v5;
}
