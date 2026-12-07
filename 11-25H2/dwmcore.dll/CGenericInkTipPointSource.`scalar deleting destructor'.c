/*
 * XREFs of ??_GCGenericInkTipPointSource@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGenericInkTipPointSource@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void **__fastcall CGenericInkTipPointSource::`scalar deleting destructor'(void **this, char a2)
{
  CGenericInkTipPointSource::~CGenericInkTipPointSource(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
