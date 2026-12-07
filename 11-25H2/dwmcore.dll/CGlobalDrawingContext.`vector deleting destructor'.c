/*
 * XREFs of ??_ECGlobalDrawingContext@@UEAAPEAXI@Z
 * Callers:
 *     ?InternalRelease@?$CMILRefCountBaseT@UIUnknown@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?ReleaseSceneCompositor@CSceneResourceManager@@AEAAXXZ
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 * Callees:
 *     ??1CDrawingContext@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CGlobalDrawingContext *__fastcall CGlobalDrawingContext::`vector deleting destructor'(
        CGlobalDrawingContext *this,
        __int64 a2,
        __int64 a3)
{
  char v3; // di

  v3 = a2;
  CDrawingContext::~CDrawingContext(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    if ( (v3 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 8080LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
