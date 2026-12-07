/*
 * XREFs of ??_GFxDpc@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxDpc@@UEAA@XZ
 *     ??3FxObject@@SAXPEAX@Z
 */

FxDpc *__fastcall FxDpc::`scalar deleting destructor'(FxDpc *this, char a2)
{
  FxDpc::~FxDpc(this);
  if ( (a2 & 1) != 0 )
  {
    FxObject::operator delete((char *)this);
  }
  return this;
}
