/*
 * XREFs of ?ConsumerDwmApplyUpdate@CFlipManager@@AEAAXPEAUFlipManagerTokenObject@@PEAVCCompositionFrame@@PEAPEAVCFlipPresentUpdate@@@Z
 * Callers:
 *     ?ConsumerDwmApplyUpdates@CFlipManager@@QEAAXPEAU_LIST_ENTRY@@PEAVCCompositionFrame@@@Z
 * Callees:
 *     ?AddFlipManagerSignal@CCompositionFrame@@QEAAXPEAVCFlipManagerSignal@@@Z
 *     ?AddTokenToFrame@CCompositionFrame@@QEAAXPEAVCToken@@@Z
 *     ?ApplyUpdateToConsumer@CFlipManager@@AEAAJPEAVCFlipPresentUpdate@@@Z
 *     ?ConsumerDwmProcessUpdateTokens@CFlipManager@@QEAAJPEAVCFlipPresentUpdate@@PEAVCFlipManagerToken@@PEAU_LIST_ENTRY@@@Z
 *     ?Create@CFlipManagerSignal@@SAJ_K_NPEAUFlipManagerTokenIFlipInfo@@PEAPEAV1@@Z
 *     ?FreeExpiredCancels@CFlipManager@@AEAAX_K@Z
 *     ?GetUpdateForPresentId@CFlipManager@@AEAAPEAVCFlipPresentUpdate@@_K@Z
 *     ?IsPresentCanceled@CFlipManager@@AEAA_N_K@Z
 *     ?IsSimpleUpdatePresent@CEndpointResourceStateManager@@SA_NPEAVCFlipPresentUpdate@@@Z
 *     ?LockForWrite@FlipManagerTokenObject@@QEAAJPEAPEAVCFlipManagerToken@@@Z
 *     ?MarkAsLost@CFlipManager@@AEAAXJW4Operation@PresentHistory@1@_K@Z
 *     ?PrepareBufferSignals@CEndpointResourceStateManager@@QEAAJPEAVCFlipManagerSignal@@@Z
 *     ?ProcessSignal@CFlipManager@@QEAAXPEAVCFlipManagerSignal@@_K_N@Z
 *     ?ReleaseKernelPresentUpdateReferences@CFlipManager@@AEAAXPEAVCFlipPresentUpdate@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?Remove@CFlipQueuedObject@@QEAAXXZ
 *     ?SetFlipManagerObject@CFlipManagerSignal@@QEAAJPEAUFlipManagerObject@@@Z
 *     ?UnlockAndRelease@CFlipManagerToken@@QEAAXXZ
 *     ?UpdateNextConsumerPresentIdForUpdate@CFlipManager@@AEAAXPEAVCFlipPresentUpdate@@I@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

void __fastcall CFlipManager::ConsumerDwmApplyUpdate(
        CFlipManager *this,
        unsigned __int64 *Object,
        struct CCompositionFrame *a3,
        struct CFlipPresentUpdate **a4)
{
  struct CFlipPresentUpdate **v4; // rbx
  int v8; // r12d
  unsigned __int64 v9; // r14
  __int64 Win32kImportTable; // rax
  struct CFlipPresentUpdate *UpdateForPresentId; // rax
  __int64 v12; // r10
  struct CFlipPresentUpdate *v13; // rdi
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // rcx
  unsigned int (__fastcall *v17)(__int64, struct CFlipManagerSignal *); // rbx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  void (__fastcall *v22)(__int64, _QWORD); // rax
  int v23; // eax
  CFlipManager *v24; // rcx
  CFlipManager::PresentHistory **v25; // rbx
  int updated; // eax
  CFlipManager *v27; // rcx
  CFlipManager *v28; // rcx
  __int64 v29; // rax
  unsigned __int64 **v30; // rdx
  PVOID *v31; // rax
  char v32; // r8
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  unsigned __int64 v37; // rdi
  __int64 v38; // rax
  unsigned __int64 v39; // [rsp+20h] [rbp-28h]
  struct _LIST_ENTRY v40; // [rsp+28h] [rbp-20h] BYREF
  struct CFlipManagerSignal *v41; // [rsp+90h] [rbp+48h] BYREF
  struct CFlipManagerToken *v42; // [rsp+98h] [rbp+50h] BYREF
  unsigned __int64 v43; // [rsp+A0h] [rbp+58h]
  struct CFlipPresentUpdate **v44; // [rsp+A8h] [rbp+60h]

  v44 = a4;
  v4 = a4;
  v39 = *((_QWORD *)a3 + 7);
  v42 = 0LL;
  v8 = 0;
  if ( !*((_BYTE *)this + 32) && *((_QWORD *)this + 5) )
  {
    FlipManagerTokenObject::LockForWrite(Object, &v42);
    (*(void (__fastcall **)(struct CCompositionFrame *))(*(_QWORD *)a3 + 72LL))(a3);
    v9 = *((_QWORD *)v42 + 12);
    v43 = *((_QWORD *)v42 + 14);
    Win32kImportTable = DxgkGetWin32kImportTable();
    (*(void (__fastcall **)(_QWORD, _QWORD))(Win32kImportTable + 128))(
      *((unsigned int *)this + 92),
      *((_QWORD *)v42 + 12));
    if ( v9 < *((_QWORD *)this + 31) )
    {
LABEL_32:
      v29 = DxgkGetWin32kImportTable();
      (*(void (__fastcall **)(_QWORD, unsigned __int64))(v29 + 136))(*((unsigned int *)this + 92), v9);
      CFlipManagerToken::UnlockAndRelease(v42);
      goto LABEL_33;
    }
    UpdateForPresentId = CFlipManager::GetUpdateForPresentId(this, v9);
    v13 = UpdateForPresentId;
    if ( !UpdateForPresentId )
    {
      CFlipManager::MarkAsLost((__int64)this, -1073741823, 17, v9);
      goto LABEL_32;
    }
    if ( v12 != v9 || !CFlipManager::IsPresentCanceled(this, *((_QWORD *)UpdateForPresentId + 8)) )
    {
      goto LABEL_15;
    }
    if ( CEndpointResourceStateManager::IsSimpleUpdatePresent(v13) )
    {
      v16 = *((_QWORD *)v42 + 10);
      if ( !*(_BYTE *)(v16 + 86) && !*(_BYTE *)(v16 + 84) )
      {
        v8 = 3;
LABEL_15:
        v41 = (struct CFlipManagerSignal *)*((_QWORD *)v42 + 13);
        if ( v41 )
        {
          v17 = *(unsigned int (__fastcall **)(__int64, struct CFlipManagerSignal *))(DxgkGetWin32kImportTable() + 64);
          v18 = (*(__int64 (__fastcall **)(struct CCompositionFrame *))(*(_QWORD *)a3 + 72LL))(a3);
          if ( v17(v18, v41) )
          {
LABEL_17:
            v19 = DxgkGetWin32kImportTable();
            (*(void (__fastcall **)(_QWORD, unsigned __int64))(v19 + 136))(*((unsigned int *)this + 92), v9);
            CFlipManagerToken::UnlockAndRelease(v42);
            return;
          }
          v4 = v44;
        }
        if ( v8 != 3 && *((_QWORD *)this + 31) != v9 || v43 > v39 )
        {
          goto LABEL_17;
        }
        CFlipQueuedObject::Remove((struct CFlipPresentUpdate *)((char *)v13 + 16));
        *((_DWORD *)v13 + 22) = v8;
        v20 = DxgkGetWin32kImportTable();
        v21 = *((unsigned int *)this + 92);
        v22 = *(void (__fastcall **)(__int64, _QWORD))(v20 + 184);
        v22(v21, --*((_QWORD *)this + 21));
        v41 = 0LL;
        v23 = CFlipManagerSignal::Create(v9, v8 == 0, *((struct FlipManagerTokenIFlipInfo **)v42 + 10), &v41);
        if ( v23 < 0 )
        {
          CFlipManager::MarkAsLost((__int64)this, v23, 19, 0LL);
          CFlipManager::ReleaseKernelPresentUpdateReferences(v24, v13);
          *v4 = v13;
          goto LABEL_32;
        }
        v25 = (CFlipManager::PresentHistory **)v41;
        updated = CEndpointResourceStateManager::PrepareBufferSignals((CFlipManager *)((char *)this + 104), v41);
        v27 = this;
        if ( updated < 0 )
        {
          goto LABEL_29;
        }
        CFlipManager::UpdateNextConsumerPresentIdForUpdate(this, v13, 2u);
        LOBYTE(v41) = 0;
        if ( v8 )
        {
          goto LABEL_44;
        }
        updated = CFlipManager::ApplyUpdateToConsumer(this, v13);
        v27 = this;
        if ( updated < 0 )
        {
          goto LABEL_29;
        }
        v40.Blink = &v40;
        v40.Flink = &v40;
        updated = CFlipManager::ConsumerDwmProcessUpdateTokens(this, (struct CFlipPropertySet **)v13, v42, &v40);
        if ( updated < 0 )
        {
LABEL_28:
          v27 = this;
LABEL_29:
          CFlipManager::MarkAsLost((__int64)v27, updated, 19, 0LL);
          if ( v25 )
          {
            (*(void (__fastcall **)(CFlipManager::PresentHistory **, __int64))*v25)(v25, 1LL);
          }
          goto LABEL_31;
        }
        v32 = (char)v41;
        while ( 1 )
        {
          Flink = v40.Flink;
          if ( v40.Flink == &v40 )
          {
            break;
          }
          if ( v40.Flink->Blink != &v40 )
          {
            goto LABEL_47;
          }
          v34 = v40.Flink->Flink;
          if ( v40.Flink->Flink->Blink != v40.Flink )
          {
            goto LABEL_47;
          }
          v40.Flink = v40.Flink->Flink;
          v34->Blink = &v40;
          CCompositionFrame::AddTokenToFrame(a3, (struct CToken *)&Flink[-1].Blink);
        }
        if ( !v32 )
        {
LABEL_44:
          v35 = DxgkGetWin32kImportTable();
          (*(void (__fastcall **)(_QWORD, unsigned __int64))(v35 + 320))(*((unsigned int *)this + 92), v9);
          v36 = (*(__int64 (__fastcall **)(struct CCompositionFrame *))(*(_QWORD *)a3 + 72LL))(a3);
          CFlipManager::ProcessSignal((CFlipManager::PresentHistory **)this, v25, v36, 0);
        }
        else
        {
          updated = CFlipManagerSignal::SetFlipManagerObject(
                      (CFlipManagerSignal *)v25,
                      (CFlipManager *)((char *)this - 32));
          if ( updated < 0 )
          {
            goto LABEL_28;
          }
          CCompositionFrame::AddFlipManagerSignal(a3, (struct CFlipManagerSignal *)v25);
        }
        CFlipManager::FreeExpiredCancels(this, v9);
LABEL_31:
        CFlipManager::ReleaseKernelPresentUpdateReferences(v28, v13);
        *v44 = v13;
        goto LABEL_32;
      }
      v14 = DxgkGetWin32kImportTable();
      v15 = 1LL;
    }
    else
    {
      v14 = DxgkGetWin32kImportTable();
      v15 = 0LL;
    }
    (*(void (__fastcall **)(_QWORD, unsigned __int64, __int64))(v14 + 376))(*((unsigned int *)this + 92), v9, v15);
    goto LABEL_15;
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(Object + 11, 0);
  v37 = Object[16];
  CPushLock::ReleaseLock(Object + 11);
  v38 = DxgkGetWin32kImportTable();
  (*(void (__fastcall **)(_QWORD, unsigned __int64))(v38 + 392))(*((unsigned int *)this + 92), v37);
LABEL_33:
  v30 = (unsigned __int64 **)Object[6];
  if ( v30[1] != Object + 6 || (v31 = (PVOID *)Object[7], *v31 != Object + 6) )
  {
LABEL_47:
    __fastfail(3u);
  }
  *v31 = v30;
  v30[1] = (unsigned __int64 *)v31;
  ObfDereferenceObject(Object);
}
