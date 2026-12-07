/*
 * XREFs of ?IsBrowserExtension@@YA_NPEBG@Z
 * Callers:
 *     _lambda_10f0cae87a22e01d48bbe6f5a40e670b_::operator()
 *     _lambda_2777adb436d656e76c35ebd3d17092e2_::operator()
 *     _lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8_::operator()
 *     SetDefaultAssociation
 * Callees:
 *     <none>
 */

char __fastcall IsBrowserExtension(LPCWCH lpString1)
{
  LPCWCH *i; // rbx

  for ( i = (LPCWCH *)&c_browserExts; i != (LPCWCH *)&WPP_GLOBAL_Control; ++i )
  {
    if ( CompareStringOrdinal(lpString1, -1, *i, -1, 1) == 2 )
    {
      return 1;
    }
  }
  return 0;
}
