/*
 * XREFs of ?GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x180071F2C
 * Callers:
 *     _lambda_ebe80c345956022612ea05cf6d14d4dc_::operator() @ 0x18012F26C (_lambda_ebe80c345956022612ea05cf6d14d4dc_--operator().c)
 *     _lambda_edf1b288f597d11a110e12f8606a15ee_::operator() @ 0x180147A5C (_lambda_edf1b288f597d11a110e12f8606a15ee_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800570A8 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180072200 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180072278 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800723F0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall StateSpace::GetStateFolder(__int64 a1, int a2, unsigned __int16 *a3, unsigned int *a4)
{
  const unsigned __int16 **v8; // rdi
  unsigned int StateRootPathInternal; // ebx
  __int64 v11; // rax
  unsigned int v12; // ebx
  int v13; // eax
  __int64 v14; // r10
  unsigned int v15; // r11d
  int v16; // eax
  char *v17; // [rsp+28h] [rbp-50h]
  char *v18; // [rsp+28h] [rbp-50h]
  unsigned int v19; // [rsp+30h] [rbp-48h]
  unsigned int v20; // [rsp+30h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v8 = (const unsigned __int16 **)(a1 + 88);
  if ( *(_QWORD *)(a1 + 88)
    || (StateRootPathInternal = StateSpace::GetStateRootPathInternal(
                                  (StateSpace *)a1,
                                  1,
                                  (struct StateSpace::BucketRootPath *)(a1 + 88)),
        (StateRootPathInternal & 0x80000000) == 0) )
  {
    if ( (unsigned int)(a2 - 1) <= 3
      && (v11 = (unsigned int)(a2 - 1), *((_DWORD *)&StateSpace::StateBucketNamespaces + 10 * v11) == a2) )
    {
      v12 = *((_DWORD *)&StateSpace::StateBucketNamespaces + 10 * v11 + 4) + *(_DWORD *)(a1 + 96) + 1;
      if ( *a4 < v12 )
      {
        *a4 = v12;
        return 2147942522LL;
      }
      else
      {
        *a4 = 0;
        v13 = RtlStringCchCopyW(a3, v12, *v8);
        if ( v13 < 0 )
        {
          v19 = v12;
          LODWORD(v17) = a2;
          return wil::details::in1diag3::Return_NtStatusMsg(
                   retaddr,
                   (void *)0x1EB,
                   (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                   (const char *)(unsigned int)v13,
                   (__int64)"RtlStringCchCopyW %u size %u",
                   v17,
                   v19);
        }
        else
        {
          v16 = RtlStringCchCatW(a3, v15, *((const unsigned __int16 **)&StateSpace::StateBucketNamespaces + v14 + 1));
          if ( v16 < 0 )
          {
            v20 = v12;
            LODWORD(v17) = a2;
            return wil::details::in1diag3::Return_NtStatusMsg(
                     retaddr,
                     (void *)0x1EF,
                     (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                     (const char *)(unsigned int)v16,
                     (__int64)"RtlStringCchCatW %u size %u",
                     v17,
                     v20);
          }
          else
          {
            *a4 = v12;
            return 0LL;
          }
        }
      }
    }
    else
    {
      return 1359LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x63E,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)StateRootPathInternal,
      (__int64)"GetStateRootPathInternal",
      v17);
    LODWORD(v18) = a2;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x1CE,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)StateRootPathInternal,
      (__int64)"GetStateRootPath %u",
      v18);
    return StateRootPathInternal;
  }
}
