/*
 * XREFs of ??1CPolicyConfig@@UEAA@XZ
 * Callers:
 *     ??_GCPolicyConfig@@UEAAPEAXI@Z
 * Callees:
 *     ?_Tidy@?$vector@VWeakRef@WRL@Microsoft@@V?$allocator@VWeakRef@WRL@Microsoft@@@std@@@std@@AEAAXXZ
 */

void __fastcall CPolicyConfig::~CPolicyConfig(CPolicyConfig *this)
{
  std::vector<Microsoft::WRL::WeakRef>::_Tidy((__int64)this + 64);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  *((_DWORD *)this + 5) = -1073741823;
}
