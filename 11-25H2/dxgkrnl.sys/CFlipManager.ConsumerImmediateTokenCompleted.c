/*
 * XREFs of ?ConsumerImmediateTokenCompleted@CFlipManager@@QEAAXPEAVCFlipManagerToken@@PEAPEAVCToken@@PEAPEAVCFlipManagerSignal@@@Z
 * Callers:
 *     ?FlipManagerConsumerImmediateTokenCompleted@@YAJPEAVCFlipManagerToken@@PEAPEAVCToken@@PEAPEAVCFlipManagerSignal@@@Z
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@VCFlipManagerSignal@@U?$default_delete@VCFlipManagerSignal@@@wistd@@@wistd@@@details@wil@@QEAA@XZ
 *     ?ApplyUpdateToConsumer@CFlipManager@@AEAAJPEAVCFlipPresentUpdate@@@Z
 *     ?ConsumerDwmProcessUpdateTokens@CFlipManager@@QEAAJPEAVCFlipPresentUpdate@@PEAVCFlipManagerToken@@PEAU_LIST_ENTRY@@@Z
 *     ?Create@CFlipManagerSignal@@SAJ_K_NPEAUFlipManagerTokenIFlipInfo@@PEAPEAV1@@Z
 *     ?FreeExpiredCancels@CFlipManager@@AEAAX_K@Z
 *     ?GetNextEntry@PresentHistory@CFlipManager@@QEAAAEAUEntry@12@XZ
 *     ?GetUpdateForPresentId@CFlipManager@@AEAAPEAVCFlipPresentUpdate@@_K@Z
 *     ?IsPresentCanceled@CFlipManager@@AEAA_N_K@Z
 *     ?IsSimpleUpdatePresent@CEndpointResourceStateManager@@SA_NPEAVCFlipPresentUpdate@@@Z
 *     ?MarkAsLost@CFlipManager@@AEAAXJW4Operation@PresentHistory@1@_K@Z
 *     ?PostFlipManagerIFlipFrameStatistics@CFlipManager@@AEAAJPEAVCFlipManagerToken@@@Z
 *     ?PostFlipManagerPresentStatusStatistics@CFlipManager@@AEAAJ_K0W4FlipPresentProcessResult@@@Z
 *     ?PrepareBufferSignals@CEndpointResourceStateManager@@QEAAJPEAVCFlipManagerSignal@@@Z
 *     ?ProcessSignal@CFlipManager@@QEAAXPEAVCFlipManagerSignal@@_K_N@Z
 *     ?PurgeSkippedTokens@CFlipManager@@AEAAX_K_N@Z
 *     ?reset@?$unique_ptr@VCFlipManagerSignal@@U?$default_delete@VCFlipManagerSignal@@@wistd@@@wistd@@QEAAXPEAVCFlipManagerSignal@@@Z
 *     ?reset@?$unique_ptr@VIMonitorDriverInterface@DxgMonitor@@U?$default_delete@VIMonitorDriverInterface@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVIMonitorDriverInterface@DxgMonitor@@@Z
 *     ?SetFlipManagerObject@CFlipManagerSignal@@QEAAJPEAUFlipManagerObject@@@Z
 *     ?UpdateNextConsumerPresentIdForUpdate@CFlipManager@@AEAAXPEAVCFlipPresentUpdate@@I@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 *     wil::details::lambda_call__lambda_45b452eeef8f878a1390d07846441040___::reset
 */

void __fastcall CFlipManager::ConsumerImmediateTokenCompleted(
        CFlipManager::PresentHistory **this,
        struct CFlipManagerToken *a2,
        struct CToken **a3,
        struct CFlipManagerSignal **a4)
{
  struct FlipManagerTokenIFlipInfo *v7; // r13
  struct CToken *v8; // r14
  unsigned __int8 v9; // si
  __int64 v10; // rax
  bool v11; // zf
  unsigned __int64 v12; // rdx
  unsigned __int64 *v13; // r10
  __int64 Win32kImportTable; // rax
  __int64 v15; // r9
  int v16; // edx
  CFlipManager *v17; // rcx
  int v18; // eax
  int updated; // eax
  _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY *v21; // rcx
  _LIST_ENTRY *v22; // rcx
  CFlipManager::PresentHistory *v23; // rcx
  struct CFlipManager::PresentHistory::Entry *NextEntry; // rax
  __int64 v25; // rcx
  int v26; // r15d
  CFlipManager::PresentHistory **v27; // rdx
  __int64 v28; // r15
  int v29; // ecx
  __int64 v30; // rax
  struct CFlipManagerSignal *v31; // rax
  CFlipManagerSignal *v32; // [rsp+40h] [rbp-39h] BYREF
  struct CToken *v33; // [rsp+48h] [rbp-31h] BYREF
  struct _LIST_ENTRY v34; // [rsp+50h] [rbp-29h] BYREF
  struct CFlipPresentUpdate *UpdateForPresentId; // [rsp+60h] [rbp-19h] BYREF
  __int64 v36; // [rsp+68h] [rbp-11h]
  __int64 v37[2]; // [rsp+70h] [rbp-9h] BYREF
  char v38; // [rsp+80h] [rbp+7h]
  CFlipManagerSignal **v39; // [rsp+88h] [rbp+Fh] BYREF
  struct CFlipManagerSignal *v40; // [rsp+90h] [rbp+17h] BYREF
  char v41; // [rsp+98h] [rbp+1Fh]
  unsigned int v42; // [rsp+E0h] [rbp+67h]

