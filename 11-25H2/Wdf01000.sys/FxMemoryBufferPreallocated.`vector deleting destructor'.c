/*
 * XREFs of ??_EFxMemoryBufferPreallocated@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxObject@@UEAA@XZ
 *     ??3FxObject@@SAXPEAX@Z
 */

FxMemoryBufferPreallocated *__fastcall FxMemoryBufferPreallocated::`vector deleting destructor'(
        FxMemoryBufferPreallocated *this,
        char a2)
{
  this->FxMemoryObject::FxObject::__vftable = (FxMemoryBufferPreallocated_vtbl *)FxMemoryBufferPreallocated::`vftable'{for `FxObject'};
  this->FxMemoryObject::IFxMemory::__vftable = (IFxMemory_vtbl *)FxMemoryBufferFromPool::`vftable'{for `IFxMemory'};
  FxObject::~FxObject(this);
  if ( (a2 & 1) != 0 )
  {
    FxObject::operator delete((char *)this);
  }
  return this;
}
