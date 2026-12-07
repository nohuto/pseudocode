/*
 * XREFs of ??_GFxRequest@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxRequestBase@@MEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxRequest *__fastcall FxRequest::`scalar deleting destructor'(FxRequest *this, char a2)
{
  FxRequest *v5; // rcx

  FxRequestBase::~FxRequestBase(this);
  if ( (a2 & 1) != 0 )
  {
    v5 = (FxRequest *)((char *)this - 48);
    if ( SLOBYTE(this->m_ObjectFlags) >= 0 )
    {
      v5 = this;
    }
    FxPoolFree(v5);
  }
  return this;
}
