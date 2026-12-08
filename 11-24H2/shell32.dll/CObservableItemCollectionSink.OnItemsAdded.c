/*
 * XREFs of ?OnItemsAdded@CObservableItemCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CollectionChangeArgs@@QEAA@XZ
 *     ?_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z
 *     ?_OnLiveItemCountChanged@CObservableItemCollectionSink@@AEAAXXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 *     WPP_SF_qdddd
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CObservableItemCollectionSink::OnItemsAdded(unsigned __int8 *a1, int a2, __int64 a3, int a4)
{
  int v5; // esi
  __int64 v8; // rcx
  __int64 v9; // r8
  int v12; // [rsp+28h] [rbp-80h]
  int v14; // [rsp+38h] [rbp-70h]
  _DWORD v15[4]; // [rsp+40h] [rbp-68h] BYREF
  __int128 v16; // [rsp+50h] [rbp-58h]
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+60h] [rbp-48h] BYREF

  v5 = a3;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
  {
    v14 = a1[109];
    v12 = a3;
    WPP_SF_qdddd(WPP_GLOBAL_Control->Logger, 0xEu, a3, (__int64)a1, a2, v12, a4, v14);
  }
  CObservableItemCollectionSink::_OnLiveItemCountChanged((CObservableItemCollectionSink *)a1);
  if ( a1[109] )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v8, &Shell32_ObservableCollection_OnItemsAdded, v9, 1u, &v17);
    }
    v15[0] = a2;
    v15[1] = 2;
    v15[2] = v5;
    v15[3] = a4;
    v16 = 0LL;
    CObservableItemCollectionSink::_AppendChange((RTL_SRWLOCK *)a1, (const struct CollectionChangeArgs *)v15);
    CollectionChangeArgs::~CollectionChangeArgs((CollectionChangeArgs *)v15);
  }
  return 0LL;
}
