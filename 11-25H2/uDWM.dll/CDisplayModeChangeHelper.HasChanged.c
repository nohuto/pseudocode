/*
 * XREFs of ?HasChanged@CDisplayModeChangeHelper@@SA?AW4DisplayModeChangeResult@@PEAVCDWMDisplaySet@@0AEAV?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@@Z
 * Callers:
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ?IsDisconnect@CDisplayModeChangeHelper@@CA?AW4DisplayModeChangeResult@@PEAVCDWMDisplaySet@@0@Z
 *     ?IsModeChangeBetweenDuplicateAndExtend@CDisplayModeChangeHelper@@CA?AW4DisplayModeChangeResult@@PEAVCDWMDisplaySet@@0AEAV?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@@Z
 *     ?IsModeChangeToSecondScreenOnlyOrRevert@CDisplayModeChangeHelper@@CA?AW4DisplayModeChangeResult@@PEAVCDWMDisplaySet@@0AEAV?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@@Z
 *     ?IsNewConnectVariant@CDisplayModeChangeHelper@@CA?AW4DisplayModeChangeResult@@PEAVCDWMDisplaySet@@0AEAV?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDisplayModeChangeHelper::HasChanged(
        CDWMDisplaySet *this,
        CDWMDisplaySet *a2,
        _QWORD *a3,
        __int64 a4)
{
  unsigned int IsNewConnectVariant; // ebx
  unsigned int v9; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v10; // [rsp+34h] [rbp-4Ch] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-38h] BYREF
  void *v13; // [rsp+58h] [rbp-28h]
  int v14; // [rsp+60h] [rbp-20h]
  int v15; // [rsp+64h] [rbp-1Ch]
  int *v16; // [rsp+68h] [rbp-18h]
  int v17; // [rsp+70h] [rbp-10h]
  int v18; // [rsp+74h] [rbp-Ch]

  if ( (unsigned int)dword_18012F130 > 5 && (byte_18012F140 & 2) != 0 && (qword_18012F148 & 2) == qword_18012F148 )
  {
    v9 = *((_DWORD *)a2 + 16);
    v10 = *((_DWORD *)this + 16);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)this,
      byte_180119EF2,
      (__int64)a3,
      a4,
      (__int64)&v10,
      (__int64)&v9);
  }
  IsNewConnectVariant = CDisplayModeChangeHelper::IsNewConnectVariant(this, a2, (__int64)a3);
  if ( !IsNewConnectVariant )
  {
    IsNewConnectVariant = CDisplayModeChangeHelper::IsModeChangeBetweenDuplicateAndExtend(this, a2, a3);
    if ( !IsNewConnectVariant )
    {
      IsNewConnectVariant = CDisplayModeChangeHelper::IsModeChangeToSecondScreenOnlyOrRevert(this, a2, a3);
      if ( !IsNewConnectVariant )
      {
        IsNewConnectVariant = CDisplayModeChangeHelper::IsDisconnect((__int64)this, (__int64)a2);
      }
    }
  }
  if ( (unsigned int)dword_18012F130 > 5 && (byte_18012F140 & 2) != 0 && (qword_18012F148 & 2) == qword_18012F148 )
  {
    v18 = 0;
    v16 = (int *)&v10;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (ULONGLONG)off_18012F138;
    v10 = IsNewConnectVariant;
    v17 = 4;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 2LL;
    UserData.Size = *(unsigned __int16 *)off_18012F138;
    v13 = &unk_180119E54;
    UserData.Reserved = 2;
    v14 = 72;
    v15 = 1;
    v9 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, &UserData);
  }
  return IsNewConnectVariant;
}
