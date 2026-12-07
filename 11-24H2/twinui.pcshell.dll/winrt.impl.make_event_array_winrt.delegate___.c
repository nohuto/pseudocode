/*
 * XREFs of ??$make_event_array@U?$delegate@$$V@winrt@@@impl@winrt@@YA?AU?$com_ptr@U?$event_array@U?$delegate@$$V@winrt@@@impl@winrt@@@1@I@Z
 * Callers:
 *     ?add_agile@?$event@U?$delegate@$$V@winrt@@@winrt@@AEAA?AUevent_token@2@U?$delegate@$$V@2@@Z
 *     ?remove@?$event@U?$delegate@$$V@winrt@@@winrt@@QEAAXUevent_token@2@@Z
 * Callees:
 *     ??$_Destroy_range@PEAU?$delegate@$$V@winrt@@PEAU12@@std@@YAXPEAU?$delegate@$$V@winrt@@QEAU12@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 */

_QWORD *__fastcall winrt::impl::make_event_array<winrt::delegate<>>(_QWORD *a1, unsigned int a2)
{
  unsigned int v2; // esi
  _DWORD *v4; // rax
  _DWORD *v5; // r14
  winrt::impl::implements_delegate_base **v6; // rbx
  _QWORD *result; // rax
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = a2;
  v4 = operator new(8LL * a2 + 8);
  v8[0] = 0LL;
  v5 = v4;
  *v4 = 1;
  v4[1] = v2;
  if ( v2 )
  {
    v6 = (winrt::impl::implements_delegate_base **)(v4 + 2);
    do
    {
      *v6 = 0LL;
      winrt::Windows::Foundation::IUnknown::add_ref(v6++);
      --v2;
    }
    while ( v2 );
    std::_Destroy_range<winrt::delegate<> *,winrt::delegate<> *>(
      (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v6,
      (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v6);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v8);
  result = a1;
  *a1 = v5;
  return result;
}
