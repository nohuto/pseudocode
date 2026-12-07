/*
 * XREFs of ?ReleasePendingPresentLimits@CFlipExBuffer@@IEAAXXZ
 * Callers:
 *     ??1CFlipExBuffer@@MEAA@XZ
 *     ?NotifyOfDwmTermination@CFlipExBuffer@@UEAAXXZ
 * Callees:
 *     ?SignalPresentLimitSemaphore@@YAJPEAU_KSEMAPHORE@@J@Z
 */

void __fastcall CFlipExBuffer::ReleasePendingPresentLimits(CFlipExBuffer *this)
{
  LONG v1; // edx

  v1 = *((_DWORD *)this + 88);
  if ( v1 > 0 )
  {
    SignalPresentLimitSemaphore(*((struct _KSEMAPHORE **)this + 43), v1);
    *((_DWORD *)this + 88) = 0;
  }
}
