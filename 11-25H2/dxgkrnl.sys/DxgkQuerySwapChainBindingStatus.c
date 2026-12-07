/*
 * XREFs of ?DxgkQuerySwapChainBindingStatus@@YAJHU_LUID@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callers:
 *     ?QuerySwapChainBindingStatus@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@QEAAJIPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?SubmitPresentHistoryTokenPreparation@@YAJPEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTER@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAX_N@Z
 * Callees:
 *     ?IsTokenManagerReady@@YAHXZ
 *     ?MarkPending@CompositionTokenObject@@QEAAJXZ
 *     ?NotifyPendingFlipManagerPresent@@YAJHU_LUID@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?NotifyPendingFlipPresent@@YAJHU_LUID@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?OpenDwmHandle@DxgkCompositionObject@@QEBAJPEAPEAX@Z
 *     ?ResolveHandle@CompositionTokenObject@@KAJPEAXKDPEAPEAU1@@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall DxgkQuerySwapChainBindingStatus(int a1, struct _LUID a2, struct _D3DKMT_PRESENTHISTORYTOKEN *a3)
{
  unsigned int v3; // ebx
  void *FenceValue; // r14
  int v9; // edi
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  PVOID v14; // rbp
  __int64 Win32kImportTable; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  UINT64 CompositionSyncKey; // rsi
  __int64 v23; // rax
  PVOID Object; // [rsp+A0h] [rbp+18h] BYREF
  HANDLE Handle; // [rsp+A8h] [rbp+20h] BYREF

  v3 = 0;
  if ( a3->Model == D3DKMT_PM_REDIRECTED_COMPOSITION )
  {
    FenceValue = (void *)a3->Token.Flip.FenceValue;
    if ( FenceValue )
    {
      v9 = 0;
      Object = 0LL;
      Handle = 0LL;
      if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
      {
        WdLogSingleEntry0(1LL, a2);
        WdLogGlobalForLineNumber = 2730;
        if ( bTracingEnabled )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
          {
            McTemplateK0zqqzxxxxx_EtwWriteTransfer(v17, v16, v18, 0LL, 2, -1, L"m_pGlobal != NULL", 170, 0, 0, 0, 0);
          }
        }
      }
      (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 304952LL) + 536LL))();
      if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2730;
        if ( bTracingEnabled )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
          {
            McTemplateK0zqqzxxxxx_EtwWriteTransfer(v20, v19, v21, 0LL, 2, -1, L"m_pGlobal != NULL", 170, 0, 0, 0, 0);
          }
        }
      }
      v10 = (*(__int64 (**)(void))(*(_QWORD *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 304952LL) + 568LL))();
      if ( !a1
        || v10
        || !(unsigned int)IsTokenManagerReady()
        || (Win32kImportTable = DxgkGetWin32kImportTable(), !(*(unsigned int (**)(void))(Win32kImportTable + 552))()) )
      {
        v9 = -1071775730;
      }
      v11 = DxgkGetWin32kImportTable();
      (*(void (**)(void))(v11 + 584))();
      if ( v9 < 0 )
      {
        goto LABEL_29;
      }
      v9 = CompositionTokenObject::ResolveHandle(FenceValue, v12, v13, (struct CompositionTokenObject **)&Object);
      if ( v9 < 0 )
      {
        goto LABEL_29;
      }
      v14 = Object;
      v9 = CompositionTokenObject::MarkPending((CompositionTokenObject *)Object);
      if ( v9 >= 0 )
      {
        v9 = DxgkCompositionObject::OpenDwmHandle(v14, &Handle);
        if ( v9 >= 0 )
        {
          a3->Token.Flip.FenceValue = (UINT64)Handle;
        }
      }
      ObfDereferenceObject(v14);
      if ( v9 < 0 )
      {
LABEL_29:
        CompositionSyncKey = a3->Token.Flip.CompositionSyncKey;
        if ( CompositionSyncKey )
        {
          v23 = DxgkGetWin32kImportTable();
          (*(void (__fastcall **)(UINT64))(v23 + 56))(CompositionSyncKey);
        }
      }
      return (unsigned int)v9;
    }
  }
  else if ( a3->Model == D3DKMT_PM_FLIPMANAGER )
  {
    return (unsigned int)NotifyPendingFlipManagerPresent(a1, a2, a3);
  }
  else
  {
    return (unsigned int)NotifyPendingFlipPresent(a1, a2, a3);
  }
  return v3;
}
