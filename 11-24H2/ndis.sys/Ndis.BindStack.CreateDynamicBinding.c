/*
 * XREFs of ?CreateDynamicBinding@BindStack@Ndis@@QEAAPEAUNDIS_BIND_PROTOCOL_LINK@@AEAV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@PEAU_NDIS_MINIPORT_BLOCK@@W4Flags@BindSource@2@@Z
 * Callers:
 *     ?ndisOpenAdapterLegacyProtocol@@YAXPEAH0PEAPEAXPEAIPEAW4_NDIS_MEDIUM@@IPEAX4PEAU_UNICODE_STRING@@IPEAU_STRING@@0@Z
 *     _lambda_1b37a015b038c0fb9460a3d4ca11395f_::_lambda_invoker_cdecl_
 * Callees:
 *     ??1NDIS_BIND_LINK_BASE@@QEAA@XZ
 *     ?BuildProtocolLink@BindStack@Ndis@@AEAA?AV?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@AEAV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@@Z
 *     ?insertSorted@?$KArray@V?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@$00@Rtl@@QEAA_N$$QEAV?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@P6A_NAEBV34@1@Z@Z
 *     ?IsAlive@BindState@Ndis@@QEBA_NXZ
 *     ?LinkToDriver@NDIS_BIND_LINK_BASE@@QEAAXPEAUNDIS_BIND_DRIVER_BASE@@@Z
 *     ?SetSource@BindState@Ndis@@QEAA_NW4BIND_SOURCE_STATE@@W4Flags@BindSource@2@@Z
 *     ?unref@?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@AEAAXXZ
 */

Ndis::BindState *__fastcall Ndis::BindStack::CreateDynamicBinding(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        enum Ndis::BindSource::Flags a4)
{
  _QWORD *v8; // rbx
  unsigned __int64 v9; // r10
  unsigned __int64 i; // r9
  Ndis::BindState **v11; // rdi
  Ndis::BindState *v12; // rdi
  __int64 *v13; // rbx
  char inserted; // al
  PVOID P[5]; // [rsp+20h] [rbp-28h] BYREF

  Ndis::BindStack::BuildProtocolLink((void *)a1, P, a2);
  v8 = P[0];
  if ( P[0] )
  {
    v9 = *(unsigned int *)(a1 + 4);
    for ( i = 0LL; i != v9; ++i )
    {
      if ( i >= v9 )
      {
        __fastfail(5u);
      }
      v11 = (Ndis::BindState **)(*(_QWORD *)(a1 + 8) + 8 * i);
      if ( (a4 != UnsolicitedOpen || !Ndis::BindState::IsAlive(*v11)) && (*v11)[1].m_AdditionalContext == (void *)v8[10] )
      {
        Ndis::BindState::SetSource(*v11, AddBindSource, a4);
        v12 = *v11;
        v13 = (__int64 *)P[0];
        P[0] = 0LL;
LABEL_8:
        if ( v13 )
        {
          KRef<NDIS_BIND_PROTOCOL_DRIVER>::unref(v13 + 10);
          NDIS_BIND_LINK_BASE::~NDIS_BIND_LINK_BASE((NDIS_BIND_LINK_BASE *)v13);
          ExFreePoolWithTag(v13, 'LtPB');
        }
        return v12;
      }
    }
    *v8 = a3;
    NDIS_BIND_LINK_BASE::LinkToDriver((NDIS_BIND_LINK_BASE *)P[0], (struct NDIS_BIND_DRIVER_BASE *)*a2);
    Ndis::BindState::SetSource((Ndis::BindState *)P[0], AddBindSource, a4);
    v12 = (Ndis::BindState *)P[0];
    inserted = Rtl::KArray<wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>,1>::insertSorted(
                 a1,
                 (__int64 *)P);
    v13 = (__int64 *)P[0];
    P[0] = 0LL;
    if ( inserted )
    {
      ++*(_DWORD *)(a1 + 96);
      *(_BYTE *)(a3 + 5224) = 1;
      goto LABEL_8;
    }
    if ( v13 )
    {
      KRef<NDIS_BIND_PROTOCOL_DRIVER>::unref(v13 + 10);
      NDIS_BIND_LINK_BASE::~NDIS_BIND_LINK_BASE((NDIS_BIND_LINK_BASE *)v13);
      ExFreePoolWithTag(v13, 'LtPB');
    }
  }
  else
  {
    P[0] = 0LL;
  }
  return 0LL;
}
