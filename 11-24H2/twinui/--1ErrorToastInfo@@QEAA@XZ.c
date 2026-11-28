/*
 * XREFs of ??1ErrorToastInfo@@QEAA@XZ @ 0x18001C8B0
 * Callers:
 *     ??1CRunningShareUI@@UEAA@XZ @ 0x18001C874 (--1CRunningShareUI@@UEAA@XZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall ErrorToastInfo::~ErrorToastInfo(ErrorToastInfo *this)
{
  _TP_TIMER *v2; // rcx

  v2 = (_TP_TIMER *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    WaitForThreadpoolTimerCallbacks(v2, 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 1));
    *((_QWORD *)this + 1) = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 56);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 32);
  CAutoMemPtr<TIMER_INFO>::~CAutoMemPtr<TIMER_INFO>((char *)this + 16);
}
