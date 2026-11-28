/*
 * XREFs of ?StartChallenge@MiracastDeviceChallenge@@UEAAJXZ @ 0x180300E00
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800B0730 (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     WPP_SF_S @ 0x1801733E4 (WPP_SF_S.c)
 */

__int64 __fastcall MiracastDeviceChallenge::StartChallenge(MiracastDeviceChallenge *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  bool v3; // zf
  int DeviceInterfaceChallengeContext; // ebx
  _RTL_CRITICAL_SECTION *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 80);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 2);
  v3 = *((_DWORD *)this + 30) == 0;
  v6 = v1;
  if ( v3 )
  {
    DeviceInterfaceChallengeContext = DafCreateDeviceInterfaceChallengeContext(
                                        *((_QWORD *)this + 6),
                                        (char *)this + 128);
    if ( DeviceInterfaceChallengeContext >= 0 )
    {
      DeviceInterfaceChallengeContext = DafChallengeDevicePresence(
                                          *((_QWORD *)this + 16),
                                          MiracastDeviceChallenge::DafChallengeCallback,
                                          this);
      if ( DeviceInterfaceChallengeContext >= 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0xBu,
            (__int64)&WPP_deaa9cc0248f35a3e3b683f89b85fd22_Traceguids,
            *((const wchar_t **)this + 6));
        }
        *((_DWORD *)this + 30) = 1;
      }
    }
  }
  else
  {
    DeviceInterfaceChallengeContext = -2147483634;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v6);
  return (unsigned int)DeviceInterfaceChallengeContext;
}
