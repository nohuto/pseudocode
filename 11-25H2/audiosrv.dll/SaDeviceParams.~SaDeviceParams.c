/*
 * XREFs of ??1SaDeviceParams@@QEAA@XZ
 * Callers:
 *     ??1?$unique_ptr@USaDeviceParams@@U?$default_delete@USaDeviceParams@@@std@@@std@@QEAA@XZ
 *     ??_GSaDeviceParams@@QEAAPEAXI@Z
 *     ??R?$default_delete@USaDeviceParams@@@std@@QEBAXPEAUSaDeviceParams@@@Z
 * Callees:
 *     ?Free@?$CAutoPtr@VCResourcePriorityTracker@@@ATL@@QEAAXXZ
 *     ?ReleaseAudioResourceHandle@@YAX_K@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall SaDeviceParams::~SaDeviceParams(SaDeviceParams *this)
{
  __int64 v2; // rcx

  ATL::CAutoPtr<CResourcePriorityTracker>::Free((_RTL_CRITICAL_SECTION **)this + 13);
  v2 = *((_QWORD *)this + 12);
  if ( v2 )
  {
    ReleaseAudioResourceHandle(v2);
  }
  CoTaskMemFree(*((LPVOID *)this + 3));
  *((_QWORD *)this + 3) = 0LL;
  CoTaskMemFree(*((LPVOID *)this + 2));
  *((_QWORD *)this + 2) = 0LL;
  CoTaskMemFree(*(LPVOID *)this);
  *(_QWORD *)this = 0LL;
}
