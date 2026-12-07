/*
 * XREFs of ?OnPTPMarshalNotification@CHidInput@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?Deserialize@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@QEBA?AVSourceSecurityIdentity@2@XZ
 *     ?InjectInput@Mouse@InputTraceLogging@@SAXW4InjectionSource@12@_K@Z
 *     __security_check_cookie
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     SynthesizeMouseInput
 */

__int64 __fastcall CHidInput::OnPTPMarshalNotification(CHidInput *this)
{
  void **v3; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v4[24]; // [rsp+58h] [rbp-30h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v3, "OnPTPMarshalNotification", 0LL);
  InputTraceLogging::Mouse::InjectInput(1, *((_QWORD *)this + 174));
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    UIPrivilegeIsolation::SourceSecurityIdentityStorage::Deserialize((CHidInput *)((char *)this + 1404), (ULONG_PTR)v4);
    SynthesizeMouseInput(
      *((_QWORD *)this + 169),
      (__int64)this + 1360,
      *((_QWORD *)this + 173),
      *((_QWORD *)this + 174),
      *((_DWORD *)this + 350),
      0LL,
      0LL,
      (ULONG_PTR)v4,
      -1LL,
      0LL);
  }
  else
  {
    SynthesizeMouseInput(
      *((_QWORD *)this + 169),
      (__int64)this + 1360,
      *((_QWORD *)this + 173),
      *((_QWORD *)this + 174),
      *((_DWORD *)this + 350),
      0LL,
      0LL,
      0LL,
      -1LL,
      0LL);
  }
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v3);
  return 0LL;
}
