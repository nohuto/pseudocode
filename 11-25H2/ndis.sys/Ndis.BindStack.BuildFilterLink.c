/*
 * XREFs of ?BuildFilterLink@BindStack@Ndis@@AEAA?AV?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@PEBU_GUID@@K@Z
 * Callers:
 *     ?AddStaticFilterBinding@BindStack@Ndis@@QEAAJAEBU_GUID@@K@Z
 * Callees:
 *     ??$make_unique_nothrow@UNDIS_BIND_FILTER_LINK@@$$V@wil@@YA?AV?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@XZ
 *     ??0?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@QEAA@$$QEAV01@@Z
 *     ??1NDIS_BIND_LINK_BASE@@QEAA@XZ
 *     ?ndisBindGetFilterDriver@@YA?AV?$KRef@UNDIS_BIND_FILTER_DRIVER@@@@PEBU_GUID@@_N@Z
 *     ?reset@?$KRef@UNDIS_BIND_FILTER_DRIVER@@@@AEAAXPEAVKRefHolder@1@@Z
 *     ?unref@?$KRef@UNDIS_BIND_FILTER_DRIVER@@@@AEAAXXZ
 */

_QWORD *__fastcall Ndis::BindStack::BuildFilterLink(void *a1, _QWORD *a2, _GUID *a3, int a4)
{
  struct NDIS_BIND_FILTER_DRIVER *v6; // rbx
  _DWORD *v7; // rdi
  NDIS_BIND_LINK_BASE *v8; // rbx
  struct NDIS_BIND_FILTER_DRIVER *v10[3]; // [rsp+20h] [rbp-18h] BYREF
  PVOID P; // [rsp+40h] [rbp+8h] BYREF

  P = a1;
  ndisBindGetFilterDriver(v10, a3, 0);
  v6 = v10[0];
  if ( v10[0] )
  {
    wil::make_unique_nothrow<NDIS_BIND_FILTER_LINK,>(&P);
    v7 = P;
    if ( P )
    {
      if ( (char *)P + 80 != (char *)v10 )
      {
        KRef<NDIS_BIND_FILTER_DRIVER>::reset((__int64 *)P + 10, (__int64)v6);
      }
      v7[22] = a4;
      wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>(
        a2,
        (__int64 *)&P);
      v8 = (NDIS_BIND_LINK_BASE *)P;
      if ( P )
      {
        KRef<NDIS_BIND_FILTER_DRIVER>::unref((__int64 *)P + 10);
        NDIS_BIND_LINK_BASE::~NDIS_BIND_LINK_BASE(v8);
        ExFreePoolWithTag(v8, 'LlFB');
      }
    }
    else
    {
      *a2 = 0LL;
    }
    KRef<NDIS_BIND_FILTER_DRIVER>::unref((__int64 *)v10);
    return a2;
  }
  else
  {
    *a2 = 0LL;
    KRef<NDIS_BIND_FILTER_DRIVER>::unref((__int64 *)v10);
    return a2;
  }
}
