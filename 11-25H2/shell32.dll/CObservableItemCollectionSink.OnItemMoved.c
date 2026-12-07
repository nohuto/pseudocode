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
  void *v6; // rcx
  int v8; // [rsp+20h] [rbp-58h]
  _DWORD v9[4]; // [rsp+30h] [rbp-48h] BYREF
  struct IItem *v10; // [rsp+40h] [rbp-38h] BYREF
  struct IItem *v11; // [rsp+48h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+50h] [rbp-28h] BYREF

  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
  {
    v8 = BYTE5(this[13].Ptr);
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)a3, (__int64)this, v8);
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
    v10 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v10);
    v11 = a3;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v11);
    CObservableItemCollectionSink::_AppendChange(this, (const struct CollectionChangeArgs *)v9);
    CollectionChangeArgs::~CollectionChangeArgs((CollectionChangeArgs *)v9);
  }
  return 0LL;
}
