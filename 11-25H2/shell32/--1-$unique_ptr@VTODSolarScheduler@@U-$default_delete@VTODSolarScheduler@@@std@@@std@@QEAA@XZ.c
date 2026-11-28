/*
 * XREFs of ??1?$unique_ptr@VTODSolarScheduler@@U?$default_delete@VTODSolarScheduler@@@std@@@std@@QEAA@XZ @ 0x18059B9CC
 * Callers:
 *     ?CreateTODSolarScheduler@@YAJAEBUTODSolarConfiguration@@AEAV?$unique_ptr@VITODScheduler@@U?$default_delete@VITODScheduler@@@std@@@std@@@Z @ 0x18059BE74 (-CreateTODSolarScheduler@@YAJAEBUTODSolarConfiguration@@AEAV-$unique_ptr@VITODScheduler@@U-$defa.c)
 * Callees:
 *     ??_GTODSolarScheduler@@UEAAPEAXI@Z @ 0x18059BBE0 (--_GTODSolarScheduler@@UEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<TODSolarScheduler>::~unique_ptr<TODSolarScheduler>(TODSolarScheduler **a1)
{
  TODSolarScheduler *v1; // rcx
  void *result; // rax

  v1 = *a1;
  if ( v1 )
    return TODSolarScheduler::`scalar deleting destructor'(v1, 1u);
  return result;
}
