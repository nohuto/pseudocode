/*
 * XREFs of ?OnItemMoved@CObservableItemCollectionSink@@UEAAJPEAUIItem@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CollectionChangeArgs@@QEAA@XZ
 *     ?_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 *     WPP_SF_qd
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CObservableItemCollectionSink::OnItemMoved(RTL_SRWLOCK *this, struct IItem *a2, struct IItem *a3)
{
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  int v8; // [rsp+20h] [rbp-58h]
  _DWORD v9[4]; // [rsp+30h] [rbp-48h] BYREF
  struct IShellItem v10; // [rsp+40h] [rbp-38h] BYREF
  struct IShellItem v11; // [rsp+48h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+50h] [rbp-28h] BYREF

  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
  {
    v8 = BYTE5(this[13].Ptr);
    WPP_SF_qd(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)a3, (__int64)this, v8);
  }
  if ( BYTE5(this[13].Ptr) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)v6,
        &Shell32_ObservableCollection_OnItemMoved,
        (__int64)a3,
        1u,
        &v12);
    }
    v9[0] = 0;
    v9[1] = 4;
    v9[2] = 0;
    v9[3] = 0;
    v10.lpVtbl = (struct IShellItemVtbl *)a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v10);
    v11.lpVtbl = (struct IShellItemVtbl *)a3;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
    CObservableItemCollectionSink::_AppendChange(this, (const struct CollectionChangeArgs *)v9);
    CollectionChangeArgs::~CollectionChangeArgs((CollectionChangeArgs *)v9);
  }
  return 0LL;
}
