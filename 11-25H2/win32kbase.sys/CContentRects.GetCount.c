/*
 * XREFs of ?GetCount@CContentRects@@SAIXZ
 * Callers:
 *     NtUserGetSystemContentRects
 * Callees:
 *     ?GetInstance@CContentRects@@CAPEAV1@XZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     RIMLockShared
 */

__int64 __fastcall CContentRects::GetCount(__int64 a1, __int64 a2)
{
  unsigned __int64 *Instance; // rax
  unsigned int v3; // edi
  unsigned __int64 *v4; // rbx

  Instance = (unsigned __int64 *)CContentRects::GetInstance(a1, a2);
  v3 = 0;
  v4 = Instance;
  if ( Instance )
  {
    RIMLockShared(Instance);
    v3 = *((_DWORD *)v4 + 20);
    CPushLock::ReleaseLock(v4);
  }
  return v3;
}
