/*
 * XREFs of ?NotifyAudioDGTerminated@CMeterSoftware@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CComPtrBase@UIPart@@@ATL@@QEAAXXZ
 *     WPP_SF_q
 */

void __fastcall CMeterSoftware::NotifyAudioDGTerminated(CMeterSoftware *this)
{
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      (__int64)&WPP_bc3a85e3dfc83683df6cca40af32aa11_Traceguids,
      this);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)this + 1);
  ATL::CComPtrBase<IPart>::Release((_QWORD *)this + 4);
  if ( this != (CMeterSoftware *)-40LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)this + 1);
  }
}
