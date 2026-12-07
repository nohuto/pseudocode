/*
 * XREFs of ?IsSamePhysicalDisplay@CDWMDisplay@@QEBA_NPEBV1@@Z
 * Callers:
 *     ??0CDisplayChange@@QEAA@PEBVCDWMDisplaySet@@0AEBV?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@@Z
 *     ?CaptureExistingExtendedDisplaysLegacy@CDisplayAnimatedVisual@@IEAAJ_KPEBVCDWMDisplay@@AEAV?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@Z
 *     ?GetMatchedPhysicalDisplayNoRef@CDWMDisplaySet@@QEBAPEBVCDWMDisplay@@PEBV2@@Z
 *     ?IsModeChangeToSecondScreenOnlyOrRevert@CDisplayModeChangeHelper@@CA?AW4DisplayModeChangeResult@@PEAVCDWMDisplaySet@@0AEAV?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@@Z
 *     ?IsNewConnectVariant@CDisplayModeChangeHelper@@CA?AW4DisplayModeChangeResult@@PEAVCDWMDisplaySet@@0AEAV?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ?GetMonitorInternalInfo@CDWMDisplay@@QEBAJU_LUID@@IPEAU_DISPLAYCONFIG_GET_MONITOR_INTERNAL_INFO@@@Z
 *     __security_check_cookie
 *     memset_0
 */

char __fastcall CDWMDisplay::IsSamePhysicalDisplay(CDWMDisplay *this, const struct CDWMDisplay *a2)
{
  LUID v2; // rbx
  UINT32 v4; // edi
  CDWMDisplay *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  char *v9; // [rsp+30h] [rbp-3D8h] BYREF
  DISPLAYCONFIG_DEVICE_INFO_HEADER v10; // [rsp+40h] [rbp-3C8h] BYREF
  char v11; // [rsp+54h] [rbp-3B4h] BYREF

  v2 = (LUID)*((_QWORD *)this + 22);
  if ( v2 != *((_QWORD *)a2 + 22) )
  {
    return 0;
  }
  v4 = *((_DWORD *)this + 48);
  if ( v4 != *((_DWORD *)a2 + 48) )
  {
    return 0;
  }
  memset_0(&v10, 0, 0x3B0uLL);
  if ( CDWMDisplay::GetMonitorInternalInfo(v5, v2, v4, &v10) )
  {
    return 0;
  }
  if ( (unsigned int)dword_180130130 > 5 && (byte_180130140 & 2) != 0 && (qword_180130148 & 2) == qword_180130148 )
  {
    v9 = &v11;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      v6,
      byte_18011B028,
      v7,
      v8,
      (void **)&v9);
  }
  return 1;
}
