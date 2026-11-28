/*
 * XREFs of ?EnsurePackageDependencyTransientContextListIsReady@@YAJXZ @ 0x1800E5B98
 * Callers:
 *     TryCreatePackageDependency2 @ 0x1800E59A0 (TryCreatePackageDependency2.c)
 *     DeletePackageDependency @ 0x180154920 (DeletePackageDependency.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180048E9C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 EnsurePackageDependencyTransientContextListIsReady(void)
{
  char *v1; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v3; // [rsp+30h] [rbp+8h] BYREF

  if ( qword_1803AFA30 )
    return 0LL;
  v3 = 0LL;
  Common::GlobalHeap::Alloc(0x20uLL, &v3);
  v1 = (char *)v3;
  if ( v3 )
  {
    *(_DWORD *)((char *)v3 + 25) = 0;
    *(_WORD *)(v1 + 29) = 0;
    v1[31] = 0;
    *(_QWORD *)v1 = 0LL;
    *((_QWORD *)v1 + 1) = 0LL;
    *((_QWORD *)v1 + 2) = 0LL;
    v1[24] = 1;
    qword_1803AFA30 = (ARI::PackageDependency::TransientContextList *)v1;
    return 0LL;
  }
  qword_1803AFA30 = 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x39,
    (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
