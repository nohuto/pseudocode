/*
 * XREFs of ?_FireTrackEvent@CDefView@@AEAAXHH@Z
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ
 * Callees:
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ
 *     ?_GetProviderAttributes@CDefView@@AEAAHPEAW4PROVIDER_ATTRIBUTES@@@Z
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z
 *     ?OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::_FireTrackEvent(CDefView *this, int a2, int a3)
{
  _DWORD *v4; // rsi
  void (__fastcall *v5)(void *, _QWORD); // rbx
  unsigned int ItemCount; // eax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 (__fastcall *v9)(__int64, const wchar_t *, int, int); // rax
  void *ppvOut; // [rsp+30h] [rbp-30h] BYREF
  void *v11; // [rsp+38h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+40h] [rbp-20h] BYREF

  if ( a2 )
  {
    if ( a3 )
    {
      CDefView::_FireCountDoneEnd(this);
    }
    v4 = (_DWORD *)((char *)this + 1352);
  }
  else
  {
    v4 = (_DWORD *)((char *)this + 1352);
    if ( *((_DWORD *)this + 338) )
    {
      return;
    }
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
    {
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, (unsigned int)v11);
    }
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
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 24LL))(v11);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v7, &Shell32_DefView_FirstBatch_Stop, v8, 1u, &v12);
    }
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 80),
           &IID_ITrackEvents,
           &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
           &ppvOut) >= 0 )
    {
      v9 = *(__int64 (__fastcall **)(__int64, const wchar_t *, int, int))(*(_QWORD *)ppvOut + 24LL);
      if ( v9 == CPerfTrackProvider::OperationEvent )
      {
        CPerfTrackProvider::OperationEvent((__int64)ppvOut, L"FirstPageDisplayed", 0, 2);
      }
      else
      {
        v9((__int64)ppvOut, L"FirstPageDisplayed", 0, 2);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    if ( v11 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
}
