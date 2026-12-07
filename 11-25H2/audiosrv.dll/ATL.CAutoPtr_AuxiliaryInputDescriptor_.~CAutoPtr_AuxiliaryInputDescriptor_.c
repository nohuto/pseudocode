/*
 * XREFs of ??1?$CAutoPtr@UAuxiliaryInputDescriptor@@@ATL@@QEAA@XZ
 * Callers:
 *     _CAudioResourceManager::UpdateAuxiliaryInputForStreamGroup_::_1_::dtor$8
 * Callees:
 *     ??_GAuxiliaryInputDescriptor@@QEAAPEAXI@Z
 */

void **__fastcall ATL::CAutoPtr<AuxiliaryInputDescriptor>::~CAutoPtr<AuxiliaryInputDescriptor>(void ***a1)
{
  void **v2; // rcx
  void **result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = AuxiliaryInputDescriptor::`scalar deleting destructor'(v2);
  }
  *a1 = 0LL;
  return result;
}
