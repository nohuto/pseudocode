/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_183c6780391331a899f97b441430d141___::Run @ 0x180337CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x18033675C (-ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCo.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_183c6780391331a899f97b441430d141___::Run(
        __int64 a1)
{
  __int64 v2; // rcx
  __int64 v4; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 56);
  v4 = v2;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return ProcessResetEvent(
           *(_DWORD *)(a1 + 16),
           *(_DWORD *)(a1 + 20),
           *(_QWORD *)(a1 + 24),
           *(_QWORD *)(a1 + 32),
           *(CObservableItemCollectionSink **)(a1 + 40),
           *(_QWORD *)(a1 + 48),
           (Microsoft::WRL::WeakRef *)&v4);
}
