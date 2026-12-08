/*
 * XREFs of ?IsDomainMember@CMachine@@QEAAHXZ
 * Callers:
 *     ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z
 * Callees:
 *     WPP_SF_d
 */

__int64 __fastcall CMachine::IsDomainMember(CMachine *this)
{
  unsigned int v2; // ebx
  DWORD JoinInformation; // eax
  _NETSETUP_JOIN_STATUS BufferType; // [rsp+30h] [rbp+8h] BYREF
  LPWSTR NameBuffer; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  BufferType = NetSetupUnknownStatus;
  NameBuffer = 0LL;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  if ( *((_DWORD *)this + 18) == -1 )
  {
    JoinInformation = NetGetJoinInformation(0LL, &NameBuffer, &BufferType);
    if ( JoinInformation )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_d(
          WPP_GLOBAL_Control->Logger,
          0xDu,
          (__int64)&WPP_d3c2f74f86623dd319fd9717cec059f7_Traceguids,
          JoinInformation);
      }
      *((_DWORD *)this + 18) = 0;
    }
    else
    {
      NetApiBufferFree(NameBuffer);
      *((_DWORD *)this + 18) = BufferType == NetSetupDomainName;
    }
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  LOBYTE(v2) = *((_DWORD *)this + 18) != 0;
  return v2;
}
