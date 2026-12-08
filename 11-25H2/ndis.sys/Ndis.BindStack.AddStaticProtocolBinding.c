/*
 * XREFs of ?AddStaticProtocolBinding@BindStack@Ndis@@QEAAJPEB_W@Z
 * Callers:
 *     ?ndisBuildBindings@@YAJPEBU_GUID@@AEAUBindStack@Ndis@@@Z
 *     KRegKey::QueryValueMultisz__lambda_e7cfcc3f3a6a3b9bada4f20c4517f5e3___lambda_d0aabbab13d03fe2b2b867a1fab03655___
 * Callees:
 *     ??0?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@QEAA@$$QEAV01@@Z
 *     ??1NDIS_BIND_LINK_BASE@@QEAA@XZ
 *     ?BuildProtocolLink@BindStack@Ndis@@AEAA?AV?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@AEAV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@@Z
 *     ?grow@?$KArray@V?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@$00@Rtl@@AEAA_N_K@Z
 *     ?insertAt@?$KArray@V?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@$00@Rtl@@QEAA_N_K$$QEAV?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@@Z
 *     ?ndisBindGetProtocolDriver@@YA?AV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@PEAU_UNICODE_STRING@@_N1@Z
 *     ?unref@?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@AEAAXXZ
 *     Ndis::sortProtocolsByPointer
 */

__int64 __fastcall Ndis::BindStack::AddStaticProtocolBinding(Ndis::BindStack *this, const wchar_t *a2)
{
  void *v3; // rcx
  KRef<NDIS_BIND_PROTOCOL_DRIVER> *v4; // rdi
  unsigned __int64 i; // rdi
  unsigned __int64 m_numElements; // rax
  char v7; // al
  KRef<NDIS_BIND_PROTOCOL_DRIVER> *v8; // rbx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  PVOID P; // [rsp+48h] [rbp+10h] BYREF
  KRef<NDIS_BIND_PROTOCOL_DRIVER> v12; // [rsp+50h] [rbp+18h] BYREF

  if ( !*a2 )
  {
    return 3221225485LL;
  }
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  RtlUpcaseUnicodeString(&DestinationString, &DestinationString, 0);
  ndisBindGetProtocolDriver((struct NDIS_BIND_PROTOCOL_DRIVER **)&v12, &DestinationString, 0, 1);
  if ( v12._p )
  {
    Ndis::BindStack::BuildProtocolLink(v3, &P, (__int64 *)&v12);
  }
  else
  {
    P = 0LL;
  }
  KRef<NDIS_BIND_PROTOCOL_DRIVER>::unref(&v12);
  v4 = (KRef<NDIS_BIND_PROTOCOL_DRIVER> *)P;
  if ( P )
  {
    for ( i = 0LL; ; ++i )
    {
      m_numElements = this->Protocols.m_numElements;
      if ( i >= m_numElements )
      {
        v7 = Rtl::KArray<wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>,1>::grow(
               &this->Protocols.m_bufferSize,
               (unsigned int)(m_numElements + 1));
        if ( v7 )
        {
          wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>(
            &this->Protocols._p[this->Protocols.m_numElements].__ptr_.__value_,
            (__int64 *)&P);
          ++this->Protocols.m_numElements;
          v7 = 1;
        }
        goto LABEL_9;
      }
      if ( !Ndis::sortProtocolsByPointer(
              &this->Protocols._p[i],
              (wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK> > *)&P) )
      {
        break;
      }
    }
    if ( !Ndis::sortProtocolsByPointer(
            (wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK> > *)&P,
            &this->Protocols._p[i]) )
    {
      goto LABEL_10;
    }
    v7 = Rtl::KArray<wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>,1>::insertAt(
           this,
           i,
           (__int64 *)&P);
LABEL_9:
    if ( !v7 )
    {
      v4 = (KRef<NDIS_BIND_PROTOCOL_DRIVER> *)P;
      goto LABEL_18;
    }
LABEL_10:
    ++this->ChangeEpoch;
    v8 = (KRef<NDIS_BIND_PROTOCOL_DRIVER> *)P;
    P = 0LL;
    if ( v8 )
    {
      KRef<NDIS_BIND_PROTOCOL_DRIVER>::unref(v8 + 10);
      NDIS_BIND_LINK_BASE::~NDIS_BIND_LINK_BASE((NDIS_BIND_LINK_BASE *)v8);
      ExFreePoolWithTag(v8, 'LtPB');
    }
    return 0LL;
  }
  else
  {
LABEL_18:
    P = 0LL;
    if ( v4 )
    {
      KRef<NDIS_BIND_PROTOCOL_DRIVER>::unref(v4 + 10);
      NDIS_BIND_LINK_BASE::~NDIS_BIND_LINK_BASE((NDIS_BIND_LINK_BASE *)v4);
      ExFreePoolWithTag(v4, 'LtPB');
    }
    return 3221225626LL;
  }
}
