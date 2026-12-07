/*
 * XREFs of ??1ReferenceCounted@@UEAA@XZ
 * Callers:
 *     ??1DMMVIDEOPRESENTSOURCESET@@UEAA@XZ
 *     ??1DMMVIDEOPRESENTTARGET@@UEAA@XZ
 *     ??1DMMVIDEOPRESENTTARGETSET@@UEAA@XZ
 *     ??1DMMVIDPN@@UEAA@XZ
 *     ??1DMMVIDPNSOURCEMODESET@@UEAA@XZ
 *     ??1DMMVIDPNTARGETMODESET@@UEAA@XZ
 *     ??1DXGDISPLAYMANAGEROBJECT@@UEAA@XZ
 *     ??1DXGK_GAMMA_RAMP@@UEAA@XZ
 *     ??1DXGMONITOR@@UEAA@XZ
 *     ??1Usb4HostRouterPoFxRefv2@DxgMonitor@@UEAA@XZ
 *     ??_E?$rc_buffer@U?$AlpcRequest@$06@DispBroker@@@@UEAAPEAXI@Z
 *     ??_EDXGTHREAD@@UEAAPEAXI@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall ReferenceCounted::~ReferenceCounted(ReferenceCounted *this)
{
  *(_QWORD *)this = &rc_buffer<DispBroker::AlpcRequest<7>>::`vftable';
  if ( *((_DWORD *)this + 2) )
  {
    WdLogSingleEntry1(2LL, *((int *)this + 2));
    WdLogGlobalForLineNumber = 52;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Reference counted instance being destroyed still has %I64d outstanding references on it!",
      *((int *)this + 2),
      0LL,
      0LL,
      0LL,
      0LL);
  }
}