  if ( !*((_BYTE *)this + 32) )
  {
    v7 = (struct FlipManagerTokenIFlipInfo *)*((_QWORD *)a2 + 10);
    v8 = 0LL;
    v33 = 0LL;
    v9 = 0;
    v32 = 0LL;
    v36 = 0LL;
    v42 = 0;
    if ( v7 )
    {
      v10 = *((_QWORD *)v7 + 13);
      v11 = *(_DWORD *)(v10 + 52) == 0;
      v36 = *(_QWORD *)(v10 + 40);
      v9 = !v11;
      v42 = *(_DWORD *)(v10 + 48);
    }
    UpdateForPresentId = CFlipManager::GetUpdateForPresentId((CFlipManager *)this, *((_QWORD *)a2 + 12));
    v13 = (unsigned __int64 *)UpdateForPresentId;
    if ( !UpdateForPresentId )
    {
      CFlipManager::MarkAsLost((__int64)this, -1073741823, 17, v12);
LABEL_52:
      wistd::unique_ptr<CFlipManagerSignal,wistd::default_delete<CFlipManagerSignal>>::reset(
        (__int64 (__fastcall ****)(_QWORD, __int64))&v32,
        0LL);
      wistd::unique_ptr<DxgMonitor::IMonitorDriverInterface,wistd::default_delete<DxgMonitor::IMonitorDriverInterface>>::reset(
        (__int64 (__fastcall ****)(_QWORD, __int64))&v33,
        0LL);
      return;
    }
    v37[0] = (__int64)this;
    v37[1] = (__int64)&UpdateForPresentId;
    v38 = 1;
    if ( !v9 && CFlipManager::IsPresentCanceled((CFlipManager *)this, v12) )
    {
      Win32kImportTable = DxgkGetWin32kImportTable();
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(Win32kImportTable + 376))(
        *((unsigned int *)this + 92),
        *((_QWORD *)a2 + 12),
        2LL);
      v13 = (unsigned __int64 *)UpdateForPresentId;
    }
    if ( v7 && !CEndpointResourceStateManager::IsSimpleUpdatePresent((struct CFlipPresentUpdate *)v13) )
    {
      v15 = v13[8];
      v16 = -1073741823;
LABEL_12:
      v17 = (CFlipManager *)this;
LABEL_13:
      CFlipManager::MarkAsLost((__int64)v17, v16, 19, v15);
LABEL_51:
      wil::details::lambda_call__lambda_45b452eeef8f878a1390d07846441040___::reset(v37);
      goto LABEL_52;
    }
    CFlipManager::PurgeSkippedTokens((CFlipManager *)this, v13[8], v9);
    if ( *((_BYTE *)this + 32) )
    {
      goto LABEL_51;
    }
    if ( !v9 )
    {
      v18 = CFlipManager::ApplyUpdateToConsumer((CFlipManager *)this, UpdateForPresentId);
      v17 = (CFlipManager *)this;
      if ( v18 < 0 )
      {
LABEL_17:
        v15 = 0LL;
        v16 = v18;
        goto LABEL_13;
      }
      v34.Blink = &v34;
      v34.Flink = &v34;
      updated = CFlipManager::ConsumerDwmProcessUpdateTokens(
                  (CFlipManager *)this,
                  (struct CFlipPropertySet **)UpdateForPresentId,
                  a2,
                  &v34);
      if ( updated < 0 )
      {
LABEL_19:
        v15 = 0LL;
        v16 = updated;
        goto LABEL_12;
      }
      Flink = v34.Flink;
      if ( v34.Flink != &v34 )
      {
        if ( !a3 )
        {
          goto LABEL_26;
        }
        v21 = v34.Flink->Flink;
        if ( v34.Flink->Blink != &v34 || v21->Blink != v34.Flink )
        {
LABEL_31:
          __fastfail(3u);
        }
        v34.Flink = v34.Flink->Flink;
        v21->Blink = &v34;
        wistd::unique_ptr<DxgMonitor::IMonitorDriverInterface,wistd::default_delete<DxgMonitor::IMonitorDriverInterface>>::reset(
          (__int64 (__fastcall ****)(_QWORD, __int64))&v33,
          (__int64 (__fastcall ***)(_QWORD, __int64))&Flink[-1].Blink);
        v8 = v33;
        while ( 1 )
        {
          Flink = v34.Flink;
LABEL_26:
          if ( Flink == &v34 )
          {
            break;
          }
          if ( Flink->Blink != &v34 )
          {
            goto LABEL_31;
          }
          v22 = Flink->Flink;
          if ( Flink->Flink->Blink != Flink )
          {
            goto LABEL_31;
          }
          v34.Flink = Flink->Flink;
          v22->Blink = &v34;
          if ( Flink != (_LIST_ENTRY *)8 )
          {
            ((void (__fastcall *)(_LIST_ENTRY **, __int64))Flink[-1].Blink->Flink)(&Flink[-1].Blink, 1LL);
          }
        }
      }
      v23 = this[3];
      if ( v23 )
      {
        NextEntry = CFlipManager::PresentHistory::GetNextEntry(v23);
        *((_QWORD *)NextEntry + 3) = *((_QWORD *)a2 + 14);
        *((_QWORD *)NextEntry + 2) = *((_QWORD *)a2 + 12);
        *((_DWORD *)NextEntry + 10) = 8;
      }
    }
    CFlipManager::UpdateNextConsumerPresentIdForUpdate((CFlipManager *)this, UpdateForPresentId, 0);
    wil::details::lambda_call__lambda_45b452eeef8f878a1390d07846441040___::reset(v37);
    v25 = *((_QWORD *)a2 + 12);
    v39 = &v32;
    v40 = 0LL;
    v41 = 1;
    v26 = CFlipManagerSignal::Create(v25, v9 ^ 1u, v7, &v40);
    wil::details::out_param_t<wistd::unique_ptr<CFlipManagerSignal,wistd::default_delete<CFlipManagerSignal>>>::~out_param_t<wistd::unique_ptr<CFlipManagerSignal,wistd::default_delete<CFlipManagerSignal>>>((__int64)&v39);
    if ( v26 < 0 )
    {
      v15 = 0LL;
      v16 = v26;
      goto LABEL_12;
    }
    updated = CEndpointResourceStateManager::PrepareBufferSignals((CEndpointResourceStateManager *)(this + 13), v32);
    if ( updated < 0 )
    {
      goto LABEL_19;
    }
    if ( v8 )
    {
      updated = CFlipManagerSignal::SetFlipManagerObject(v32, *((struct FlipManagerObject **)a2 + 11));
      if ( updated < 0 )
      {
        goto LABEL_19;
      }
    }
    else
    {
      v27 = (CFlipManager::PresentHistory **)v32;
      v32 = 0LL;
      CFlipManager::ProcessSignal(this, v27, -1LL, 0);
    }
    v28 = v36;
    if ( v9 )
    {
      v29 = 3;
    }
    else
    {
      v29 = v36 == 0;
    }
    v18 = CFlipManager::PostFlipManagerPresentStatusStatistics((__int64)this, *((_QWORD *)a2 + 12), 0LL, v29);
    v17 = (CFlipManager *)this;
    if ( v18 >= 0 )
    {
      CFlipManager::FreeExpiredCancels((CFlipManager *)this, *((_QWORD *)a2 + 12));
      v30 = DxgkGetWin32kImportTable();
      (*(void (__fastcall **)(_QWORD, _QWORD, bool, _QWORD, __int64, _QWORD))(v30 + 208))(
        *((unsigned int *)this + 92),
        *((_QWORD *)a2 + 12),
        v8 != 0LL,
        v9,
        v28,
        v42);
      if ( v7 )
      {
        CFlipManager::PostFlipManagerIFlipFrameStatistics((CFlipManager *)this, a2);
      }
      if ( a3 )
      {
        v33 = 0LL;
        *a3 = v8;
      }
      if ( a4 )
      {
        v31 = v32;
        v32 = 0LL;
        *a4 = v31;
      }
      goto LABEL_51;
    }
    goto LABEL_17;
  }
}
