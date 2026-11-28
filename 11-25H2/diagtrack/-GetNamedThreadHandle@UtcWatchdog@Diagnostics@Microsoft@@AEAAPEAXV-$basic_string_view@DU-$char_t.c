/*
 * XREFs of ?GetNamedThreadHandle@UtcWatchdog@Diagnostics@Microsoft@@AEAAPEAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18021BA50
 * Callers:
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForEtwIngestionHang_::_2_::_lambda_1_::operator() @ 0x180218F80 (_Microsoft--Diagnostics--UtcWatchdog--CheckForEtwIngestionHang_--_2_--_lambda_1_--operator().c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@0@Z @ 0x1800DB1A4 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@DU-$char_traits@D@std@@@st.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcWatchdog::GetNamedThreadHandle(__int64 a1, __int128 *a2)
{
  __int128 *v2; // rbp
  __int128 *v4; // rbx
  __int64 v6; // rdi
  __int128 v7; // xmm1
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  __int128 v10; // [rsp+30h] [rbp-18h] BYREF

  v2 = *(__int128 **)(a1 + 176);
  v4 = *(__int128 **)(a1 + 168);
  v6 = 0LL;
  while ( v4 != v2 )
  {
    v7 = *v4;
    v9 = *a2;
    v10 = v7;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v10, (__int64)&v9) )
      break;
    v4 = (__int128 *)((char *)v4 + 24);
  }
  if ( v4 != *(__int128 **)(a1 + 176) )
    return *((_QWORD *)v4 + 2);
  return v6;
}
