/*
 * XREFs of ??1?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@QEAA@XZ @ 0x18034D538
 * Callers:
 *     _SttExperienceManager::RegisterMessageReceivedListener_::_1_::dtor$1 @ 0x1803C3837 (_SttExperienceManager--RegisterMessageReceivedListener_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA788 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@VStoredMessage@@@std@@@std@@YAXPEAVStoredMessage@@QEAV1@AEAV?$allocator@VStoredMessage@@@0@@Z @ 0x18034D074 (--$_Destroy_range@V-$allocator@VStoredMessage@@@std@@@std@@YAXPEAVStoredMessage@@QEAV1@AEAV-$all.c)
 */

void __fastcall std::vector<StoredMessage>::~vector<StoredMessage>(__int64 a1)
{
  StoredMessage *v2; // rcx

  v2 = *(StoredMessage **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<StoredMessage>>(v2, *(StoredMessage **)(a1 + 8));
    std::_Deallocate<16,0>(
      *(void **)a1,
      (struct std::nothrow_t *)(8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3)));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
