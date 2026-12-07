/*
 * XREFs of ??1?$vector_view@Uguid@winrt@@@param@winrt@@QEAA@XZ
 * Callers:
 *     __lambda_b98e1c328c0419a010be3ac3c606d103_::operator()_::_1_::dtor$3
 *     _lambda_b98e1c328c0419a010be3ac3c606d103_::operator()
 * Callees:
 *     ??1?$IVectorView@Uguid@winrt@@@Collections@Foundation@Windows@winrt@@QEAA@XZ
 */

__int64 __fastcall winrt::param::vector_view<winrt::guid>::~vector_view<winrt::guid>(__int64 *a1)
{
  _BYTE *v1; // rax

  v1 = (_BYTE *)a1[1];
  if ( v1 )
  {
    *v1 = 1;
  }
  if ( !*((_BYTE *)a1 + 16) )
  {
    *a1 = 0LL;
  }
  return winrt::Windows::Foundation::Collections::IVectorView<winrt::guid>::~IVectorView<winrt::guid>(a1);
}
