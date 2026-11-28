/*
 * XREFs of _lambda_a0d95cdc497f414dbf37f6ca1289f5cf_::operator() @ 0x18014165C
 * Callers:
 *     ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x1800A60E0 (-GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 * Callees:
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18007F5EC (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A6CC0 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A7C60 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall lambda_a0d95cdc497f414dbf37f6ca1289f5cf_::operator()(__int64 a1)
{
  char *v2; // rcx
  int v4; // eax
  int v5; // eax
  int v6; // eax
  const char *v7; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = **(char ***)a1;
  if ( v2 )
  {
    v4 = RtlStringCchCopyW(v2, **(_QWORD **)(a1 + 8) + 1LL, *(char **)(*(_QWORD *)(a1 + 16) + 8LL));
    if ( v4 >= 0 )
    {
      v5 = RtlStringCchCatW(**(unsigned __int16 ***)a1, **(_QWORD **)(a1 + 8) + 1LL, (char *)L"\\Publishers\\");
      if ( v5 >= 0 )
      {
        v6 = RtlStringCchCatW(
               **(unsigned __int16 ***)a1,
               **(_QWORD **)(a1 + 8) + 1LL,
               *(char **)(*(_QWORD *)(a1 + 24) + 40LL));
        if ( v6 >= 0 )
          return 0LL;
        else
          return wil::details::in1diag3::Return_NtStatusMsg(
                   retaddr,
                   (void *)0x6F1,
                   (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                   (const char *)(unsigned int)v6,
                   (unsigned __int64)"RtlStringCchCatW publisher",
                   v7);
      }
      else
      {
        return wil::details::in1diag3::Return_NtStatusMsg(
                 retaddr,
                 (void *)0x6ED,
                 (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                 (const char *)(unsigned int)v5,
                 (unsigned __int64)"RtlStringCchCatW PUBLISHER_SUBDIR",
                 v7);
      }
    }
    else
    {
      return wil::details::in1diag3::Return_NtStatusMsg(
               retaddr,
               (void *)0x6E9,
               (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)(unsigned int)v4,
               (unsigned __int64)"RtlStringCchCopyW",
               v7);
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x6E5,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007000ELL,
      (unsigned __int64)"Allocate",
      v7);
    return 2147942414LL;
  }
}
