/*
 * XREFs of ??1?$unique_ptr@VTODSolarScheduler@@U?$default_delete@VTODSolarScheduler@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?CreateTODSolarScheduler@@YAJAEBUTODSolarConfiguration@@AEAV?$unique_ptr@VITODScheduler@@U?$default_delete@VITODScheduler@@@std@@@std@@@Z
 * Callees:
 *     ??_GTODSolarScheduler@@UEAAPEAXI@Z
 */

TODSolarScheduler *__fastcall std::unique_ptr<TODSolarScheduler>::~unique_ptr<TODSolarScheduler>(
        TODSolarScheduler **a1)
{
  TODSolarScheduler *v1; // rcx
  TODSolarScheduler *result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return TODSolarScheduler::`scalar deleting destructor'(v1, 1);
  }
  return result;
}
