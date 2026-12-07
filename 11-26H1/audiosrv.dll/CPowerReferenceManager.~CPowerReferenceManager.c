/*
 * XREFs of ??1CPowerReferenceManager@@QEAA@XZ
 * Callers:
 *     ??R?$default_delete@VCPowerReferenceManager@@@std@@QEBAXPEAVCPowerReferenceManager@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VEffectPack@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VEffectPack@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VEffectPack@@@std@@@0@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CCaptureNotifier@@QEAA@XZ
 *     ??1CPdcActivationClient@@QEAA@XZ
 *     ??1CPlaybackNotifier@@QEAA@XZ
 *     ??1CSebNotifier@@QEAA@XZ
 *     ??1CSerialWorkQueue@@QEAA@XZ
 *     ??1CSleepStudyPowerReferenceManager@@QEAA@XZ
 *     ?Shutdown@CSerialWorkQueue@@QEAAXXZ
 */

void __fastcall CPowerReferenceManager::~CPowerReferenceManager(CPowerReferenceManager *this)
{
  CSerialWorkQueue *v2; // rdi
  __int64 v3; // rcx

  v2 = (CPowerReferenceManager *)((char *)this + 448);
  CSerialWorkQueue::Shutdown((CPowerReferenceManager *)((char *)this + 448));
  v3 = *((_QWORD *)this + 94);
  if ( v3 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<EffectPack>>>(v3, *((_QWORD *)this + 95));
    std::_Deallocate<16>(
      *((void **)this + 94),
      (struct std::nothrow_t *)((*((_QWORD *)this + 96) - *((_QWORD *)this + 94)) & 0xFFFFFFFFFFFFFFF0uLL));
    *((_QWORD *)this + 94) = 0LL;
    *((_QWORD *)this + 95) = 0LL;
    *((_QWORD *)this + 96) = 0LL;
  }
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)this + 83);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 624));
  CSerialWorkQueue::~CSerialWorkQueue(v2);
  CSleepStudyPowerReferenceManager::~CSleepStudyPowerReferenceManager((CPowerReferenceManager *)((char *)this + 416));
  CCaptureNotifier::~CCaptureNotifier((void **)this + 40);
  CPlaybackNotifier::~CPlaybackNotifier((void **)this + 28);
  CSebNotifier::~CSebNotifier((CPowerReferenceManager *)((char *)this + 112));
  CPdcActivationClient::~CPdcActivationClient(this);
}
