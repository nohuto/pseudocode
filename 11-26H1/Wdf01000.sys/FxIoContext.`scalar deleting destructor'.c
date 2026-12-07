/*
 * XREFs of ??_GFxIoContext@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxIoContext@@UEAA@XZ
 *     ??3FxStump@@SAXPEAX@Z
 */

FxIoContext *__fastcall FxIoContext::`scalar deleting destructor'(FxIoContext *this, char a2)
{
  FxIoContext::~FxIoContext(this);
  if ( (a2 & 1) != 0 )
  {
    FxStump::operator delete(this);
  }
  return this;
}
