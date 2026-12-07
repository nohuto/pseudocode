/*
 * XREFs of ??1_NDIS_M_DRIVER_BLOCK@@QEAA@XZ
 * Callers:
 *     ?ndisInternalDeregisterMiniportDriver@@YAXPEAX@Z
 *     NdisLWMRegisterMiniportDriver
 * Callees:
 *     ?reset@?$unique_ptr@VKnobCollection@@U?$KFreePool@VKnobCollection@@@@@wistd@@QEAAXPEAVKnobCollection@@@Z
 *     ?reset@?$unique_ptr@VTriageData@@U?$KFreePoolNP@VTriageData@@@@@wistd@@QEAAXPEAVTriageData@@@Z
 */

void __fastcall _NDIS_M_DRIVER_BLOCK::~_NDIS_M_DRIVER_BLOCK(_NDIS_M_DRIVER_BLOCK *this)
{
  wistd::unique_ptr<TriageData,KFreePoolNP<TriageData>>::reset((void **)&this->Triage.__ptr_.__value_, 0LL);
  wistd::unique_ptr<KnobCollection,KFreePool<KnobCollection>>::reset(
    (void **)&this->UnhookedCharacteristics.__ptr_.__value_,
    0LL);
}
