/*
 * XREFs of ??1?$CAutoMemPtr@UINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@@@QEAA@XZ @ 0x1801DA4EC
 * Callers:
 *     ?StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x1801DA690 (-StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAJXZ.c)
 *     _EnterpriseChromeServiceProvider::StartEnterpriseChromeManagerThread_::_1_::dtor$0 @ 0x1803BABB3 (_EnterpriseChromeServiceProvider--StartEnterpriseChromeManagerThread_--_1_--dtor$0.c)
 * Callees:
 *     ??_GINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@QEAAPEAXI@Z @ 0x1801DA584 (--_GINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@QEAAPEAXI@Z.c)
 */

EnterpriseChromeServiceProvider::INIT_THREAD_DATA *__fastcall CAutoMemPtr<EnterpriseChromeServiceProvider::INIT_THREAD_DATA>::~CAutoMemPtr<EnterpriseChromeServiceProvider::INIT_THREAD_DATA>(
        EnterpriseChromeServiceProvider::INIT_THREAD_DATA **a1,
        unsigned int a2)
{
  EnterpriseChromeServiceProvider::INIT_THREAD_DATA *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (EnterpriseChromeServiceProvider::INIT_THREAD_DATA *)EnterpriseChromeServiceProvider::INIT_THREAD_DATA::`scalar deleting destructor'(
                                                                  result,
                                                                  a2);
  return result;
}
