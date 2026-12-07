/*
 * XREFs of ??1CSystemAudioDeviceExclusive@@UEAA@XZ
 * Callers:
 *     ??1?$CComAggObject@VCSystemAudioDeviceExclusive@@@ATL@@UEAA@XZ
 *     ??1?$CComObject@VCSystemAudioDeviceExclusive@@@ATL@@UEAA@XZ
 *     ??_ECSystemAudioDeviceExclusive@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ??1CComSafeDeleteCriticalSection@ATL@@QEAA@XZ
 *     ??1CSystemAudioDeviceBase@@UEAA@XZ
 *     ?Cleanup@CSystemAudioDeviceExclusive@@MEAAXXZ
 *     __security_check_cookie
 */

void __fastcall CSystemAudioDeviceExclusive::~CSystemAudioDeviceExclusive(CSystemAudioDeviceExclusive *this)
{
  _RTL_CRITICAL_SECTION *v2; // [rsp+20h] [rbp-38h] BYREF
  __int128 v3; // [rsp+28h] [rbp-30h]
  GUID ActivityId; // [rsp+38h] [rbp-20h] BYREF

  *(_QWORD *)this = &CSystemAudioDeviceExclusive::`vftable'{for `IAudioDeviceGraph'};
  *((_QWORD *)this + 1) = &CSystemAudioDeviceExclusive::`vftable'{for `IAudioGraphCallback'};
  *((_QWORD *)this + 2) = &CSystemAudioDeviceExclusive::`vftable'{for `IAudioProtectedOutput'};
  *((_QWORD *)this + 3) = &CSystemAudioDeviceExclusive::`vftable'{for `ISubmix'};
  v3 = *(_OWORD *)((char *)this + 104);
  ActivityId = *(GUID *)((char *)this + 104);
  EtwEventActivityIdControl(4u, &ActivityId);
  if ( !*((_DWORD *)this + 60) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)this + 1);
    v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 40);
    CSystemAudioDeviceExclusive::Cleanup(this);
    CSAutoLock<1>::~CSAutoLock<1>(&v2);
  }
  EtwEventActivityIdControl(4u, &ActivityId);
  CSystemAudioDeviceBase::~CSystemAudioDeviceBase(this);
  ATL::CComSafeDeleteCriticalSection::~CComSafeDeleteCriticalSection((CSystemAudioDeviceExclusive *)((char *)this + 160));
}
