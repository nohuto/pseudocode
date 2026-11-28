/*
 * XREFs of ??$_Destroy_range@V?$allocator@VStoredMessage@@@std@@@std@@YAXPEAVStoredMessage@@QEAV1@AEAV?$allocator@VStoredMessage@@@0@@Z @ 0x18034D074
 * Callers:
 *     ??$_Emplace_reallocate@VStoredMessage@@@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@AEAAPEAVStoredMessage@@QEAV2@$$QEAV2@@Z @ 0x18034D1D8 (--$_Emplace_reallocate@VStoredMessage@@@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@s.c)
 *     ??$_Uninitialized_move@PEAVStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@YAPEAVStoredMessage@@QEAV1@0PEAV1@AEAV?$allocator@VStoredMessage@@@0@@Z @ 0x18034D438 (--$_Uninitialized_move@PEAVStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@YAPEAVStoredM.c)
 *     ??1?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@QEAA@XZ @ 0x18034D538 (--1-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@QEAA@XZ.c)
 *     ??1SttExperienceManager@@UEAA@XZ @ 0x18034D600 (--1SttExperienceManager@@UEAA@XZ.c)
 *     ?RegisterMessageReceivedListener@SttExperienceManager@@UEAAJPEAUIInternalMessageReceivedListener@SttInternal@@@Z @ 0x18034F670 (-RegisterMessageReceivedListener@SttExperienceManager@@UEAAJPEAUIInternalMessageReceivedListener.c)
 *     _std::vector_StoredMessage_std::allocator_StoredMessage___::_Emplace_reallocate_StoredMessage__::_1_::catch$1 @ 0x1803C3639 (_std--vector_StoredMessage_std--allocator_StoredMessage___--_Emplace_reallocate_StoredMessage__-.c)
 * Callees:
 *     ??1StoredMessage@@QEAA@XZ @ 0x18034D598 (--1StoredMessage@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<StoredMessage>>(StoredMessage *this, StoredMessage *a2)
{
  StoredMessage *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      StoredMessage::~StoredMessage(v3);
      v3 = (StoredMessage *)((char *)v3 + 40);
    }
    while ( v3 != a2 );
  }
}
