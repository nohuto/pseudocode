/*
 * XREFs of ?_ReactivateParkedUsb4PoFxRefs@MONITOR_MGR@@QEAAXXZ
 * Callers:
 *     ?_HandlePowerOnInternal@USB4_POWERON_WORK_QUEUE@@QEAAXPEAUUSB4_POWERON_WORK_CONTEXT@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??0MUTEX_LOCK@@QEAA@AEAVDXGFASTMUTEX@@@Z
 *     ??1MUTEX_LOCK@@QEAA@XZ
 *     ?AddUsb4HRPowerRef@Usb4HostRouterPoFxRefv2@DxgMonitor@@QEAAJU_LUID@@I@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall MONITOR_MGR::_ReactivateParkedUsb4PoFxRefs(MONITOR_MGR *this)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  _QWORD *v6; // rbx
  unsigned int v7; // r14d
  _QWORD *v8; // rcx
  _QWORD *i; // r15
  _QWORD *v10; // rcx
  __int64 v11; // [rsp+30h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+38h] [rbp-38h] BYREF
  __int64 *v13; // [rsp+58h] [rbp-18h]
  int v14; // [rsp+60h] [rbp-10h]
  int v15; // [rsp+64h] [rbp-Ch]

  v2 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 3) + 16LL) + 412LL);
  if ( (unsigned int)dword_14016A5B8 > 5 && tlgKeywordOn((__int64)&dword_14016A5B8, 4096LL) )
  {
    v11 = v2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      v3,
      byte_14014A316,
      v4,
      v5,
      (__int64)&v11);
  }
  v6 = 0LL;
  v7 = 0;
  MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)&v11, (MONITOR_MGR *)((char *)this + 112));
  while ( 1 )
  {
    v8 = (_QWORD *)*((_QWORD *)this + 13);
    if ( !v8 )
    {
      break;
    }
    ++v7;
    *((_QWORD *)this + 13) = *v8;
    *v8 = v6;
    v6 = v8;
  }
  MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)&v11);
  if ( v7 )
  {
    DxgkLogCodePointPacket(0x93u, v7, 0, 0, v2);
    for ( i = v6; i; i = (_QWORD *)*i )
    {
      DxgMonitor::Usb4HostRouterPoFxRefv2::AddUsb4HRPowerRef(
        (DxgMonitor::Usb4HostRouterPoFxRefv2 *)(i - 14),
        (struct _LUID)v2,
        *((_DWORD *)i - 2));
    }
    MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)&v11, (MONITOR_MGR *)((char *)this + 112));
    while ( 1 )
    {
      v10 = v6;
      if ( !v6 )
      {
        break;
      }
      v6 = (_QWORD *)*v6;
      *v10 = *((_QWORD *)this + 13);
      *((_QWORD *)this + 13) = v10;
    }
    MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)&v11);
    if ( (unsigned int)dword_14016A5B8 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_14016A5B8, 4096LL) )
      {
        v15 = 0;
        v13 = &v11;
        LODWORD(v11) = v7;
        v14 = 4;
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14016A5B8, byte_14014A2AA, 0LL, 0LL, 3u, &v12);
      }
    }
  }
}
