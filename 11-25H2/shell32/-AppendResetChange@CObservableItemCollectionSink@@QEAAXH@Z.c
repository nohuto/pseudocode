/*
 * XREFs of ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x1803329C0
 * Callers:
 *     ?OnCancelled@CObservableItemCollectionSink@@UEAAJXZ @ 0x1803356B0 (-OnCancelled@CObservableItemCollectionSink@@UEAAJXZ.c)
 *     ?OnCollectionChanged@CObservableItemCollectionSink@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x180335820 (-OnCollectionChanged@CObservableItemCollectionSink@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnGetCountDone@CObservableItemCollectionSink@@UEAAJIW4COUNT_TYPE@@J@Z @ 0x1803358F0 (-OnGetCountDone@CObservableItemCollectionSink@@UEAAJIW4COUNT_TYPE@@J@Z.c)
 *     ?OnItemTranslated@CObservableItemCollectionSink@@UEAAJPEAUIItem@@0@Z @ 0x180335FC0 (-OnItemTranslated@CObservableItemCollectionSink@@UEAAJPEAUIItem@@0@Z.c)
 *     ?OnUniqueLeafCountChanged@CObservableItemCollectionSink@@UEAAJXZ @ 0x1803364E0 (-OnUniqueLeafCountChanged@CObservableItemCollectionSink@@UEAAJXZ.c)
 *     ?_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z @ 0x18033982C (-_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     atexit @ 0x1802334AC (atexit.c)
 *     _Init_thread_footer @ 0x1802336E8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180233750 (_Init_thread_header.c)
 */

void __fastcall CObservableItemCollectionSink::AppendResetChange(CObservableItemCollectionSink *this, int a2)
{
  if ( dword_180765E28 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_180765E28);
    if ( dword_180765E28 == -1 )
    {
      dword_18075E008[0] = a2;
      atexit(CObservableItemCollectionSink::AppendResetChange_::_2_::_dynamic_atexit_destructor_for__resetChange__);
      Init_thread_footer(&dword_180765E28);
    }
  }
  CObservableItemCollectionSink::_AppendChange(this, (const struct CollectionChangeArgs *)dword_18075E008);
}
