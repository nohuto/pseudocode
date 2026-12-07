/*
 * XREFs of ??_GCDelegatedInkCanvas@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDelegatedInkCanvas@@EEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CDelegatedInkCanvas *__fastcall CDelegatedInkCanvas::`scalar deleting destructor'(CDelegatedInkCanvas *this, char a2)
{
  CDelegatedInkCanvas::~CDelegatedInkCanvas(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 200LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
