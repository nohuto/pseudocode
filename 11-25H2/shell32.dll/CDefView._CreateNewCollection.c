/*
 * XREFs of ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z
 * Callers:
 *     ?_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ
 *     ?_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z
 *     ?FilterContent@CDefView@@UEAAJXZ
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z
 * Callees:
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z
 *     ?_IsCollectionProvider@CDefView@@AEAAHXZ
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ
 *     ?_OnCollectionStarted@CDefView@@AEAAJXZ
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z
 *     ?_ShouldSuppressCollection@CDefView@@AEAAHXZ
 *     ?CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z
 *     ?Release@CEventResult@@QEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_CreateNewCollection(__int64 a1, __int16 a2, unsigned int a3, int a4)
{
  int v8; // esi
  unsigned int v9; // r14d
  __int64 v10; // rcx
  __int64 v11; // r8
  CEventResult *Ptr; // rbp
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  IUnknown *v17; // rbx
  int IsItemCountPending; // eax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v22; // [rsp+30h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR v23; // [rsp+38h] [rbp-60h] BYREF
  _EVENT_DATA_DESCRIPTOR v24; // [rsp+48h] [rbp-50h] BYREF

  v8 = 1;
  v9 = 1;
  if ( !*(_DWORD *)(a1 + 992)
    && !*(_QWORD *)(a1 + 984)
    && (*(_DWORD *)(a1 + 888) & 0x4000000) == 0
    && !*(_DWORD *)(a1 + 1344)
    && !*(_DWORD *)(a1 + 1456)
    && !CDefView::_ShouldSuppressCollection((CDefView *)a1)
    && (!*(_QWORD *)(a1 + 1312) || !(unsigned int)CDefView::_IsCollectionProvider((CDefView *)a1)) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v10, &Shell32_DefView_CreateNewCollection_Start, v11, 1u, &v23);
    }
    Ptr = 0LL;
    v23.Ptr = 0LL;
    if ( (a2 & 0x40) != 0 && (*(_DWORD *)(a1 + 888) & 0x10000000) == 0 && !(unsigned int)IsAppCompatModeEnabled(22LL) )
    {
      CEventResult::CreateInstance(v13, (struct CEventResult **)&v23);
      Ptr = (CEventResult *)v23.Ptr;
    }
    CDefView::_FireCountDoneEnd((CDefView *)a1);
    *(_DWORD *)(a1 + 1344) = 1;
    *(_DWORD *)(a1 + 1352) = 0;
    *(_DWORD *)(a1 + 1452) = 1;
    *(_DWORD *)(a1 + 1364) = 0;
    CDefView::_OnCollectionStarted((CDefView *)a1);
    LODWORD(v22) = 0;
    v9 = CDefView::_CreateCollection(a1, a2, a3, a4, (struct IUnknown **)&v23, &v22, v22, 0LL);
    v17 = (IUnknown *)v23.Ptr;
    if ( (v9 & 0x80000000) == 0 )
    {
      ++*(_DWORD *)(a1 + 1000);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(v14, &Shell32_DefView_FirstBatch_Start, v15, 1u, &v24);
      }
      v9 = CDefView::_SetItemCollection(a1, v17, v15, v16, (__int64)Ptr);
    }
    if ( Ptr )
    {
      CEventResult::Release(Ptr);
    }
    *(_DWORD *)(a1 + 888) &= ~0x400u;
    *(_DWORD *)(a1 + 888) |= (v9 >> 21) & 0x400;
    IsItemCountPending = CDefView::_IsItemCountPending((CDefView *)a1);
    if ( *(_DWORD *)(a1 + 1344) )
    {
      if ( (*(_DWORD *)(a1 + 888) & 0x400) != 0 || !IsItemCountPending )
      {
        CDefView::_FireTrackEvent((CDefView *)a1, 1, 0);
        PostMessageW(*(HWND *)(a1 + 720), 0x4B1u, 0LL, *(unsigned int *)(a1 + 1000));
LABEL_27:
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          McGenEventWrite_EtwEventWriteTransfer(v19, &Shell32_DefView_CreateNewCollection_Stop, v20, 1u, &v24);
        }
        if ( v17 )
        {
          ((void (__fastcall *)(IUnknown *))v17->lpVtbl->Release)(v17);
        }
        return v9;
      }
    }
    else if ( !IsItemCountPending )
    {
      goto LABEL_27;
    }
    *(_DWORD *)(a1 + 1332) = 1;
    goto LABEL_27;
  }
  if ( *(_DWORD *)(a1 + 1344) )
  {
    if ( (a2 & 0x10) != 0 || *(_DWORD *)(a1 + 1380) == 2 )
    {
      v8 = 2;
    }
    *(_DWORD *)(a1 + 1380) = v8;
  }
  return v9;
}
