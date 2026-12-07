/*
 * XREFs of ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z
 * Callers:
 *     ?_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z
 *     ?OnCancelled@CObservableItemCollectionSink@@UEAAJXZ
 *     ?OnCollectionChanged@CObservableItemCollectionSink@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z
 *     ?OnGetCountDone@CObservableItemCollectionSink@@UEAAJIW4COUNT_TYPE@@J@Z
 *     ?OnItemTranslated@CObservableItemCollectionSink@@UEAAJPEAUIItem@@0@Z
 *     ?OnUniqueLeafCountChanged@CObservableItemCollectionSink@@UEAAJXZ
 * Callees:
 *     ?_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z
 *     _Init_thread_footer
 *     _Init_thread_header
 *     atexit
 */

void __fastcall CObservableItemCollectionSink::AppendResetChange(RTL_SRWLOCK *this, int a2)
{
  if ( dword_18074A958 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_18074A958);
    if ( dword_18074A958 == -1 )
    {
      dword_180742EE8[0] = a2;
      atexit(CObservableItemCollectionSink::AppendResetChange_::_2_::_dynamic_atexit_destructor_for__resetChange__);
      Init_thread_footer(&dword_18074A958);
    }
  }
  CObservableItemCollectionSink::_AppendChange(this, (const struct CollectionChangeArgs *)dword_180742EE8);
}
