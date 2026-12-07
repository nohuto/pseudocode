/*
 * XREFs of ?PurgeSkippedTokens@CFlipManager@@AEAAX_K_N@Z
 * Callers:
 *     ?ConsumerImmediateTokenCompleted@CFlipManager@@QEAAXPEAVCFlipManagerToken@@PEAPEAVCToken@@PEAPEAVCFlipManagerSignal@@@Z
 * Callees:
 *     ?Create@CFlipManagerSignal@@SAJ_K_NPEAUFlipManagerTokenIFlipInfo@@PEAPEAV1@@Z
 *     ?GetNextEntry@PresentHistory@CFlipManager@@QEAAAEAUEntry@12@XZ
 *     ?GetUpdateForPresentId@CFlipManager@@AEAAPEAVCFlipPresentUpdate@@_K@Z
 *     ?MarkAsLost@CFlipManager@@AEAAXJW4Operation@PresentHistory@1@_K@Z
 *     ?PostFlipManagerPresentStatusStatistics@CFlipManager@@AEAAJ_K0W4FlipPresentProcessResult@@@Z
 *     ?PrepareBufferSignals@CEndpointResourceStateManager@@QEAAJPEAVCFlipManagerSignal@@@Z
 *     ?ProcessSignal@CFlipManager@@QEAAXPEAVCFlipManagerSignal@@_K_N@Z
 *     ?Remove@CFlipQueuedObject@@QEAAXXZ
 *     ?UpdateNextConsumerPresentIdForUpdate@CFlipManager@@AEAAXPEAVCFlipPresentUpdate@@I@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 *     wil::details::lambda_call__lambda_88f3ed85026e62755ea077db9998d4dd___::reset
 */

void __fastcall CFlipManager::PurgeSkippedTokens(CFlipManager *this, unsigned __int64 a2, unsigned __int8 a3)
{
  char *v3; // rax
  char *v7; // rcx
  int v8; // ebp
  unsigned __int64 i; // rdi
  struct CFlipPresentUpdate *UpdateForPresentId; // rax
  struct CFlipPresentUpdate *v11; // rsi
  CFlipManager::PresentHistory *v12; // rcx
  struct CFlipManager::PresentHistory::Entry *NextEntry; // rax
  int v14; // eax
  CFlipManager::PresentHistory **v15; // rsi
  int v16; // eax
  __int64 Win32kImportTable; // rax
  __int64 v18[2]; // [rsp+20h] [rbp-38h] BYREF
  char v19; // [rsp+30h] [rbp-28h]
  struct CFlipManagerSignal *v20; // [rsp+60h] [rbp+8h] BYREF

  v3 = (char *)this + 152;
  v7 = (char *)*((_QWORD *)this + 19);
  if ( v7 != v3 )
  {
    v8 = 2 * a3 + 1;
    for ( i = *(_QWORD *)(((unsigned __int64)(v7 - 24) & -(__int64)(v7 != 0LL)) + 0x40); ; ++i )
    {
      if ( i >= a2 )
      {
        return;
      }
      UpdateForPresentId = CFlipManager::GetUpdateForPresentId(this, i);
      v11 = UpdateForPresentId;
      if ( !UpdateForPresentId )
      {
        break;
      }
      v18[0] = (__int64)this;
      v18[1] = (__int64)UpdateForPresentId;
      v19 = 1;
      CFlipQueuedObject::Remove((struct CFlipPresentUpdate *)((char *)UpdateForPresentId + 16));
      *((_DWORD *)v11 + 22) = v8;
      v12 = (CFlipManager::PresentHistory *)*((_QWORD *)this + 3);
      if ( v12 )
      {
        NextEntry = CFlipManager::PresentHistory::GetNextEntry(v12);
        *((_QWORD *)NextEntry + 3) = *((_QWORD *)v11 + 10);
        *((_QWORD *)NextEntry + 2) = i;
        *((_DWORD *)NextEntry + 10) = 9;
      }
      CFlipManager::UpdateNextConsumerPresentIdForUpdate(this, v11, 3u);
      wil::details::lambda_call__lambda_88f3ed85026e62755ea077db9998d4dd___::reset(v18);
      v20 = 0LL;
      v14 = CFlipManagerSignal::Create(i, a3 ^ 1u, 0LL, &v20);
      if ( v14 < 0 )
      {
LABEL_14:
        CFlipManager::MarkAsLost((__int64)this, v14, 19, 0LL);
LABEL_15:
        wil::details::lambda_call__lambda_88f3ed85026e62755ea077db9998d4dd___::reset(v18);
        return;
      }
      v15 = (CFlipManager::PresentHistory **)v20;
      v16 = CEndpointResourceStateManager::PrepareBufferSignals((CFlipManager *)((char *)this + 104), v20);
      if ( v16 < 0 )
      {
        CFlipManager::MarkAsLost((__int64)this, v16, 19, 0LL);
        if ( v15 )
        {
          (*(void (__fastcall **)(CFlipManager::PresentHistory **, __int64))*v15)(v15, 1LL);
        }
        goto LABEL_15;
      }
      CFlipManager::ProcessSignal((CFlipManager::PresentHistory **)this, v15, -1LL, 0);
      v14 = CFlipManager::PostFlipManagerPresentStatusStatistics((__int64)this, i, 0LL, v8);
      if ( v14 < 0 )
      {
        goto LABEL_14;
      }
      Win32kImportTable = DxgkGetWin32kImportTable();
      (*(void (__fastcall **)(_QWORD, unsigned __int64))(Win32kImportTable + 216))(*((unsigned int *)this + 92), i);
      wil::details::lambda_call__lambda_88f3ed85026e62755ea077db9998d4dd___::reset(v18);
    }
    CFlipManager::MarkAsLost((__int64)this, -1073741823, 17, i);
  }
}
