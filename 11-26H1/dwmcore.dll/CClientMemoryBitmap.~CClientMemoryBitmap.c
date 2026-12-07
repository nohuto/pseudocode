/*
 * XREFs of ??1CClientMemoryBitmap@@MEAA@XZ
 * Callers:
 *     ??_ECClientMemoryBitmap@@MEAAPEAXI@Z
 * Callees:
 *     ??1CSystemMemoryBitmap@@MEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CClientMemoryBitmap::~CClientMemoryBitmap(_RTL_CRITICAL_SECTION *this)
{
  ULONG_PTR SpinCount; // rcx

  this[3].OwningThread = 0LL;
  this->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&CClientMemoryBitmap::`vftable'{for `CMILCOMBaseT<IBitmapSource,IBitmapSource,CMilObjectDeleter>'};
  this->OwningThread = &CSystemMemoryBitmap::`vftable'{for `IBitmapDest'};
  this->LockSemaphore = &CSystemMemoryBitmap::`vftable'{for `IBitmapUnlock'};
  this->SpinCount = (ULONG_PTR)&CClientMemoryBitmap::`vftable'{for `IWICBitmap'};
  this[3].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&CSystemMemoryBitmap::`vftable'{for `ID2DBitmapCacheSource'};
  *(_QWORD *)&this[3].LockCount = &CClientMemoryBitmap::`vftable'{for `IPixelColor'};
  SpinCount = this[3].SpinCount;
  if ( SpinCount )
  {
    (*(void (__fastcall **)(ULONG_PTR))(*(_QWORD *)SpinCount + 16LL))(SpinCount);
  }
  CSystemMemoryBitmap::~CSystemMemoryBitmap(this);
}
