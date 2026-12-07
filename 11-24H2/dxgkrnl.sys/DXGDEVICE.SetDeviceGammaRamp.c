/*
 * XREFs of ?SetDeviceGammaRamp@DXGDEVICE@@QEAAXIPEBUDXGK_GAMMA_RAMP@@@Z
 * Callers:
 *     DxgkSetGammaRamp
 * Callees:
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGDEVICE::SetDeviceGammaRamp(DXGDEVICE *this, unsigned int a2, const struct DXGK_GAMMA_RAMP *a3)
{
  __int64 v4; // rsi
  ReferenceCounted *v6; // rcx

  v4 = a2;
  if ( !*((_BYTE *)this + 72) && !ExIsResourceAcquiredExclusiveLite(*((PERESOURCE *)this + 17)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 615;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsDeviceLockExclusiveOwner()", 615LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( a3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)a3 + 2);
  }
  v6 = (ReferenceCounted *)*((_QWORD *)this + v4 + 197);
  if ( v6 )
  {
    ReferenceCounted::Release(v6);
  }
  *((_QWORD *)this + v4 + 197) = a3;
}
