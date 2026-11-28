/*
 * XREFs of _lambda_3b46470e118fe2a59f60358384c1f122_::operator() @ 0x1801413D0
 * Callers:
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x1800A6D30 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 * Callees:
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18007F5EC (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z @ 0x1800A47D4 (-AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A6CC0 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A7C60 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??$Allocate@G@State@@YAPEAG_K@Z @ 0x1800AE9B4 (--$Allocate@G@State@@YAPEAG_K@Z.c)
 */

__int64 __fastcall lambda_3b46470e118fe2a59f60358384c1f122_::operator()(__int64 a1)
{
  char *v2; // rax
  char **v3; // rdi
  char *v4; // rsi
  char *v5; // r9
  PVOID *v6; // rcx
  const char *v7; // rax
  int v8; // ebx
  __int64 v9; // rdx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  const char *v14; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (char *)State::Allocate<unsigned short>(**(_QWORD **)(a1 + 8) + 1LL);
  v3 = *(char ***)a1;
  v4 = v2;
  v5 = **(char ***)a1;
  if ( v5 != v2 )
  {
    v6 = *(PVOID **)a1;
    if ( v5 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, **(PVOID **)a1);
      v6 = *(PVOID **)a1;
    }
    *v3 = v4;
    v5 = (char *)*v6;
  }
  if ( !v5 )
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
      (unsigned __int64)v7,
      v14);
    return (unsigned int)v8;
  }
  v11 = RtlStringCchCopyW(v5, **(_QWORD **)(a1 + 8) + 1LL, *(char **)(*(_QWORD *)(a1 + 16) + 8LL));
  if ( v11 < 0 )
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x67F,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v11,
             (unsigned __int64)"RtlStringCchCopyW",
             v14);
  v12 = RtlStringCchCatW(**(unsigned __int16 ***)a1, **(_QWORD **)(a1 + 8) + 1LL, (char *)L"\\Packages\\");
  if ( v12 < 0 )
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x683,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v12,
             (unsigned __int64)"RtlStringCchCatW PROFILE",
             v14);
  v13 = RtlStringCchCatW(
          **(unsigned __int16 ***)a1,
          **(_QWORD **)(a1 + 8) + 1LL,
          *(char **)(*(_QWORD *)(a1 + 24) + 24LL));
  if ( v13 < 0 )
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x687,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v13,
             (unsigned __int64)"RtlStringCchCatW Family",
             v14);
  if ( **(_DWORD **)(a1 + 32) )
  {
    v8 = StateSpace::AddRestrictedAppContainerPathIfNeccessary(
           *(const unsigned __int16 ***)(a1 + 24),
           **(unsigned __int16 ***)a1,
           **(_QWORD **)(a1 + 8));
    if ( v8 < 0 )
    {
      v7 = "AddRestrictedAppContainerPathIfNeccessary";
      v9 = 1676LL;
      goto LABEL_7;
    }
  }
  return 0LL;
}
