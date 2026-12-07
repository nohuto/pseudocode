/*
 * XREFs of ??1CBitmap@@MEAA@XZ
 * Callers:
 *     ??1CCompressedSourceBitmap@@UEAA@XZ
 *     ??1CSystemMemoryBitmap@@MEAA@XZ
 *     ??1CWICBitmapWrapper@@UEAA@XZ
 *     ??_ECBitmap@@MEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall CBitmap::~CBitmap(_RTL_CRITICAL_SECTION *this)
{
  this->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&CBitmap::`vftable'{for `CMILCOMBaseT<IBitmapSource,IBitmapSource,CMilObjectDeleter>'};
  this->OwningThread = &CBitmap::`vftable'{for `IBitmapDest'};
  this->LockSemaphore = &CSystemMemoryBitmap::`vftable'{for `IBitmapUnlock'};
  this->SpinCount = (ULONG_PTR)&CClientMemoryBitmap::`vftable'{for `IWICBitmap'};
  DeleteCriticalSection(this + 1);
}
