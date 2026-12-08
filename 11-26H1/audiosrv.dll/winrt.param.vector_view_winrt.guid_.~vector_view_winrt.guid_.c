/*
 * XREFs of ??1?$vector_view@Uguid@winrt@@@param@winrt@@QEAA@XZ
 * Callers:
 *     __lambda_82b4d950fa5d9eeb82537f57bcb68a2f_::operator()_::_1_::dtor$3
 *     _lambda_82b4d950fa5d9eeb82537f57bcb68a2f_::operator()
 * Callees:
 *     ??1?$IVectorView@Uguid@winrt@@@Collections@Foundation@Windows@winrt@@QEAA@XZ
 */

__int64 __fastcall winrt::param::vector_view<winrt::guid>::~vector_view<winrt::guid>(PROPVARIANT *a1)
{
  LPSTR pszVal; // rax

  pszVal = a1->pszVal;
  if ( pszVal )
  {
    *pszVal = 1;
  }
  if ( !*((_BYTE *)&a1->decVal + 16) )
  {
    *(_QWORD *)&a1->vt = 0LL;
  }
  return winrt::Windows::Foundation::Collections::IVectorView<winrt::guid>::~IVectorView<winrt::guid>((__int64 *)a1);
}
