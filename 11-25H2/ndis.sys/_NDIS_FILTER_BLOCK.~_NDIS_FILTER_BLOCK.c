/*
 * XREFs of ??1_NDIS_FILTER_BLOCK@@QEAA@XZ
 * Callers:
 *     ?ndisDereferenceFilter@@YAXPEAU_NDIS_FILTER_BLOCK@@W4_NDIS_LWF_REFTAG@@@Z
 * Callees:
 *     ?ndisFreeWatchdog@@YAXPEAUNDISWATCHDOG__@@@Z
 *     ?reset@?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@QEAAXPEAUKString@Rtl@@@Z
 *     ?reset@?$unique_ptr@VTriageData@@U?$KFreePoolNP@VTriageData@@@@@wistd@@QEAAXPEAVTriageData@@@Z
 */

void __fastcall _NDIS_FILTER_BLOCK::~_NDIS_FILTER_BLOCK(_NDIS_FILTER_BLOCK *this)
{
  NDISWATCHDOG__ *m_ptr; // rcx

  wistd::unique_ptr<TriageData,KFreePoolNP<TriageData>>::reset((void **)&this->Triage.__ptr_.__value_, 0LL);
  m_ptr = this->PendingOidWatchdog.m_ptr;
  if ( m_ptr != (NDISWATCHDOG__ *)-1LL )
  {
    ndisFreeWatchdog(m_ptr);
  }
  wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::reset(
    (void **)&this->FilterInstanceName.__ptr_.__value_,
    0LL);
}
