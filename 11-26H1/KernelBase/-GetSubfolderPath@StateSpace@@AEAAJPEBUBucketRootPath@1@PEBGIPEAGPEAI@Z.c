/*
 * XREFs of ?GetSubfolderPath@StateSpace@@AEAAJPEBUBucketRootPath@1@PEBGIPEAGPEAI@Z @ 0x180072498
 * Callers:
 *     ?GetSecureStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x180070618 (-GetSecureStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 *     ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x180071B4C (-GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 * Callees:
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800570A8 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180072200 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800723F0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall StateSpace::GetSubfolderPath(
        StateSpace *this,
        const struct StateSpace::BucketRootPath *a2,
        char *a3,
        int a4,
        unsigned __int16 *a5,
        unsigned int *a6)
{
  unsigned int v6; // ebx
  int v9; // eax
  unsigned int v10; // r10d
  int v11; // eax
  __int64 result; // rax
  int v13; // [rsp+30h] [rbp-38h]
  int v14; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6 = *((_DWORD *)a2 + 2) + a4 + 1;
  if ( *a6 < v6 )
  {
    result = 2147942522LL;
    goto LABEL_6;
  }
  *a6 = 0;
  v9 = RtlStringCchCopyW(a5, v6, *(unsigned __int16 **)a2);
  if ( v9 < 0 )
  {
    v13 = a4;
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x3A4,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v9,
             (__int64)"RtlStringCchCopyW %ws size %u",
             a3,
             v13);
  }
  else
  {
    v11 = RtlStringCchCatW(a5, v10, (unsigned __int16 *)a3);
    if ( v11 >= 0 )
    {
      result = 0LL;
LABEL_6:
      *a6 = v6;
      return result;
    }
    v14 = a4;
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x3A8,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v11,
             (__int64)"RtlStringCchCatW %ws size %u",
             a3,
             v14);
  }
}
