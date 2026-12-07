/*
 * XREFs of ?ReleaseToFrame@CTokenManager@@UEAAXPEAUICompositionFrame@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DeferDestroySwapchainSyncContexts@CAdapterCollection@@QEAAXXZ
 *     ?GetFrameId@CCompositionFrame@@UEBA_KXZ
 *     ?ReleaseCompositionHandleTokensToFrame@CTokenManager@@IEAAXPEAVCCompositionFrame@@@Z
 *     ?ReleaseFlipManagerTokensToFrame@CTokenManager@@IEAA_NPEAVCCompositionFrame@@@Z
 *     ?ReleaseTokensToFrame@CTokenQueue@@QEAA_NPEAVCCompositionFrame@@@Z
 *     ?RemoveTokenQueueTableEntry@CTokenManager@@IEAAXPEAUTokenQueueTableEntry@1@@Z
 *     ?SetLastFrameId@CAdapterCollection@@QEAAX_K@Z
 *     _guard_dispatch_icall
 */

void __fastcall CTokenManager::ReleaseToFrame(CTokenManager *this, struct ICompositionFrame *a2)
{
  char v2; // bp
  __int64 v5; // rax
  char v6; // bp
  unsigned __int64 (__fastcall *v7)(CCompositionFrame *); // rax
  __int64 FrameId; // rax
  ULONG i; // r14d
  CTokenQueue **ElementGenericTable; // rax
  CTokenQueue **v11; // rsi

  v2 = 0;
  if ( *((_BYTE *)this + 92) )
  {
    CAdapterCollection::DeferDestroySwapchainSyncContexts((CTokenManager *)((char *)this + 112));
    *((_BYTE *)this + 92) = 0;
  }
  v5 = *((_QWORD *)this + 24);
  if ( v5 && (*(_QWORD *)(v5 + 2088) != v5 + 16 || *(_DWORD *)(v5 + 32)) )
  {
    *((_QWORD *)a2 + 27) = v5;
    *(_BYTE *)(v5 + 2108) = 1;
    *(_QWORD *)(v5 + 2088) = v5 + 16;
    *((_BYTE *)a2 + 224) = 1;
    *((_QWORD *)this + 24) = 0LL;
  }
  if ( *((_DWORD *)this + 22) )
  {
    for ( i = RtlNumberGenericTableElements((PRTL_GENERIC_TABLE)((char *)this + 200)) - 1; ; --i )
    {
      ElementGenericTable = (CTokenQueue **)RtlGetElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 200), i);
      v11 = ElementGenericTable;
      if ( !ElementGenericTable )
      {
        break;
      }
      v2 |= CTokenQueue::ReleaseTokensToFrame(ElementGenericTable[1], (struct CCompositionFrame ***)a2);
      if ( *((_DWORD *)v11[1] + 6) >= 0x20u )
      {
        CTokenManager::RemoveTokenQueueTableEntry(this, (struct CTokenManager::TokenQueueTableEntry *)v11);
      }
    }
  }
  else
  {
    v2 = 1;
  }
  CTokenManager::ReleaseCompositionHandleTokensToFrame(this, (struct CCompositionFrame ***)a2);
  v6 = CTokenManager::ReleaseFlipManagerTokensToFrame(this, a2) | v2;
  v7 = *(unsigned __int64 (__fastcall **)(CCompositionFrame *))(*(_QWORD *)a2 + 72LL);
  if ( v7 == CCompositionFrame::GetFrameId )
  {
    FrameId = CCompositionFrame::GetFrameId(a2);
  }
  else
  {
    FrameId = v7(a2);
  }
  CAdapterCollection::SetLastFrameId((CTokenManager *)((char *)this + 112), FrameId);
  if ( !v6 )
  {
    ZwClearEvent(*((HANDLE *)this + 8));
  }
}
