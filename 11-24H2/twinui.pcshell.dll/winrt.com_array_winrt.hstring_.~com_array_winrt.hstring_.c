/*
 * XREFs of ??1?$com_array@Uhstring@winrt@@@winrt@@QEAA@XZ
 * Callers:
 *     _SwitcherCommandingBridge::GetWindowInformation_::_1_::dtor$12
 * Callees:
 *     ??$_Destroy_range@PEAUhstring@winrt@@PEAU12@@std@@YAXPEAUhstring@winrt@@QEAU12@@Z
 *     CoTaskMemFree_0
 */

void __fastcall winrt::com_array<winrt::hstring>::~com_array<winrt::hstring>(__int64 a1)
{
  volatile signed __int32 **v2; // rcx

  v2 = *(volatile signed __int32 ***)a1;
  if ( v2 )
  {
    std::_Destroy_range<winrt::hstring *,winrt::hstring *>(v2, &v2[*(unsigned int *)(a1 + 8)]);
    CoTaskMemFree_0(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
    *(_DWORD *)(a1 + 8) = 0;
  }
}
