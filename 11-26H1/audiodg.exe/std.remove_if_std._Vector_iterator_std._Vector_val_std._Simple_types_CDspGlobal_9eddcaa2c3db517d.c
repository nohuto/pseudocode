/*
 * XREFs of std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CDspGlobalAllocations::GlobalAllocation_______lambda_c3a38333787a1de8fcab966deabd512b___
 * Callers:
 *     ?AllocateContextBufferForTag@CDspGlobalAllocations@@UEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@IIPEAPEAUIDeviceGraphBuffer@@PEAE@Z
 * Callees:
 *     ??$?4UIWeakReference@@Uerr_exception_policy@wil@@X@?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@1@@Z
 */

_QWORD *__fastcall std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CDspGlobalAllocations::GlobalAllocation_______lambda_c3a38333787a1de8fcab966deabd512b___(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        int a4)
{
  __int64 i; // rsi
  __int64 j; // r14

  for ( i = a2; i != a3; i += 16LL )
  {
    if ( *(_DWORD *)i == a4 )
    {
      break;
    }
  }
  if ( i != a3 )
  {
    for ( j = i + 16; j != a3; j += 16LL )
    {
      if ( *(_DWORD *)j != a4 )
      {
        *(_DWORD *)i = *(_DWORD *)j;
        wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>::operator=<IWeakReference,wil::err_exception_policy,void>(
          (__int64 *)(i + 8),
          (__int64 *)(j + 8));
        i += 16LL;
      }
    }
  }
  *a1 = i;
  return a1;
}
