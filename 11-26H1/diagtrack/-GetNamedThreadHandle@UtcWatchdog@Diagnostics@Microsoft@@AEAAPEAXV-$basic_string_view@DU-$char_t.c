/*
 * XREFs of ?GetNamedThreadHandle@UtcWatchdog@Diagnostics@Microsoft@@AEAAPEAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180265EDC
 * Callers:
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForEtwIngestionHang_::_2_::_lambda_1_::operator() @ 0x180262BE0 (_Microsoft--Diagnostics--UtcWatchdog--CheckForEtwIngestionHang_--_2_--_lambda_1_--operator().c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@0@Z @ 0x180131520 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@DU-$char_traits@D@std@@@st.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcWatchdog::GetNamedThreadHandle(__int64 a1, __int128 *a2)
{
  __int128 *v2; // rbx
  __int128 *v4; // rbp
  __int64 v6; // rdi
  __int128 v7; // xmm1
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  __int128 v10; // [rsp+30h] [rbp-18h] BYREF

  v2 = *(__int128 **)(a1 + 216);
  v4 = *(__int128 **)(a1 + 224);
  v6 = 0LL;
  while ( v2 != v4 )
  {
    v7 = *v2;
    v9 = *a2;
    v10 = v7;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v10, (__int64)&v9) )
      break;
    v2 = (__int128 *)((char *)v2 + 24);
  }
  if ( v2 != *(__int128 **)(a1 + 224) )
    return *((_QWORD *)v2 + 2);
  return v6;
}
