/*
 * XREFs of ??1?$CAutoMemPtr@UINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@@@QEAA@XZ
 * Callers:
 *     ?StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAJXZ
 *     _EnterpriseChromeServiceProvider::StartEnterpriseChromeManagerThread_::_1_::dtor$0
 * Callees:
 *     ??_GINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@QEAAPEAXI@Z
 */

EnterpriseChromeServiceProvider::INIT_THREAD_DATA *__fastcall CAutoMemPtr<EnterpriseChromeServiceProvider::INIT_THREAD_DATA>::~CAutoMemPtr<EnterpriseChromeServiceProvider::INIT_THREAD_DATA>(
        EnterpriseChromeServiceProvider::INIT_THREAD_DATA **a1)
{
  EnterpriseChromeServiceProvider::INIT_THREAD_DATA *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return EnterpriseChromeServiceProvider::INIT_THREAD_DATA::`scalar deleting destructor'(result);
  }
  return result;
}
