/*
 * XREFs of _CStreamClassPolicyGains::CStreamClassPolicyGains_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CriticalSection@Wrappers@WRL@Microsoft@@QEAA@XZ
 */

void __fastcall CStreamClassPolicyGains::CStreamClassPolicyGains_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Wrappers::CriticalSection::~CriticalSection(*(LPCRITICAL_SECTION *)(a2 + 64));
}
