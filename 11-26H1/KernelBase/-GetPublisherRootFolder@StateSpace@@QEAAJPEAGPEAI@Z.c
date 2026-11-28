/*
 * XREFs of ?GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18009E984
 * Callers:
 *     _lambda_9dd28d2413f9cb46648c58a127715fed_::operator() @ 0x180146C6C (_lambda_9dd28d2413f9cb46648c58a127715fed_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800570A8 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180072200 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18009EC78 (-GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 */

__int64 __fastcall StateSpace::GetPublisherRootFolder(StateSpace *this, unsigned __int16 *a2, unsigned int *a3)
{
  int PublisherRootPath; // edi
  unsigned int v6; // r10d
  __int64 result; // rax
  int v8; // eax
  const char *v9; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct StateSpace::BucketRootPath *v11; // [rsp+58h] [rbp+20h] BYREF

  v11 = 0LL;
  PublisherRootPath = StateSpace::GetPublisherRootPath(this, &v11);
  if ( PublisherRootPath < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x307,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)PublisherRootPath,
      (__int64)"GetPublisherRootPath",
      v9);
    return (unsigned int)PublisherRootPath;
  }
  v6 = *((_DWORD *)v11 + 2) + 1;
  if ( !a2 || *a3 < v6 )
  {
    result = 2147942522LL;
LABEL_4:
    *a3 = v6;
    return result;
  }
  v8 = RtlStringCchCopyW(a2, *a3, *(unsigned __int16 **)v11);
  if ( v8 >= 0 )
  {
    result = 0LL;
    goto LABEL_4;
  }
  return wil::details::in1diag3::Return_NtStatusMsg(
           retaddr,
           (void *)0x312,
           (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v8,
           (__int64)"RtlStringCchCopyW",
           v9);
}
