/*
 * XREFs of ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x180011EDC
 * Callers:
 *     ?_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800113E8 (-_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x180012180 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800A6634 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D5430 (-NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1801809C0 (-_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?FilterContent@CDefView@@UEAAJXZ @ 0x1802E1B80 (-FilterContent@CDefView@@UEAAJXZ.c)
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x1802F6838 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ?_IsCollectionProvider@CDefView@@AEAAHXZ @ 0x180011CC4 (-_IsCollectionProvider@CDefView@@AEAAHXZ.c)
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z @ 0x180012740 (-_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollect.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x1800197E4 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x180081CBC (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x1801234EC (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?_ShouldSuppressCollection@CDefView@@AEAAHXZ @ 0x18017E90C (-_ShouldSuppressCollection@CDefView@@AEAAHXZ.c)
 *     ?_OnCollectionStarted@CDefView@@AEAAJXZ @ 0x1801A9224 (-_OnCollectionStarted@CDefView@@AEAAJXZ.c)
 *     ?Release@CEventResult@@QEAAKXZ @ 0x1801AA608 (-Release@CEventResult@@QEAAKXZ.c)
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ @ 0x1801AACF8 (-_FireCountDoneEnd@CDefView@@AEAAXXZ.c)
 *     ?CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z @ 0x1801C20F4 (-CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_CreateNewCollection(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  int v8; // esi
  unsigned int v9; // r14d
  __int64 v10; // rcx
  __int64 v11; // r8
  CEventResult *v12; // rbp
  int v13; // ecx
  __int64 v14; // rcx
  __int64 v15; // r8
  struct CEventResult *v16; // rbx
  int IsItemCountPending; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  int v21; // [rsp+30h] [rbp-68h] BYREF
  struct CEventResult *v22[2]; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v23[16]; // [rsp+48h] [rbp-50h] BYREF

  v8 = 1;
  v9 = 1;
  if ( !*(_DWORD *)(a1 + 992)
    && !*(_QWORD *)(a1 + 984)
    && (*(_DWORD *)(a1 + 888) & 0x4000000) == 0
    && !*(_DWORD *)(a1 + 1344)
    && !*(_DWORD *)(a1 + 1456)
    && !(unsigned int)CDefView::_ShouldSuppressCollection((CDefView *)a1)
    && (!*(_QWORD *)(a1 + 1312) || !(unsigned int)CDefView::_IsCollectionProvider((CDefView *)a1)) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(v10, &Shell32_DefView_CreateNewCollection_Start, v11, 1LL, v22);
    v12 = 0LL;
    v22[0] = 0LL;
    if ( (a2 & 0x40) != 0 && (*(_DWORD *)(a1 + 888) & 0x10000000) == 0 && !(unsigned int)IsAppCompatModeEnabled(22LL) )
    {
      CEventResult::CreateInstance(v13, v22);
      v12 = v22[0];
    }
    CDefView::_FireCountDoneEnd((CDefView *)a1);
    *(_DWORD *)(a1 + 1344) = 1;
    *(_DWORD *)(a1 + 1352) = 0;
    *(_DWORD *)(a1 + 1452) = 1;
    *(_DWORD *)(a1 + 1364) = 0;
    CDefView::_OnCollectionStarted((CDefView *)a1);
    v21 = 0;
    v22[0] = 0LL;
    v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, struct CEventResult **, int *))CDefView::_CreateCollection)(
           a1,
           a2,
           a3,
           a4,
           v22,
           &v21);
    v16 = v22[0];
    if ( (v9 & 0x80000000) == 0 )
    {
      ++*(_DWORD *)(a1 + 1000);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(v14, &Shell32_DefView_FirstBatch_Start, v15, 1LL, v23);
      v9 = CDefView::_SetItemCollection(a1, v16);
    }
    if ( v12 )
      CEventResult::Release(v12);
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
          McGenEventWrite_EtwEventWriteTransfer(v18, &Shell32_DefView_CreateNewCollection_Stop, v19, 1LL, v23);
        if ( v16 )
          (*(void (__fastcall **)(struct CEventResult *))(*(_QWORD *)v16 + 16LL))(v16);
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
      v8 = 2;
    *(_DWORD *)(a1 + 1380) = v8;
  }
  return v9;
}
