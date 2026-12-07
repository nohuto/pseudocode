/*
 * XREFs of ??1CBitmapLock@@MEAA@XZ
 * Callers:
 *     ??1CBitmapLockUnaligned@@UEAA@XZ
 *     ??_GCBitmapLock@@MEAAPEAXI@Z
 * Callees:
 *     ?Unlock@CBitmapLock@@IEAAXXZ
 */

void __fastcall CBitmapLock::~CBitmapLock(CBitmapLock *this)
{
  *(_QWORD *)this = &CBitmapLock::`vftable'{for `CMILCOMBaseT<IBitmapLock,IBitmapLock,CMilObjectDeleter>'};
  *((_QWORD *)this + 2) = &CBitmapLockUnaligned::`vftable'{for `IWICBitmapLock'};
  CBitmapLock::Unlock(this);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
