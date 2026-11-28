/*
 * XREFs of ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x1800A7C2C
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x18009D36C (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x1800A7B98 (-_OnItemCountChanged@CDefView@@AEAAJXZ.c)
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x1801B97A4 (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800A6700 (-OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800C30E4 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_GetProviderAttributes@CDefView@@AEAAHPEAW4PROVIDER_ATTRIBUTES@@@Z @ 0x180196748 (-_GetProviderAttributes@CDefView@@AEAAHPEAW4PROVIDER_ATTRIBUTES@@@Z.c)
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ @ 0x1801B0FF8 (-_FireCountDoneEnd@CDefView@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::_FireTrackEvent(IUnknown **this, int a2, int a3)
{
  _DWORD *v4; // rsi
  void (__fastcall *v5)(void *, _QWORD); // rbx
  unsigned int ItemCount; // eax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 (__fastcall *v9)(__int64, const WCHAR *, __int64, int); // rax
  char *v10; // [rsp+20h] [rbp-40h]
  void *ppvOut; // [rsp+30h] [rbp-30h] BYREF
  void *v12; // [rsp+38h] [rbp-28h] BYREF
  char v13; // [rsp+40h] [rbp-20h] BYREF

  if ( a2 )
  {
    if ( a3 )
      CDefView::_FireCountDoneEnd((CDefView *)this);
    v4 = this + 169;
  }
  else
  {
    v4 = this + 169;
    if ( *((_DWORD *)this + 338) )
      return;
  }
  ppvOut = 0LL;
  if ( IUnknown_QueryService(this[80], &IID_ITrackEvents, &GUID_b746f60e_d6bd_4717_86d1_311f5e84acb1, &ppvOut) >= 0 )
  {
    LODWORD(v12) = 0;
    if ( (unsigned int)CDefView::_GetProviderAttributes((CDefView *)this, (enum PROVIDER_ATTRIBUTES *)&v12) )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, (unsigned int)v12);
    v5 = *(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL);
    ItemCount = IListControl_GetItemCount(this[162], 0LL);
    v5(ppvOut, ItemCount);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  if ( !*v4 )
  {
    *v4 = 1;
    v12 = 0LL;
    if ( IUnknown_QueryService(
           this[80],
           (const GUID *const)&SID_SDelayedVisibility,
           &GUID_68a4fdba_a48a_4a86_a329_1b69b9b19e89,
           &v12) >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 24LL))(v12);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
    {
      v10 = &v13;
      McGenEventWrite_EtwEventWriteTransfer(v7, &Shell32_DefView_FirstBatch_Stop, v8, 1LL);
    }
    ppvOut = 0LL;
    if ( IUnknown_QueryService(this[80], &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, &ppvOut) >= 0 )
    {
      v9 = *(__int64 (__fastcall **)(__int64, const WCHAR *, __int64, int))(*(_QWORD *)ppvOut + 24LL);
      if ( v9 == CPerfTrackProvider::OperationEvent )
        CPerfTrackProvider::OperationEvent((__int64)ppvOut, L"FirstPageDisplayed", 0LL, 2);
      else
        ((void (__fastcall *)(void *, const WCHAR *, _QWORD, __int64, char *))v9)(
          ppvOut,
          L"FirstPageDisplayed",
          0LL,
          2LL,
          v10);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    if ( v12 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
}
