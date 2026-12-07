/*
 * XREFs of ??1CBitmapLockUnaligned@@UEAA@XZ
 * Callers:
 *     ??_GCBitmapLockUnaligned@@UEAAPEAXI@Z
 * Callees:
 *     ??1CBitmapLock@@MEAA@XZ
 *     ?UnlockUnaligned@CBitmapLockUnaligned@@IEAAXXZ
 */

void __fastcall CBitmapLockUnaligned::~CBitmapLockUnaligned(CBitmapLockUnaligned *this)
{
  *(_QWORD *)this = &CBitmapLockUnaligned::`vftable'{for `CMILCOMBaseT<IBitmapLock,IBitmapLock,CMilObjectDeleter>'};
  *((_QWORD *)this + 2) = &CBitmapLockUnaligned::`vftable'{for `IWICBitmapLock'};
  CBitmapLockUnaligned::UnlockUnaligned(this);
  CBitmapLock::~CBitmapLock(this);
}
