/*
 * XREFs of ??_GCFormatConverter@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFormatConverter@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CFormatConverter *__fastcall CFormatConverter::`scalar deleting destructor'(CFormatConverter *this, char a2)
{
  CFormatConverter::~CFormatConverter(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 784LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
