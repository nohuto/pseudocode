/*
 * XREFs of ?DxgkCancelSwapChainBinding@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callers:
 *     ??1TOKEN_BINDING_GUARD@@QEAA@XZ
 *     ?SubmitPresentHistoryTokenPreparation@@YAJPEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTER@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAX_N@Z
 *     ?VmBusSubmitVailPresentHistoryToken@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ?Discard@CompositionTokenObject@@QEAAXXZ
 *     ?IsTokenManagerReady@@YAHXZ
 *     ?ResolveHandle@CompositionTokenObject@@KAJPEAXKDPEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DxgkCancelSwapChainBinding(struct _D3DKMT_PRESENTHISTORYTOKEN *a1)
{
  int v2; // ebx
  __int64 Win32kImportTable; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  _KPROCESS *v9; // rax
  _KPROCESS *v10; // r15
  __int64 v11; // rdx
  __int64 v12; // r8
  void *FenceValue; // rsi
  CompositionTokenObject *v14; // rbx
  __int64 v15; // r14
  __int64 v16; // rax
  void *hCompSurf; // rcx
  HANDLE hSyncObject; // rsi
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  PVOID Object; // [rsp+20h] [rbp-40h] BYREF
  _KAPC_STATE ApcState; // [rsp+28h] [rbp-38h] BYREF

  memset(&ApcState, 0, sizeof(ApcState));
  v2 = 0;
  Win32kImportTable = DxgkGetWin32kImportTable();
  (*(void (**)(void))(Win32kImportTable + 536))();
  v4 = DxgkGetWin32kImportTable();
  if ( (*(unsigned int (**)(void))(v4 + 568))()
    || !(unsigned int)IsTokenManagerReady()
    || (v5 = DxgkGetWin32kImportTable(), !(*(unsigned int (**)(void))(v5 + 552))()) )
  {
    v2 = -1071775730;
  }
  v6 = DxgkGetWin32kImportTable();
  (*(void (**)(void))(v6 + 584))();
  if ( v2 >= 0 )
  {
    v7 = DxgkGetWin32kImportTable();
    (*(void (**)(void))(v7 + 472))();
    v8 = DxgkGetWin32kImportTable();
    v9 = (_KPROCESS *)(*(__int64 (**)(void))(v8 + 600))();
    v10 = v9;
    if ( v9 )
    {
      KeStackAttachProcess(v9, &ApcState);
      if ( a1->Model == D3DKMT_PM_REDIRECTED_COMPOSITION )
      {
        FenceValue = (void *)a1->Token.Flip.FenceValue;
        if ( FenceValue )
        {
          Object = 0LL;
          v2 = CompositionTokenObject::ResolveHandle(FenceValue, v11, v12, (struct CompositionTokenObject **)&Object);
          if ( v2 >= 0 )
          {
            v14 = (CompositionTokenObject *)Object;
            v15 = *((_QWORD *)Object + 15);
            if ( v15 )
            {
              v16 = DxgkGetWin32kImportTable();
              (*(void (__fastcall **)(__int64))(v16 + 56))(v15);
            }
            CompositionTokenObject::Discard(v14);
            ObfDereferenceObject(v14);
            v2 = ObCloseHandle(FenceValue, 1);
            if ( v2 >= 0 )
            {
              a1->Token.Flip.FenceValue = 0LL;
            }
          }
        }
      }
      else if ( a1->Model == D3DKMT_PM_REDIRECTED_FLIP )
      {
        hCompSurf = (void *)a1->Token.Flip.hCompSurf;
        if ( hCompSurf )
        {
          v2 = ObCloseHandle(hCompSurf, 1);
          if ( v2 >= 0 )
          {
            a1->Token.Flip.hCompSurf = 0LL;
          }
          if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() )
          {
            hSyncObject = a1->Token.Flip.hSyncObject;
            if ( hSyncObject )
            {
              Object = 0LL;
              v19 = DxgkGetWin32kImportTable();
              if ( (*(int (__fastcall **)(HANDLE, PVOID *))(v19 + 80))(hSyncObject, &Object) >= 0 )
              {
                (*(void (__fastcall **)(PVOID))(*(_QWORD *)Object + 88LL))(Object);
                (*(void (__fastcall **)(PVOID))(*(_QWORD *)Object + 64LL))(Object);
              }
              ObCloseHandle(hSyncObject, 0);
              a1->Token.Flip.hSyncObject = 0LL;
            }
          }
        }
      }
      KeUnstackDetachProcess(&ApcState);
      v20 = DxgkGetWin32kImportTable();
      (*(void (__fastcall **)(_KPROCESS *))(v20 + 528))(v10);
    }
    v21 = DxgkGetWin32kImportTable();
    (*(void (**)(void))(v21 + 512))();
  }
  return (unsigned int)v2;
}
