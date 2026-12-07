/*
 * XREFs of ??_GResourceSet@ExecutionModel@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ResourceSet@ExecutionModel@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

ExecutionModel::ResourceSet *__fastcall ExecutionModel::ResourceSet::`scalar deleting destructor'(
        ExecutionModel::ResourceSet *this,
        char a2)
{
  ExecutionModel::ResourceSet::~ResourceSet(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
