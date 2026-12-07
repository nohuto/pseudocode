/*
 * XREFs of ??1_NDIS_PROTOCOL_BLOCK@@QEAA@XZ
 * Callers:
 *     ?ndisDereferenceProtocol@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@EW4_NDIS_PT_REFTAG@@@Z
 *     NdisRegisterProtocol
 *     NdisRegisterProtocolDriver
 * Callees:
 *     ?reset@?$unique_ptr@VTriageData@@U?$KFreePoolNP@VTriageData@@@@@wistd@@QEAAXPEAVTriageData@@@Z
 *     ?unref@?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@AEAAXXZ
 */

void __fastcall _NDIS_PROTOCOL_BLOCK::~_NDIS_PROTOCOL_BLOCK(_NDIS_PROTOCOL_BLOCK *this)
{
  wistd::unique_ptr<TriageData,KFreePoolNP<TriageData>>::reset((void **)&this->Triage.__ptr_.__value_, 0LL);
  KRef<NDIS_BIND_PROTOCOL_DRIVER>::unref((__int64 *)&this->Bind);
}
