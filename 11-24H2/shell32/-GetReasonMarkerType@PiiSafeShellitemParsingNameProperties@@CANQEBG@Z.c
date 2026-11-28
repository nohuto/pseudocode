/*
 * XREFs of ?GetReasonMarkerType@PiiSafeShellitemParsingNameProperties@@CANQEBG@Z @ 0x18026D928
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x1800AD2A0 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??0_lambda_c27f6cff3d0ef10265830afe8d6ee2fe_@@QEAA@AEBQEBGAEAN@Z @ 0x180269268 (--0_lambda_c27f6cff3d0ef10265830afe8d6ee2fe_@@QEAA@AEBQEBGAEAN@Z.c)
 *     ??R_lambda_c27f6cff3d0ef10265830afe8d6ee2fe_@@QEBA@XZ @ 0x18026A4D8 (--R_lambda_c27f6cff3d0ef10265830afe8d6ee2fe_@@QEBA@XZ.c)
 */

double __fastcall PiiSafeShellitemParsingNameProperties::GetReasonMarkerType(const unsigned __int16 *a1)
{
  _lambda_c27f6cff3d0ef10265830afe8d6ee2fe_ *v1; // rax
  __int64 v3; // [rsp+20h] [rbp-38h] BYREF
  const unsigned __int16 *v4; // [rsp+30h] [rbp-28h] BYREF
  double v5; // [rsp+38h] [rbp-20h] BYREF

  v4 = a1;
  v5 = 0.0;
  v1 = _lambda_c27f6cff3d0ef10265830afe8d6ee2fe_::_lambda_c27f6cff3d0ef10265830afe8d6ee2fe_(
         (_lambda_c27f6cff3d0ef10265830afe8d6ee2fe_ *)&v3,
         &v4,
         &v5);
  if ( (int)_lambda_c27f6cff3d0ef10265830afe8d6ee2fe_::operator()((__int64)v1) < 0 )
    return DOUBLE_N1_0;
  else
    return v5;
}
