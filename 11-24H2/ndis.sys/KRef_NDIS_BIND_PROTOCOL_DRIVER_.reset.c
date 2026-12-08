/*
 * XREFs of ?reset@?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@AEAAXPEAVKRefHolder@1@@Z
 * Callers:
 *     ?BuildProtocolLink@BindStack@Ndis@@AEAA?AV?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@AEAV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@@Z
 *     NdisRegisterProtocol
 * Callees:
 *     ?unref@?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@AEAAXXZ
 */

void __fastcall KRef<NDIS_BIND_PROTOCOL_DRIVER>::reset(KRef<NDIS_BIND_PROTOCOL_DRIVER> *a1, __int64 a2)
{
  if ( (KRef<NDIS_BIND_PROTOCOL_DRIVER>::KRefHolder *)a2 != a1->_p )
  {
    KRef<NDIS_BIND_PROTOCOL_DRIVER>::unref(a1);
    a1->_p = (KRef<NDIS_BIND_PROTOCOL_DRIVER>::KRefHolder *)a2;
    if ( a2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 64));
    }
  }
}
