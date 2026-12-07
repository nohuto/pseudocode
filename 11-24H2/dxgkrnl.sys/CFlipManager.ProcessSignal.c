/*
 * XREFs of ?ProcessSignal@CFlipManager@@QEAAXPEAVCFlipManagerSignal@@_K_N@Z
 * Callers:
 *     ?ConsumerDwmApplyUpdate@CFlipManager@@AEAAXPEAUFlipManagerTokenObject@@PEAVCCompositionFrame@@PEAPEAVCFlipPresentUpdate@@@Z
 *     ?ConsumerImmediateTokenCompleted@CFlipManager@@QEAAXPEAVCFlipManagerToken@@PEAPEAVCToken@@PEAPEAVCFlipManagerSignal@@@Z
 *     ?FlipManagerDwmProcessFlipManagerSignal@@YAXPEAU_LIST_ENTRY@@_K@Z
 *     ?PurgeSkippedTokens@CFlipManager@@AEAAX_K_N@Z
 * Callees:
 *     ?GetNextEntry@PresentHistory@CFlipManager@@QEAAAEAUEntry@12@XZ
 *     ?IssueAndFreeSignal@CFlipManager@@AEAAXPEAVCFlipManagerSignal@@_K_N@Z
 *     ?ServiceBufferSignals@CFlipManagerSignal@@QEAAXXZ
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

void __fastcall CFlipManager::ProcessSignal(
        CFlipManager::PresentHistory **this,
        CFlipManager::PresentHistory **a2,
        __int64 a3,
        char a4)
{
  unsigned __int64 v4; // r14
  _QWORD *v9; // rcx
  __int64 v10; // rdx
  _QWORD *v11; // rax
  _QWORD *v12; // rcx
  __int64 Win32kImportTable; // rax
  CFlipManager::PresentHistory *v14; // rdx
  _QWORD **v15; // rsi
  _QWORD *v16; // rcx
  _QWORD *v17; // rbx
  _QWORD *i; // rcx
  __int64 v19; // rax
  unsigned __int64 *v20; // rax
  CFlipManager::PresentHistory *v21; // rcx
  struct CFlipManager::PresentHistory::Entry *NextEntry; // rax

  v4 = (unsigned __int64)(a2 + 1);
  v9 = (_QWORD *)((unsigned __int64)(a2 + 1) & -(__int64)(a2 != 0LL));
  v10 = *v9;
  if ( *(_QWORD **)(*v9 + 8LL) != v9 )
  {
    goto LABEL_21;
  }
  v11 = (_QWORD *)v9[1];
  if ( (_QWORD *)*v11 != v9 )
  {
    goto LABEL_21;
  }
  *v11 = v10;
  *(_QWORD *)(v10 + 8) = v11;
  v12 = (_QWORD *)(v4 & -(__int64)(a2 != 0LL));
  v12[1] = v12;
  *v12 = v12;
  CFlipManagerSignal::ServiceBufferSignals((CFlipManagerSignal *)a2);
  if ( this[38] && !*((_BYTE *)this + 32) )
  {
    Win32kImportTable = DxgkGetWin32kImportTable();
    (*(void (__fastcall **)(_QWORD, CFlipManager::PresentHistory *))(Win32kImportTable + 224))(
      *((unsigned int *)this + 92),
      a2[7]);
    v14 = a2[7];
    v15 = (_QWORD **)(this + 26);
    if ( v14 == this[33] )
    {
      CFlipManager::IssueAndFreeSignal((CFlipManager *)this, (struct CFlipManagerSignal *)a2, a3, a4);
      v16 = *v15;
      if ( *v15 != v15 )
      {
        do
        {
          v17 = (_QWORD *)*v16;
          if ( *(CFlipManager::PresentHistory **)(((unsigned __int64)(v16 - 1) & -(__int64)(v16 != 0LL)) + 0x38) != this[33] )
          {
            break;
          }
          CFlipManager::IssueAndFreeSignal(
            (CFlipManager *)this,
            (struct CFlipManagerSignal *)((unsigned __int64)(v16 - 1) & -(__int64)(v16 != 0LL)),
            a3,
            a4);
          v16 = v17;
        }
        while ( v17 != v15 );
      }
      return;
    }
    for ( i = *v15; i != v15; i = (_QWORD *)*i )
    {
      v19 = (__int64)(i + 6);
      if ( !i )
      {
        v19 = 56LL;
      }
      if ( (unsigned __int64)v14 < *(_QWORD *)v19 )
      {
        break;
      }
    }
    v20 = (unsigned __int64 *)i[1];
    if ( (_QWORD *)*v20 == i )
    {
      *(_QWORD *)v4 = i;
      *(_QWORD *)(v4 + 8) = v20;
      *v20 = v4;
      i[1] = v4;
      v21 = this[3];
      if ( v21 )
      {
        NextEntry = CFlipManager::PresentHistory::GetNextEntry(v21);
        *(_QWORD *)NextEntry = a3;
        *((_QWORD *)NextEntry + 2) = a2[7];
        *((_DWORD *)NextEntry + 10) = 15;
      }
      return;
    }
LABEL_21:
    __fastfail(3u);
  }
  if ( a2 )
  {
    (*(void (__fastcall **)(CFlipManager::PresentHistory **, __int64))*a2)(a2, 1LL);
  }
}
