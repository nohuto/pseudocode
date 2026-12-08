/*
 * XREFs of ?GetAtmosCheck@CSpatialAudioTech@@KAPEAVAtmosCheck@@XZ
 * Callers:
 *     ??0CSpatialAudioTech@@QEAA@XZ
 * Callees:
 *     ??$Make@VAtmosCheck@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAtmosCheck@@@12@XZ
 *     ?Initialize@AtmosCheck@@QEAAJW4AtmosRegistration@@PEAVIAtmosCodecsStatusChangedCallback@@@Z
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
struct AtmosCheck *CSpatialAudioTech::GetAtmosCheck(void)
{
  AtmosCheck **v0; // rax
  __int64 v1; // rdx
  __int64 v2; // rcx
  AtmosCheck *v3; // rcx
  struct AtmosCheck *v4; // rbx
  char v6; // [rsp+20h] [rbp-18h] BYREF
  AtmosCheck *v7; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v8; // [rsp+48h] [rbp+10h]

  EnterCriticalSection(&CSpatialAudioTech::s_atmosLock);
  v8 = &CSpatialAudioTech::s_atmosLock;
  if ( ++CSpatialAudioTech::s_uAtmosRefCount == 1 )
  {
    v0 = Microsoft::WRL::Details::Make<AtmosCheck,>(&v7);
    v1 = 0LL;
    if ( &v6 != (char *)v0 )
    {
      v1 = (__int64)*v0;
      *v0 = 0LL;
    }
    v2 = CSpatialAudioTech::s_spAtmosCheck;
    CSpatialAudioTech::s_spAtmosCheck = v1;
    if ( v2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    }
    v3 = v7;
    if ( v7 )
    {
      v7 = 0LL;
      (*(void (__fastcall **)(AtmosCheck *))(*(_QWORD *)v3 + 16LL))(v3);
    }
    if ( CSpatialAudioTech::s_spAtmosCheck && (int)AtmosCheck::Initialize(CSpatialAudioTech::s_spAtmosCheck) < 0 )
    {
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&CSpatialAudioTech::s_spAtmosCheck);
LABEL_12:
      CSpatialAudioTech::s_uAtmosRefCount = 0;
    }
  }
  else if ( !CSpatialAudioTech::s_spAtmosCheck )
  {
    goto LABEL_12;
  }
  v4 = (struct AtmosCheck *)CSpatialAudioTech::s_spAtmosCheck;
  LeaveCriticalSection(&CSpatialAudioTech::s_atmosLock);
  return v4;
}
