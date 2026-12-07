/*
 * XREFs of ?SetContentRects@CContentRects@@SA_NIPEBUtagRECT@@@Z
 * Callers:
 *     ?ivOnNonInputPacketReceived@@YA_NPEBXKKPEAX1@Z
 *     NtUserSetSystemContentRects
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ContainerConnected@CIVChannel@@SA_NK@Z
 *     ?GetInstance@CContentRects@@CAPEAV1@XZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?Set@CContentRects@@AEAA_NIPEBUtagRECT@@@Z
 *     isRootPartition
 *     IVContentRectsSync::_anonymous_namespace_::ivSendContentRectsUpdate
 */

bool __fastcall CContentRects::SetContentRects(__int64 a1, const struct tagRECT *a2)
{
  unsigned int v3; // ebp
  unsigned __int64 *Instance; // rax
  bool v5; // bl
  unsigned __int64 *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  CContentRects *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  int v16; // [rsp+40h] [rbp+18h] BYREF

  v3 = a1;
  Instance = (unsigned __int64 *)CContentRects::GetInstance(a1, (__int64)a2);
  v5 = 0;
  v6 = Instance;
  if ( Instance )
  {
    CPushLock::AcquireLockExclusive(Instance);
    v9 = CContentRects::GetInstance(v8, v7);
    v5 = CContentRects::Set(v9, v3, a2);
    CPushLock::ReleaseLock(v6);
    if ( isRootPartition(v11, v10, v12) )
    {
      if ( CIVChannel::ContainerConnected(3LL, v13, v14) )
      {
        v16 = 0;
        IVContentRectsSync::_anonymous_namespace_::ivSendContentRectsUpdate((struct CONTAINER_ID *)&v16);
      }
    }
  }
  return v5;
}
