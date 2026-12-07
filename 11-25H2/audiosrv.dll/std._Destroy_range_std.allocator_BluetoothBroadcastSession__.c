/*
 * XREFs of ??$_Destroy_range@V?$allocator@UBluetoothBroadcastSession@@@std@@@std@@YAXPEAUBluetoothBroadcastSession@@QEAU1@AEAV?$allocator@UBluetoothBroadcastSession@@@0@@Z
 * Callers:
 *     ??$_Uninitialized_move@PEAUBluetoothBroadcastSession@@V?$allocator@UBluetoothBroadcastSession@@@std@@@std@@YAPEAUBluetoothBroadcastSession@@QEAU1@0PEAU1@AEAV?$allocator@UBluetoothBroadcastSession@@@0@@Z
 *     ??1BluetoothBroadcastProvider@@UEAA@XZ
 *     ?_Change_array@?$vector@UBluetoothBroadcastSession@@V?$allocator@UBluetoothBroadcastSession@@@std@@@std@@AEAAXQEAUBluetoothBroadcastSession@@_K1@Z
 *     ?erase@?$vector@UBluetoothBroadcastSession@@V?$allocator@UBluetoothBroadcastSession@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UBluetoothBroadcastSession@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UBluetoothBroadcastSession@@@std@@@std@@@2@0@Z
 *     _std::vector_BluetoothBroadcastSession_std::allocator_BluetoothBroadcastSession___::_Emplace_reallocate_BluetoothBroadcastSession__::_1_::catch$2
 * Callees:
 *     ??1BluetoothBroadcastSession@@QEAA@XZ
 */

void __fastcall std::_Destroy_range<std::allocator<BluetoothBroadcastSession>>(
        void **this,
        BluetoothBroadcastSession *a2)
{
  void **v3; // rbx

  if ( this != (void **)a2 )
  {
    v3 = this;
    do
    {
      BluetoothBroadcastSession::~BluetoothBroadcastSession(v3);
      v3 += 6;
    }
    while ( v3 != (void **)a2 );
  }
}
