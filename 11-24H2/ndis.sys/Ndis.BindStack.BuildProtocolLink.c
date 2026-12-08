/*
 * XREFs of ?BuildProtocolLink@BindStack@Ndis@@AEAA?AV?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@AEAV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@@Z
 * Callers:
 *     ?AddStaticProtocolBinding@BindStack@Ndis@@QEAAJPEB_W@Z
 *     ?CreateDynamicBinding@BindStack@Ndis@@QEAAPEAUNDIS_BIND_PROTOCOL_LINK@@AEAV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@PEAU_NDIS_MINIPORT_BLOCK@@W4Flags@BindSource@2@@Z
 * Callees:
 *     ??$make_unique_nothrow@UNDIS_BIND_PROTOCOL_LINK@@$$V@wil@@YA?AV?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@XZ
 *     ??0?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@QEAA@$$QEAV01@@Z
 *     ??1NDIS_BIND_LINK_BASE@@QEAA@XZ
 *     ?reset@?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@AEAAXPEAVKRefHolder@1@@Z
 *     ?unref@?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@AEAAXXZ
 */

_QWORD *__fastcall Ndis::BindStack::BuildProtocolLink(void *a1, _QWORD *a2, __int64 *a3)
{
  NDIS_BIND_LINK_BASE *v5; // rbx
  _QWORD *result; // rax
  PVOID P; // [rsp+30h] [rbp+8h] BYREF

  P = a1;
  wil::make_unique_nothrow<NDIS_BIND_PROTOCOL_LINK,>((NDIS_BIND_LINK_BASE **)&P);
  if ( P )
  {
    if ( (char *)P + 80 != (char *)a3 )
    {
      KRef<NDIS_BIND_PROTOCOL_DRIVER>::reset((KRef<NDIS_BIND_PROTOCOL_DRIVER> *)P + 10, *a3);
    }
    wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>(
      a2,
      (__int64 *)&P);
    v5 = (NDIS_BIND_LINK_BASE *)P;
    if ( P )
    {
      KRef<NDIS_BIND_PROTOCOL_DRIVER>::unref((KRef<NDIS_BIND_PROTOCOL_DRIVER> *)P + 10);
      NDIS_BIND_LINK_BASE::~NDIS_BIND_LINK_BASE(v5);
      ExFreePoolWithTag(v5, 'LtPB');
    }
    return a2;
  }
  else
  {
    result = a2;
    *a2 = 0LL;
  }
  return result;
}
