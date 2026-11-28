/*
 * XREFs of ?AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z @ 0x1800FD388
 * Callers:
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180071128 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     _lambda_abdec2d4a3f1de0bfb974928caf03f2b_::operator() @ 0x18014A230 (_lambda_abdec2d4a3f1de0bfb974928caf03f2b_--operator().c)
 * Callees:
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800570A8 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800723F0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall StateSpace::AddRestrictedAppContainerPathIfNeccessary(
        unsigned __int16 **this,
        unsigned __int16 *a2,
        __int64 a3)
{
  int v7; // eax
  int v8; // eax
  char *v9; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !*(_DWORD *)this )
    return 0LL;
  v7 = RtlStringCchCatW(a2, a3 + 1, L"\\AC\\#!");
  if ( v7 >= 0 )
  {
    v8 = RtlStringCchCatW(a2, a3 + 1, this[1]);
    if ( v8 >= 0 )
      return 0LL;
    LODWORD(v9) = a3;
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x625,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v8,
             (__int64)"RtlStringCchCatW RAC %u",
             v9);
  }
  else
  {
    LODWORD(v9) = a3;
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x622,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v7,
             (__int64)"RtlStringCchCatW PREFIX %u",
             v9);
  }
}
