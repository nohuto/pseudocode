/*
 * XREFs of _Microsoft::Diagnostics::AgentTransport::PerformIo_::_2_::_lambda_1_::operator() @ 0x18029BE08
 * Callers:
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEBV?$function@$$A6AJAEAVIoRequest@Diagnostics@Microsoft@@@Z@5@@Z @ 0x1800C597C (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::AgentTransport::PerformIo_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AgentTransport::PerformIo_::_2_::_lambda_1___ @ 0x1801F6078 (wil--details--lambda_call__Microsoft--Diagnostics--AgentTransport--PerformIo_--_2_--_lambda_1___.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180157DEC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@AEAA_KU?$pair@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@PEAU12@@2@@Z @ 0x18029CCB8 (-_Erase@-$_Tree@V-$_Tmap_traits@PEAXV-$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U-$les.c)
 */

int __fastcall Microsoft::Diagnostics::AgentTransport::PerformIo_::_2_::_lambda_1_::operator()(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // r10
  __int64 *v6; // r9
  unsigned __int64 v7; // r8
  __int64 *v8; // rcx
  __int64 *v9; // rax
  __int64 *i; // rdx
  _QWORD v12[2]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v13[24]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  if ( (unsigned int)dword_1804793B8 > 2 && tlgKeywordOn((__int64)&dword_1804793B8, 0x8000LL) )
  {
    v14 = **(_QWORD **)a1 + 48LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      v2,
      byte_180411036,
      v3,
      v4,
      (__int64)&v14);
  }
  CancelThreadpoolIo(*(PTP_IO *)(*(_QWORD *)(a1 + 8) + 256LL));
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v13, *(_QWORD *)(a1 + 8) + 16LL);
  v5 = *(_QWORD *)(a1 + 8);
  v6 = *(__int64 **)(v5 + 96);
  v7 = **(_QWORD **)a1 + 48LL;
  v8 = v6;
  v9 = (__int64 *)v6[1];
  for ( i = v9; !*((_BYTE *)i + 25); i = (__int64 *)*i )
  {
    if ( i[4] >= v7 )
    {
      if ( *((_BYTE *)v8 + 25) && v7 < i[4] )
        v8 = i;
      v6 = i;
    }
    else
    {
      i += 2;
    }
  }
  if ( !*((_BYTE *)v8 + 25) )
    v9 = (__int64 *)*v8;
  while ( !*((_BYTE *)v9 + 25) )
  {
    if ( v7 >= v9[4] )
    {
      v9 = (__int64 *)v9[2];
    }
    else
    {
      v8 = v9;
      v9 = (__int64 *)*v9;
    }
  }
  v12[1] = v8;
  v12[0] = v6;
  std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>>,0>>::_Erase(
    v5 + 96,
    v12,
    v7);
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v13);
}
