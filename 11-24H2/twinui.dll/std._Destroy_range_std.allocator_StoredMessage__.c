/*
 * XREFs of ??$_Destroy_range@V?$allocator@VStoredMessage@@@std@@@std@@YAXPEAVStoredMessage@@QEAV1@AEAV?$allocator@VStoredMessage@@@0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@VStoredMessage@@@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@AEAAPEAVStoredMessage@@QEAV2@$$QEAV2@@Z
 *     ??$_Uninitialized_move@PEAVStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@YAPEAVStoredMessage@@QEAV1@0PEAV1@AEAV?$allocator@VStoredMessage@@@0@@Z
 *     ??1?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@QEAA@XZ
 *     ??1SttExperienceManager@@UEAA@XZ
 *     ?RegisterMessageReceivedListener@SttExperienceManager@@UEAAJPEAUIInternalMessageReceivedListener@SttInternal@@@Z
 *     _std::vector_StoredMessage_std::allocator_StoredMessage___::_Emplace_reallocate_StoredMessage__::_1_::catch$1
 * Callees:
 *     ??1StoredMessage@@QEAA@XZ
 */

void __fastcall std::_Destroy_range<std::allocator<StoredMessage>>(HSTRING *this, StoredMessage *a2)
{
  HSTRING *v3; // rbx

  if ( this != (HSTRING *)a2 )
  {
    v3 = this;
    do
    {
      StoredMessage::~StoredMessage(v3);
      v3 += 5;
    }
    while ( v3 != (HSTRING *)a2 );
  }
}
