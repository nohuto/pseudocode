/*
 * XREFs of ??1?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAA@XZ
 * Callers:
 *     ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ
 * Callees:
 *     ??1FeatureStateData@details_abi@wil@@QEAA@XZ
 *     ??1SemaphoreValue@details_abi@wil@@QEAA@XZ
 *     ?CloseHandle@details@wil@@YAXPEAX@Z
 */

void __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::~ProcessLocalStorageData<wil::details_abi::FeatureStateData>(
        __int64 a1)
{
  void *v2; // rdx
  void *v3; // rdx
  wil::details *v4; // rcx

  wil::details_abi::FeatureStateData::~FeatureStateData((_RTL_CRITICAL_SECTION *)(a1 + 32));
  wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)(a1 + 16), v2);
  v4 = *(wil::details **)(a1 + 8);
  if ( v4 )
  {
    wil::details::CloseHandle(v4, v3);
  }
}
