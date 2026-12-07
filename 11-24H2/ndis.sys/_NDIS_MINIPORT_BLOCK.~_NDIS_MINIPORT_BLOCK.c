/*
 * XREFs of ??1_NDIS_MINIPORT_BLOCK@@QEAA@XZ
 * Callers:
 *     ?ndisMDeleteMiniportBlockOnRemove@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ??1BindEngine@Ndis@@QEAA@XZ
 *     ??1BindStack@Ndis@@QEAA@XZ
 *     ??1KnobNamespace@@QEAA@XZ
 *     ?ndisFreeWatchdog@@YAXPEAUNDISWATCHDOG__@@@Z
 *     ?reset@?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@QEAAXPEAUKString@Rtl@@@Z
 *     ?reset@?$unique_ptr@VNdisWdfIdle@@U?$KFreePoolNP@VNdisWdfIdle@@@@@wistd@@QEAAXPEAVNdisWdfIdle@@@Z
 *     ?reset@?$unique_ptr@VTriageData@@U?$KFreePoolNP@VTriageData@@@@@wistd@@QEAAXPEAVTriageData@@@Z
 */

void __fastcall _NDIS_MINIPORT_BLOCK::~_NDIS_MINIPORT_BLOCK(_NDIS_MINIPORT_BLOCK *this)
{
  KnobDescriptor *p; // rcx
  NDISWATCHDOG__ *m_ptr; // rcx
  NDISWATCHDOG__ *v4; // rcx
  NDISWATCHDOG__ *v5; // rcx

  wistd::unique_ptr<TriageData,KFreePoolNP<TriageData>>::reset((void **)&this->Triage.__ptr_.__value_, 0LL);
  wistd::unique_ptr<NdisWdfIdle,KFreePoolNP<NdisWdfIdle>>::reset(&this->IdleSm.__ptr_.__value_, 0LL);
  p = this->PollModeConfigKnobDescriptors._p;
  if ( p )
  {
    ExFreePoolWithTag(p, 'rrAK');
    this->PollModeConfigKnobDescriptors._p = 0LL;
    *(_QWORD *)&this->PollModeConfigKnobDescriptors.m_bufferSize = 0LL;
  }
  KnobNamespace::~KnobNamespace(&this->PollModeConfigKnobsNamespace);
  m_ptr = this->ReenumerateWatchdog.m_ptr;
  if ( m_ptr != (NDISWATCHDOG__ *)-1LL )
  {
    ndisFreeWatchdog(m_ptr);
  }
  v4 = this->HookedOidWatchdog.m_ptr;
  if ( v4 != (NDISWATCHDOG__ *)-1LL )
  {
    ndisFreeWatchdog(v4);
  }
  v5 = this->PendingOidWatchdog.m_ptr;
  if ( v5 != (NDISWATCHDOG__ *)-1LL )
  {
    ndisFreeWatchdog(v5);
  }
  Ndis::BindEngine::~BindEngine(&this->BindEngine);
  Ndis::BindStack::~BindStack(&this->Bindings);
  wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset(
    (void **)&this->FilterClass.__ptr_.__value_,
    0LL);
  wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset(
    (void **)&this->ExportName.__ptr_.__value_,
    0LL);
}
