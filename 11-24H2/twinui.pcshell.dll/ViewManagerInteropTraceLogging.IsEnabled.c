/*
 * XREFs of ?IsEnabled@ViewManagerInteropTraceLogging@@SA_NE_K@Z
 * Callers:
 *     _lambda_20c9707ab79eec934759cb2bec9fa53e_::operator()
 *     _lambda_7e2780c5544860c2230bb0766c4bf63e_::operator()
 *     _lambda_a977afc9c59ce0858e320274f367b95a_::operator()
 *     _lambda_d0edc6b8eea04ad0c12ef80d845b920d_::operator()
 * Callees:
 *     ?Instance@ViewManagerInteropTraceLogging@@KAPEAV1@XZ
 */

bool __fastcall ViewManagerInteropTraceLogging::IsEnabled()
{
  _DWORD *v0; // rcx
  bool result; // al

  v0 = (_DWORD *)*((_QWORD *)ViewManagerInteropTraceLogging::Instance() + 1);
  result = 0;
  if ( v0 )
  {
    return *v0 != 0;
  }
  return result;
}
