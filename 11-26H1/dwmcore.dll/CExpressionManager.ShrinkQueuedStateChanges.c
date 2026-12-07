/*
 * XREFs of ?ShrinkQueuedStateChanges@CExpressionManager@@AEAAXXZ
 * Callers:
 *     ?PreRender@CComposition@@IEAAJPEA_N@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33@Z
 *     ?empty@?$vector_facade@PEAVCResource@@V?$pointer_buffer_impl@PEAVCResource@@$0A@@detail@@@detail@@QEBA_NXZ
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?RemoveAt@?$DynArray@UQueuedAnimationStateChange@@$00@@QEAAJI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CExpressionManager::ShrinkQueuedStateChanges(CExpressionManager *this)
{
  signed int v1; // ebx
  __int64 *v2; // r14
  __int64 v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // [rsp+60h] [rbp+8h] BYREF
  int ChannelCallbackId; // [rsp+68h] [rbp+10h] BYREF
  int v11; // [rsp+70h] [rbp+18h] BYREF

  v1 = *((_DWORD *)this + 74) - 1;
  if ( v1 >= 0 )
  {
    v2 = (__int64 *)((char *)this + 272);
    v3 = 16LL * v1;
    do
    {
      v4 = *(_QWORD *)(*v2 + v3 + 8);
      v5 = *(_QWORD *)(v4 + 56);
      if ( (!v5 || !*(_DWORD *)(v5 + 116) || !*(_DWORD *)(v4 + 72))
        && detail::vector_facade<CResource *,detail::pointer_buffer_impl<CResource *,0>>::empty((_QWORD *)(v4 + 32)) )
      {
        if ( (unsigned int)dword_1803F78C0 > 4 && (qword_1803F78D0 & 4) != 0 && (qword_1803F78D8 & 4) == qword_1803F78D8 )
        {
          v9 = *(_DWORD *)(v4 + 72);
          ChannelCallbackId = CNotificationResource::GetChannelCallbackId((CNotificationResource *)v4);
          v11 = (*(__int64 (**)(void))(*(_QWORD *)v4 + 144LL))();
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v6,
            byte_1803CE3ED,
            v7,
            v8,
            (__int64)&v11,
            (__int64)&ChannelCallbackId,
            (__int64)&v9);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
        DynArray<QueuedAnimationStateChange,1>::RemoveAt(v2, v1);
      }
      v3 -= 16LL;
      --v1;
    }
    while ( v1 >= 0 );
  }
}
