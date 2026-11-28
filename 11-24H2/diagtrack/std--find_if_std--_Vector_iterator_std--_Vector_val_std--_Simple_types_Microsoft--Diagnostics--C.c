/*
 * XREFs of std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry_______lambda_069d0c367ed1a85b187591a94b5e7ffd___ @ 0x18001649C
 * Callers:
 *     ?IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x180016338 (-IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry_______lambda_069d0c367ed1a85b187591a94b5e7ffd___(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  _BYTE *i; // rcx
  _QWORD *result; // rax

  if ( a2 != a3 )
  {
    while ( a4[1] - *a4 != a2[1] - *a2 )
    {
LABEL_6:
      a2 += 4;
      if ( a2 == a3 )
        goto LABEL_7;
    }
    for ( i = (_BYTE *)*a4; i != (_BYTE *)a4[1]; ++i )
    {
      if ( *i != i[*a2 - *a4] )
        goto LABEL_6;
    }
  }
LABEL_7:
  result = a1;
  *a1 = a2;
  return result;
}
