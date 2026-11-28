/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___::_scalar_deleting_destructor_ @ 0x1802E2F30
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x1800B96C4 (--1CRunnableTask@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CRunnableTask *__fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___::_scalar_deleting_destructor_(
        CRunnableTask *a1,
        char a2)
{
  CRunnableTask::~CRunnableTask(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x50);
  return a1;
}
