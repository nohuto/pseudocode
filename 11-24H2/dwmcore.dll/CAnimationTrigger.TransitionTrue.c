/*
 * XREFs of ?TransitionTrue@CAnimationTrigger@@AEAAXXZ
 * Callers:
 *     ?SetProperty@CAnimationTrigger@@EEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ??$emplace@AEBQEAVCBaseExpression@@@?$_Hash@V?$_Uset_traits@PEAUIUnknown@@V?$_Uhash_compare@PEAUIUnknown@@U?$hash@PEAUIUnknown@@@std@@U?$equal_to@PEAUIUnknown@@@3@@std@@V?$allocator@PEAUIUnknown@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUIUnknown@@@std@@@std@@@std@@_N@1@AEBQEAVCBaseExpression@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@333@Z
 *     ??0?$_Hash@V?$_Uset_traits@PEAVIBatchProcessingCompleteListener@@V?$_Uhash_compare@PEAVIBatchProcessingCompleteListener@@U?$hash@PEAVIBatchProcessingCompleteListener@@@std@@U?$equal_to@PEAVIBatchProcessingCompleteListener@@@3@@std@@V?$allocator@PEAVIBatchProcessingCompleteListener@@@3@$0A@@std@@@std@@IEAA@AEBV?$_Uhash_compare@PEAVIBatchProcessingCompleteListener@@U?$hash@PEAVIBatchProcessingCompleteListener@@@std@@U?$equal_to@PEAVIBatchProcessingCompleteListener@@@3@@1@AEBV?$allocator@PEAVIBatchProcessingCompleteListener@@@1@@Z
 *     ??1?$_Hash@V?$_Uset_traits@PEAUIUnknown@@V?$_Uhash_compare@PEAUIUnknown@@U?$hash@PEAUIUnknown@@@std@@U?$equal_to@PEAUIUnknown@@@3@@std@@V?$allocator@PEAUIUnknown@@@3@$0A@@std@@@std@@QEAA@XZ
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?ShouldNotify@CNotificationResource@@IEBA_NXZ
 *     ?ShouldSendAnimationNotification@CAnimationTrigger@@AEBA_NXZ
 *     ?swap@?$_Uhash_compare@PEAUIUnknown@@U?$hash@PEAUIUnknown@@@std@@U?$equal_to@PEAUIUnknown@@@3@@std@@QEAAXAEAV12@@Z
 *     ?TryNotify@DataProviderManager@@QEAAXPEAVCResource@@_K1W4DataProviderNotificationEventArg@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

void __fastcall CAnimationTrigger::TransitionTrue(CAnimationTrigger *this)
{
  _QWORD *v1; // rsi
  _QWORD *i; // rbx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r10
  __int64 *v8; // rbx
  __int64 *v9; // rsi
  _QWORD *v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // [rsp+20h] [rbp-39h]
  __int64 v22; // [rsp+30h] [rbp-29h]
  __int64 v23; // [rsp+38h] [rbp-21h]
  _QWORD v24[2]; // [rsp+40h] [rbp-19h] BYREF
  int v25; // [rsp+50h] [rbp-9h] BYREF
  __int64 v26; // [rsp+58h] [rbp-1h]
  __int64 v27; // [rsp+60h] [rbp+7h]
  __int64 v28; // [rsp+68h] [rbp+Fh]
  __int64 v29; // [rsp+70h] [rbp+17h]
  __int64 v30; // [rsp+78h] [rbp+1Fh]
  __int64 v31; // [rsp+80h] [rbp+27h]
  __int64 v32; // [rsp+88h] [rbp+2Fh]
  CAnimationTrigger *v33; // [rsp+C0h] [rbp+67h] BYREF
  __int64 v34; // [rsp+C8h] [rbp+6Fh] BYREF
  struct CComposition *CurrentFrameId; // [rsp+D0h] [rbp+77h] BYREF
  CAnimationTrigger *v36; // [rsp+D8h] [rbp+7Fh] BYREF

  v1 = (_QWORD *)*((_QWORD *)this + 14);
  for ( i = (_QWORD *)*((_QWORD *)this + 13); i != v1; ++i )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*i + 232LL))(*i);
  }
  if ( CNotificationResource::ShouldNotify(this) )
  {
    if ( (unsigned int)dword_18044BDB8 > 5 && (byte_18044BDC8 & 4) != 0 && (qword_18044BDD0 & 4) == qword_18044BDD0 )
    {
      v33 = (CAnimationTrigger *)*((_QWORD *)this + 11);
      v34 = *((_QWORD *)this + 10);
      CurrentFrameId = GetCurrentFrameId();
      v36 = this;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v4,
        byte_18041A95C,
        v5,
        v6,
        (__int64)&v36,
        (__int64)&CurrentFrameId,
        (__int64)&v34,
        (__int64)&v33);
    }
    if ( (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*((_QWORD *)this + 3) + 6432LL) + 72LL))(
           *(_QWORD *)(*((_QWORD *)this + 3) + 6432LL),
           2LL) )
    {
      v24[0] = (unsigned int)CNotificationResource::GetChannelCallbackId(this);
      v24[1] = *((unsigned int *)this + 18);
      LOWORD(v21) = 0;
      CoreUICallSend(v7, (__int64)v24, 2LL, 2LL, v21, (__int64)&unk_180343EF3, v22, v23);
    }
    if ( CAnimationTrigger::ShouldSendAnimationNotification(this) )
    {
      LODWORD(v33) = 0;
      v8 = (__int64 *)*((_QWORD *)this + 14);
      v9 = (__int64 *)*((_QWORD *)this + 13);
      std::_Hash<std::_Uset_traits<IBatchProcessingCompleteListener *,std::_Uhash_compare<IBatchProcessingCompleteListener *,std::hash<IBatchProcessingCompleteListener *>,std::equal_to<IBatchProcessingCompleteListener *>>,std::allocator<IBatchProcessingCompleteListener *>,0>>::_Hash<std::_Uset_traits<IBatchProcessingCompleteListener *,std::_Uhash_compare<IBatchProcessingCompleteListener *,std::hash<IBatchProcessingCompleteListener *>,std::equal_to<IBatchProcessingCompleteListener *>>,std::allocator<IBatchProcessingCompleteListener *>,0>>(
        (__int64)&v25,
        &v33);
      while ( v9 != v8 )
      {
        std::_Hash<std::_Uset_traits<IUnknown *,std::_Uhash_compare<IUnknown *,std::hash<IUnknown *>,std::equal_to<IUnknown *>>,std::allocator<IUnknown *>,0>>::emplace<CBaseExpression * const &>(
          (float *)&v25,
          (__int64)v24,
          v9++);
      }
      if ( (int *)((char *)this + 136) != &v25 )
      {
        std::_Uhash_compare<IUnknown *,std::hash<IUnknown *>,std::equal_to<IUnknown *>>::swap((int *)this + 34, &v25);
        v11 = v10[1];
        v10[1] = v26;
        v26 = v11;
        v12 = v10[2];
        v10[2] = v27;
        v27 = v12;
        v13 = v10[3];
        v10[3] = v28;
        v28 = v13;
        v14 = v10[4];
        v10[4] = v29;
        v29 = v14;
        v15 = v10[5];
        v10[5] = v30;
        v30 = v15;
        v16 = v10[6];
        v10[6] = v31;
        v31 = v16;
        v17 = v10[7];
        v10[7] = v32;
        v32 = v17;
      }
      if ( *((_QWORD *)this + 19) )
      {
        if ( (unsigned int)dword_18044BDB8 > 5 && tlgKeywordOn((__int64)&dword_18044BDB8, 4LL) )
        {
          v33 = this;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
            v18,
            byte_18041A8F6,
            v19,
            v20,
            (__int64)&v33);
        }
        DataProviderManager::TryNotify(
          *(DataProviderManager **)(*((_QWORD *)this + 3) + 6440LL),
          this,
          *((_QWORD *)this + 10),
          *((_QWORD *)this + 11),
          0);
      }
      std::_Hash<std::_Uset_traits<IUnknown *,std::_Uhash_compare<IUnknown *,std::hash<IUnknown *>,std::equal_to<IUnknown *>>,std::allocator<IUnknown *>,0>>::~_Hash<std::_Uset_traits<IUnknown *,std::_Uhash_compare<IUnknown *,std::hash<IUnknown *>,std::equal_to<IUnknown *>>,std::allocator<IUnknown *>,0>>((__int64)&v25);
    }
  }
}
