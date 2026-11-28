/*
 * XREFs of ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180071C00
 * Callers:
 *     _lambda_f474d54d3491b16a7998d4e2e885e438_::operator() @ 0x180147B90 (_lambda_f474d54d3491b16a7998d4e2e885e438_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800570A8 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180072094 (-GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180072200 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetStateRootPathBase@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18014B450 (-GetStateRootPathBase@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 */

__int64 __fastcall StateSpace::GetStateRootFolderBase(StateSpace *this, unsigned __int16 *a2, unsigned int *a3)
{
  bool v3; // zf
  int StateRootPath; // edi
  unsigned int v7; // r10d
  __int64 result; // rax
  int v9; // eax
  const char *v10; // rax
  __int64 v11; // rdx
  const char *v12; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct StateSpace::BucketRootPath *v14; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_DWORD *)this == 0;
  v14 = 0LL;
  if ( v3 )
  {
    StateRootPath = StateSpace::GetStateRootPath(this, &v14);
    if ( StateRootPath >= 0 )
      goto LABEL_3;
    v10 = "GetStateRootPath";
    v11 = 746LL;
LABEL_10:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v11,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StateRootPath,
      (__int64)v10,
      v12);
    return (unsigned int)StateRootPath;
  }
  StateRootPath = StateSpace::GetStateRootPathBase(this, &v14);
  if ( StateRootPath < 0 )
  {
    v10 = "GetStateRootPathBase";
    v11 = 750LL;
    goto LABEL_10;
  }
LABEL_3:
  v7 = *((_DWORD *)v14 + 2) + 1;
  if ( !a2 || *a3 < v7 )
  {
    result = 2147942522LL;
LABEL_6:
    *a3 = v7;
    return result;
  }
  v9 = RtlStringCchCopyW(a2, *a3, *(const unsigned __int16 **)v14);
  if ( v9 >= 0 )
  {
    result = 0LL;
    goto LABEL_6;
  }
  return wil::details::in1diag3::Return_NtStatusMsg(
           retaddr,
           (void *)0x2FA,
           (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v9,
           (__int64)"RtlStringCchCopyW",
           v12);
}
