/*
 * XREFs of ?GetStateRootPathBase@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18014B450
 * Callers:
 *     ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180071C00 (-GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180072278 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 */

__int64 __fastcall StateSpace::GetStateRootPathBase(
        StateSpace *this,
        struct StateSpace::BucketRootPath **a2,
        __int64 a3,
        const char *a4)
{
  struct StateSpace::BucketRootPath *v4; // rbx
  int StateRootPathInternal; // esi
  const char *v8; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (StateSpace *)((char *)this + 120);
  if ( *((_QWORD *)this + 15) )
  {
    *a2 = v4;
  }
  else
  {
    StateRootPathInternal = StateSpace::GetStateRootPathInternal(this, 0, (StateSpace *)((char *)this + 120), a4);
    if ( StateRootPathInternal < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x659,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)StateRootPathInternal,
        (__int64)"GetStateRootPathInternal",
        v8);
      return (unsigned int)StateRootPathInternal;
    }
    *a2 = v4;
  }
  return 0LL;
}
