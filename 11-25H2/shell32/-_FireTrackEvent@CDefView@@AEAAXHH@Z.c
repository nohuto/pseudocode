/*
 * XREFs of ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x180081CBC
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x180011EDC (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x180081C28 (-_OnItemCountChanged@CDefView@@AEAAJXZ.c)
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x1801B3C14 (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18001B570 (-OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x180080070 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?_GetProviderAttributes@CDefView@@AEAAHPEAW4PROVIDER_ATTRIBUTES@@@Z @ 0x1800800C0 (-_GetProviderAttributes@CDefView@@AEAAHPEAW4PROVIDER_ATTRIBUTES@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ @ 0x1801AACF8 (-_FireCountDoneEnd@CDefView@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::_FireTrackEvent(CDefView *this, int a2, int a3)
{
  _DWORD *v4; // rsi
  void (__fastcall *v5)(void *, _QWORD); // rbx
  unsigned int ItemCount; // eax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 (__fastcall *v9)(__int64, const WCHAR *, __int64, int); // rax
  void *ppvOut; // [rsp+30h] [rbp-30h] BYREF
  void *v11; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v12[16]; // [rsp+40h] [rbp-20h] BYREF

  if ( a2 )
  {
    if ( a3 )
      CDefView::_FireCountDoneEnd(this);
    v4 = (_DWORD *)((char *)this + 1352);
  }
  else
  {
    v4 = (_DWORD *)((char *)this + 1352);
    if ( *((_DWORD *)this + 338) )
      return;
  }
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 80),
         &IID_ITrackEvents,
         &GUID_b746f60e_d6bd_4717_86d1_311f5e84acb1,
         &ppvOut) >= 0 )
  {
    LODWORD(v11) = 0;
    if ( (unsigned int)CDefView::_GetProviderAttributes(this, (enum PROVIDER_ATTRIBUTES *)&v11) )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, (unsigned int)v11);
    v5 = *(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL);
    ItemCount = IListControl_GetItemCount(*((_QWORD *)this + 162), 0LL);
    v5(ppvOut, ItemCount);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  if ( !*v4 )
  {
    *v4 = 1;
    v11 = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 80),
           (const GUID *const)&SID_SDelayedVisibility,
           &GUID_68a4fdba_a48a_4a86_a329_1b69b9b19e89,
           &v11) >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 24LL))(v11);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(v7, &Shell32_DefView_FirstBatch_Stop, v8, 1u, (PEVENT_DATA_DESCRIPTOR)v12);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 80),
           &IID_ITrackEvents,
           &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
           &ppvOut) >= 0 )
    {
      v9 = *(__int64 (__fastcall **)(__int64, const WCHAR *, __int64, int))(*(_QWORD *)ppvOut + 24LL);
      if ( v9 == CPerfTrackProvider::OperationEvent )
        CPerfTrackProvider::OperationEvent((__int64)ppvOut, L"FirstPageDisplayed", 0LL, 2);
      else
        v9((__int64)ppvOut, L"FirstPageDisplayed", 0LL, 2);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    if ( v11 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
}
