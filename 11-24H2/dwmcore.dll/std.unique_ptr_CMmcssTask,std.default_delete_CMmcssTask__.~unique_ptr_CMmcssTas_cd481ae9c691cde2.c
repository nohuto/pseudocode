/*
 * XREFs of ??1?$unique_ptr@VCMmcssTask@@U?$default_delete@VCMmcssTask@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?InitializeMmcssTask@CKst@@AEAAJXZ
 * Callees:
 *     ??_GCMmcssTask@@QEAAPEAXI@Z
 */

CMmcssTask *__fastcall std::unique_ptr<CMmcssTask>::~unique_ptr<CMmcssTask>(CMmcssTask **a1)
{
  CMmcssTask *v1; // rcx
  CMmcssTask *result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return CMmcssTask::`scalar deleting destructor'(v1);
  }
  return result;
}
