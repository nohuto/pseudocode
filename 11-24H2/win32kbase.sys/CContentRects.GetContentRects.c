/*
 * XREFs of ?GetContentRects@CContentRects@@SA_NIPEAUtagRECT@@PEAI@Z
 * Callers:
 *     IVContentRectsSync::_anonymous_namespace_::ivSendContentRectsUpdate
 *     NtUserGetSystemContentRects
 * Callees:
 *     ?Get@CContentRects@@AEAA_NIPEAUtagRECT@@PEAI@Z
 *     ?GetInstance@CContentRects@@CAPEAV1@XZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     RIMLockShared
 */

char __fastcall CContentRects::GetContentRects(__int64 a1, struct tagRECT *a2, unsigned int *a3)
{
  unsigned int v5; // r14d
  unsigned __int64 *Instance; // rax
  char v7; // bl
  CContentRects *v8; // rdi

  v5 = a1;
  Instance = (unsigned __int64 *)CContentRects::GetInstance(a1, (__int64)a2);
  v7 = 0;
  v8 = (CContentRects *)Instance;
  if ( Instance )
  {
    RIMLockShared(Instance);
    v7 = CContentRects::Get(v8, v5, a2, a3);
    CPushLock::ReleaseLock((PULONG_PTR)v8);
  }
  return v7;
}
