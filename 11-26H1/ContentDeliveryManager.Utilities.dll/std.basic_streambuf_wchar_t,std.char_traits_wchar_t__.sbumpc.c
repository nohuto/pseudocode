/*
 * XREFs of ?sbumpc@?$basic_streambuf@_WU?$char_traits@_W@std@@@std@@QEAAGXZ
 * Callers:
 *     ?_Inc@?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@AEAAXXZ
 *     ?_Ipfx@?$basic_istream@_WU?$char_traits@_W@std@@@std@@QEAA_N_N@Z
 *     ?_Ipfx@?$basic_istream@GU?$char_traits@G@std@@@std@@QEAA_N_N@Z
 * Callees:
 *     ?_Gnavail@?$basic_streambuf@_WU?$char_traits@_W@std@@@std@@IEBA_JXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall std::wstreambuf::sbumpc(__int64 a1)
{
  unsigned __int16 **v2; // rcx
  unsigned __int16 *v3; // rdx

  if ( std::wstreambuf::_Gnavail(a1) <= 0 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1);
  }
  --**(_DWORD **)(a1 + 80);
  v2 = *(unsigned __int16 ***)(a1 + 56);
  v3 = (*v2)++;
  return *v3;
}
