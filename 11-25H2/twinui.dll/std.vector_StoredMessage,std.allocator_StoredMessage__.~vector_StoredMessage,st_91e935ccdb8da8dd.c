/*
 * XREFs of ??1?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _SttExperienceManager::RegisterMessageReceivedListener_::_1_::dtor$1
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@VStoredMessage@@@std@@@std@@YAXPEAVStoredMessage@@QEAV1@AEAV?$allocator@VStoredMessage@@@0@@Z
 */

void __fastcall std::vector<StoredMessage>::~vector<StoredMessage>(__int64 a1)
{
  HSTRING *v2; // rcx

  v2 = *(HSTRING **)a1;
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
