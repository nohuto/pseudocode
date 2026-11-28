/*
 * XREFs of _lambda_abdec2d4a3f1de0bfb974928caf03f2b_::operator() @ 0x18014A230
 * Callers:
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180072278 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800570A8 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180072200 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800723F0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??$Allocate@G@State@@YAPEAG_K@Z @ 0x18009EE58 (--$Allocate@G@State@@YAPEAG_K@Z.c)
 *     ?AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z @ 0x1800FD388 (-AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z.c)
 */

__int64 __fastcall lambda_abdec2d4a3f1de0bfb974928caf03f2b_::operator()(PVOID **a1)
{
  PVOID v2; // rax
  void **v3; // rsi
  PVOID v4; // rdi
  PVOID v5; // r8
  unsigned __int16 *v6; // rcx
  const char *v7; // rax
  int v8; // ebx
  __int64 v9; // rdx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  const char *v14; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = State::Allocate<unsigned short>((unsigned __int64)*a1[1] + 1);
  v3 = *a1;
  v4 = v2;
  v5 = **a1;
  if ( v5 != v2 )
  {
    if ( v5 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    *v3 = v4;
  }
  v6 = (unsigned __int16 *)**a1;
  if ( !v6 )
  {
    v7 = "Allocate";
    v8 = -2147024882;
    v9 = 1659LL;
LABEL_7:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v9,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v8,
      (__int64)v7,
      v14);
    return (unsigned int)v8;
  }
  v11 = RtlStringCchCopyW(v6, (unsigned __int64)*a1[1] + 1, (unsigned __int16 *)a1[2][1]);
  if ( v11 < 0 )
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x67F,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v11,
             (__int64)"RtlStringCchCopyW",
             v14);
  v12 = RtlStringCchCatW((unsigned __int16 *)**a1, (__int64)*a1[1] + 1, L"\\Packages\\");
  if ( v12 < 0 )
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x683,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v12,
             (__int64)"RtlStringCchCatW PROFILE",
             v14);
  v13 = RtlStringCchCatW((unsigned __int16 *)**a1, (__int64)*a1[1] + 1, (unsigned __int16 *)a1[3][3]);
  if ( v13 < 0 )
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x687,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v13,
             (__int64)"RtlStringCchCatW Family",
             v14);
  if ( *(_DWORD *)a1[4] )
  {
    v8 = StateSpace::AddRestrictedAppContainerPathIfNeccessary(
           (unsigned __int16 **)a1[3],
           (unsigned __int16 *)**a1,
           (__int64)*a1[1]);
    if ( v8 < 0 )
    {
      v7 = "AddRestrictedAppContainerPathIfNeccessary";
      v9 = 1676LL;
      goto LABEL_7;
    }
  }
  return 0LL;
}
