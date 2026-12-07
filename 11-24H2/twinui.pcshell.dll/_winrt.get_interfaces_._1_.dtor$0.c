/*
 * XREFs of _winrt::get_interfaces_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_array@_K@winrt@@QEAA@XZ
 */

void __fastcall winrt::get_interfaces_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    winrt::com_array<unsigned __int64>::~com_array<unsigned __int64>(*(_QWORD *)(a2 + 112));
  }
}
