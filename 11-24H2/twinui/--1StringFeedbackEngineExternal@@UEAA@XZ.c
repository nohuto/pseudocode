/*
 * XREFs of ??1StringFeedbackEngineExternal@@UEAA@XZ @ 0x18021F4F0
 * Callers:
 *     ??_GStringFeedbackEngineExternal@@UEAAPEAXI@Z @ 0x18021F640 (--_GStringFeedbackEngineExternal@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x1800FDED8 (--1-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash@K@std@@U-$equal_.c)
 */

void __fastcall StringFeedbackEngineExternal::~StringFeedbackEngineExternal(StringFeedbackEngineExternal *this)
{
  std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::~_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>((__int64)this + 48);
  _Mtx_destroy_in_situ((StringFeedbackEngineExternal *)((char *)this + 16));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
}
