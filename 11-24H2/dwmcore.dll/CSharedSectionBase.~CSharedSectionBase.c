/*
 * XREFs of ??1CSharedSectionBase@@MEAA@XZ
 * Callers:
 *     ??_ECSharedSection@@UEAAPEAXI@Z
 *     ??_ECSharedSectionBase@@MEAAPEAXI@Z
 *     ??_GCCrossContainerGuestReadWriteSharedSection@@UEAAPEAXI@Z
 * Callees:
 *     ??1CResource@@MEAA@XZ
 *     ?UnmapSharedMemory@CSharedSectionBase@@IEBAXXZ
 */

void __fastcall CSharedSectionBase::~CSharedSectionBase(CSharedSectionBase *this)
{
  *(_QWORD *)this = &CSharedSectionBase::`vftable';
  CSharedSectionBase::UnmapSharedMemory(this);
  CResource::~CResource(this);
}
