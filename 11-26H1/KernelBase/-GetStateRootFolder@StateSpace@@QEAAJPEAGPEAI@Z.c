/*
 * XREFs of ?GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180072110
 * Callers:
 *     _lambda_db5ea3f79c811dd85e4ac9c02cdd8fc6_::operator() @ 0x18014726C (_lambda_db5ea3f79c811dd85e4ac9c02cdd8fc6_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800570A8 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180072200 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180072278 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 */

__int64 __fastcall StateSpace::GetStateRootFolder(StateSpace *this, unsigned __int16 *a2, unsigned int *a3)
{
  const unsigned __int16 **v3; // rbx
  unsigned int v7; // r10d
  int v8; // eax
  __int64 result; // rax
  unsigned int StateRootPathInternal; // ebp
  const char *v11; // [rsp+28h] [rbp-30h]
  const char *v12; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = (const unsigned __int16 **)((char *)this + 88);
  if ( !*((_QWORD *)this + 11) )
  {
    StateRootPathInternal = StateSpace::GetStateRootPathInternal(this, 1, (StateSpace *)((char *)this + 88));
    if ( (StateRootPathInternal & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x63E,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)StateRootPathInternal,
        (__int64)"GetStateRootPathInternal",
        v11);
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x2CD,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)StateRootPathInternal,
        (__int64)"GetStateRootPath",
        v12);
      return StateRootPathInternal;
    }
  }
  v7 = *((_DWORD *)this + 24) + 1;
  if ( !a2 || *a3 < v7 )
  {
    result = 2147942522LL;
    goto LABEL_7;
  }
  v8 = RtlStringCchCopyW(a2, *a3, *v3);
  if ( v8 >= 0 )
  {
    result = 0LL;
LABEL_7:
    *a3 = v7;
    return result;
  }
  return wil::details::in1diag3::Return_NtStatusMsg(
           retaddr,
           (void *)0x2D8,
           (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v8,
           (__int64)"RtlStringCchCopyW",
           v11);
}
