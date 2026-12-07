/*
 * XREFs of ?CommitPendingUpdates@CEndpointResourceStateManager@@QEAAXXZ
 * Callers:
 *     ?ConsumerDwmProcessUpdateTokens@CFlipManager@@QEAAJPEAVCFlipPresentUpdate@@PEAVCFlipManagerToken@@PEAU_LIST_ENTRY@@@Z
 *     ?PrepareIncrementalUpdateForUser@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@@Z
 *     ?ProcessPendingProducerPresentUpdate@CFlipManager@@QEAAXPEAVCFlipPresentUpdate@@@Z
 * Callees:
 *     ?CommitPendingUpdates@CContentResourceState@@UEAAXXZ
 *     ?CommitPendingUpdates@CFlipResourceState@@UEAAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall CEndpointResourceStateManager::CommitPendingUpdates(CEndpointResourceStateManager *this)
{
  char *v1; // rdi
  char *v3; // rcx
  char *v4; // rsi
  CContentResourceState *v5; // rcx
  void (*v6)(void); // rax
  CEndpointResourceStateManager **v7; // rcx
  CEndpointResourceStateManager *v8; // rdi
  CFlipResourceState *v9; // rcx
  void (*v10)(void); // rax

  v1 = (char *)this + 16;
  v3 = (char *)*((_QWORD *)this + 2);
  if ( v3 != v1 )
  {
    do
    {
      v4 = *(char **)v3;
      v5 = (CContentResourceState *)((unsigned __int64)(v3 - 8) & -(__int64)(v3 != 0LL));
      v6 = **(void (***)(void))v5;
      if ( (char *)v6 == (char *)CContentResourceState::CommitPendingUpdates )
      {
        CContentResourceState::CommitPendingUpdates(v5);
      }
      else
      {
        v6();
      }
      v3 = v4;
    }
    while ( v4 != v1 );
  }
  v7 = *(CEndpointResourceStateManager ***)this;
  if ( *(CEndpointResourceStateManager **)this != this )
  {
    do
    {
      v8 = *v7;
      v9 = (CFlipResourceState *)((unsigned __int64)(v7 - 1) & -(__int64)(v7 != 0LL));
      v10 = **(void (***)(void))v9;
      if ( (char *)v10 == (char *)CFlipResourceState::CommitPendingUpdates )
      {
        CFlipResourceState::CommitPendingUpdates(v9);
      }
      else
      {
        v10();
      }
      v7 = (CEndpointResourceStateManager **)v8;
    }
    while ( v8 != this );
  }
}
